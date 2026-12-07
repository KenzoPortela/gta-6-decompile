#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"

double sub_140d2a5d0(struct s_140d2a5d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int64_t v2;
    void *v3, *v4, *v5, *v14, *v16;
    uint128_t v6, v8, v12, v15;
    struct s_140d2a5d0_32 *v7;
    uint32_t v9, v10, v11;
    double v13, v17;
    uint64_t local_68;
    uint8_t local_60[36];

    if (a2 == 0) {
        v1 = 0;
    } else {
        local_68 = 0;
        v2 = a2;
        v3 = (void *)VCALL(a1, 3)(a1);
        if (v3 == NULL) {
            *(uint64_u *)local_60 = 0;
            v4 = (void *)a1->f0x10_64;
            VCALL(v4, 29)(v4, 3, a1, &local_68, local_60);
            v5 = (void *)a1->f0x10_64;
            v6 = VCALL(v5, 37)(v5);
            v7 = (struct s_140d2a5d0_32 *)local_68;
            if (v7 == NULL) goto L_b8;
            v8 = insert128(v6, as_u64(as_f64((uint64_t)v6) - *(double_u *)local_60), 0, 64);
        } else {
            v7 = (struct s_140d2a5d0_32 *)VCALL(v3, 11)(v3);
            local_68 = (uint64_t)v7;
            v8 = VCALL(v3, 12)(v3);
        }
        if (v7->f0x4_32 != 0) {
            *(uint64_u *)local_60 = 0x100000001;
            *(uint128_u *)&local_60[8] = 0;
            *(uint64_u *)&local_60[24] = 0;
            *(uint32_u *)&local_60[32] = 4;
            sub_140d2a850(v7, v8, local_60);
            v9 = v2 + (uint64_t)*(uint32_u *)&local_60[4] - 1;
            v10 = *(uint32_u *)&local_60[32];
            v11 = v9 % v10 + 1;
            *(uint32_u *)local_60 = *(uint32_u *)local_60 + v9 / v10;
            *(uint32_u *)&local_60[4] = v11;
            v12 = sub_140d2aa40(v7, local_60);
            v13 = as_f64((uint64_t)v12) - as_f64((uint64_t)v8);
            if (0.0 >= v13) {
                v1 = as_u64(v13 + v7->f0x418_f64);
            } else {
                v1 = as_u64(v13);
            }
            return as_f64(v1);
        }
    L_b8:
        v14 = (void *)a1->f0x10_64;
        v15 = VCALL(v14, 43)(v14);
        if (!(as_f64((uint64_t)v15) > 0.0)) {
            v1 = 0;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = (double)v2;
            v1 = as_u64(v17 * 60.0 / as_f64((uint64_t)VCALL(v16, 43)(v16, v15)));
        }
    }
    return as_f64(v1);
}
