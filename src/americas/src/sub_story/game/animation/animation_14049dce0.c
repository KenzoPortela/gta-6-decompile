#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"

int32_t sub_14049dce0(int32_t a1)
{
    struct s_14049dce0_32 *v1;
    uint32_t v2, v3, v5, v6, v11, v13, v15;
    bool v4, v12, v17, v21;
    void *v7, *v9;
    uint64_t v8, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_14aae3868;
    v2 = v1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a1 < 0) {
                v5 = 0;
                sub_140323580(v1);
                return v5;
            }
            v6 = v1->f0x1c_32;
            if (v6 == 0) {
                v5 = 0;
                sub_140323580(v1);
                return v5;
            }
            v7 = (void *)v1->f0x20_64;
            v8 = 0;
            do {
                if (*(uint32_u *)*(uint64_u *)(v7 + (v8 << 3)) != (uint32_t)a1) goto continue_14049ddd3;
                v9 = *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v8 << 3));
                if (v9 == NULL) break;
                if ((*(uint8_t *)(v9 + 1266) & 8) != 0) {
                    v5 = 4;
                    sub_140323580(v1);
                    return v5;
                }
                if ((*(uint8_t *)(v9 + 1264) & 2) != 0) {
                    v5 = 3;
                    sub_140323580(v1);
                    return v5;
                }
                v5 = ((uint64_t)(uint8_t)sub_14049de50(v9 + 1072) << 1) + 1;
                sub_140323580(v1);
                return v5;
            continue_14049ddd3:
                v8 = v8 + 1;
            } while (v6 != v8);
            v5 = 0;
            sub_140323580(v1);
            return v5;
        }
        v10 = v2;
        v11 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v12 = v2 == v11;
        if (v2 != v11) {
            v2 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        v14 = v1->f0x8_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = v1->f0x8_64;
            } else {
                v16 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v17 = v14 == v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b13;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = v1->f0x8_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180((void *)v1 + 8, 1, &local_40) != 0) goto L_b13;
            }
            v20 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b13:
        v2 = v10;
    }
}
