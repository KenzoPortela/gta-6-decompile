#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c41240.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/network/network_145efbd60.h"
#include "americas/src/sub_story/game/network/network_145efbe10.h"

uint64_t sub_143c41240(void *a1)
{
    struct s_143c41240_32 *v1;
    uint32_t v2, v3, v8, v10, v12;
    bool v4, v9, v14, v18;
    struct s_143c41240_33 *v5;
    struct s_145efbe10_1 *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_1492d7b30;
    v2 = v1->f0x510_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x510_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&g_1492d7b30;
            v6 = (struct s_145efbe10_1 *)sub_145efbd60(v5->f0x0_32, v5->f0x8_64, *(uint32_u *)a1);
            if (v6 != NULL) {
                sub_145efbe10(v5, v6);
            }
            return sub_140465670((void *)v1 + 1296);
        }
        v7 = v2;
        v8 = atomic_cas32((uint64_t)&v1->f0x510_32, v2, v2 + 0x10000);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)v1->f0x520_64 >> 7) & 0xffffff;
        v11 = v1->f0x520_64;
        v12 = v10;
        while (v12 != 0) {
            if (v11 < 4294967296) {
                pause();
                v11 = v1->f0x520_64;
            } else {
                v13 = atomic_cas64((uint64_t)&v1->f0x520_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v14 = v11 == v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b16;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = v1->f0x520_64;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180((void *)v1 + 1312, 1, &local_40) != 0) goto L_b16;
            }
            v17 = atomic_cas64((uint64_t)&v1->f0x520_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b16:
        v2 = v7;
    }
}
