#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c40c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/task/ai_143c40ee0.h"
#include "americas/src/sub_story/game/task/ai_143c41240.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f3370.h"

void sub_143c40c50(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v17, v19, v21;
    struct s_143c40c50_33 *v2;
    bool v5, v18, v23, v27;
    void *v6, *v9, *v12;
    uint64_t v7, v11, v13, v14, v15, v16;
    uint8_t v8;
    int64_t v20, v22, v24, v25, v26;
    uint32_t local_144;
    uint8_t local_140[28];
    uint8_t local_124[20];
    uint8_t local_101[89];
    uint8_t local_99[90];

    local_144 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_1431473e0(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492d7b30;
    v3 = v2->f0x510_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&v2->f0x510_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            sub_1458f3370(*(uint64_u *)&g_1492d7b30, local_140, &local_144);
            v6 = *(ptr_u *)local_140;
            v7 = *(uint32_u *)&local_140[12];
            v8 = *(uint8_t *)&local_140[16];
            sub_140465670((void *)v2 + 1296);
            if (v8 != 1) break;
            v9 = v6 + v7 * 40;
            *(ptr_u *)(v9 + 24) = a2;
            *(uint64_u *)&local_140[8] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_140[16] = 0;
            }
            *(uint32_u *)&local_140[24] = 0;
            sub_14525fbb0(local_124);
            *(uint64_u *)&local_124[12] = 0;
            *(uint8_t *)&local_99[89] = 0;
            *(uint32_u *)local_140 = *(uint32_u *)a2;
            *(uint32_u *)&local_124[8] = 5;
            *(uint8_t *)&local_140[16] = *(uint8_t *)&local_140[16] | 4;
            v10 = local_144;
            v11 = (uint64_t)local_101 & 0xfffffffffffffff0;
            if (v11 != 0) {
                *(uint32_u *)v11 = v10;
            }
            v12 = v9 + 8;
            *(ptr_u *)&local_101[65] = (void *)sub_143c40ee0;
            *(ptr_u *)&local_101[73] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_101[81] = (void *)sub_140004380;
            v13 = (uint64_t)local_99 & 0xfffffffffffffff0;
            if (v13 != 0) {
                *(uint32_u *)v13 = v10;
            }
            *(ptr_u *)&local_99[65] = (void *)sub_143c41240;
            *(ptr_u *)&local_99[73] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_99[81] = (void *)sub_140004380;
            sub_140e3d690(v12, local_140);
            v14 = *(uint64_u *)&local_99[81];
            if (v14 != 0) {
                ((fn_t)v14)(v13);
            }
            v15 = *(uint64_u *)&local_101[81];
            if (v15 == 0) break;
            ((fn_t)v15)(v11);
            break;
        }
        v16 = v3;
        v17 = atomic_cas32((uint64_t)&v2->f0x510_32, v3, v3 + 0x10000);
        v18 = v3 == v17;
        if (v3 != v17) {
            v3 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)v2->f0x520_64 >> 7) & 0xffffff;
        v20 = v2->f0x520_64;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = v2->f0x520_64;
            } else {
                v22 = atomic_cas64((uint64_t)&v2->f0x520_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b20;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = v2->f0x520_64;
        do {
            *(uint64_u *)local_140 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_140) {
                if ((uint8_t)sub_140006180((void *)v2 + 1312, 1, local_140) != 0) goto L_b20;
            }
            v26 = atomic_cas64((uint64_t)&v2->f0x520_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_140 != (uint64_t)v25);
    L_b20:
        v3 = v16;
    }
    return;
}
