#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131ae0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"

uint64_t sub_142131ae0(struct s_142131ae0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v5, *v7, *v11, *v14, *v17, *v20, *v22, *v26, *v29, *v31;
    v256_t v2, v3, v4;
    uint64_t v6, v10, v13, v16, v18, v21, v25, v28;
    struct s_142131ae0_32 *v8;
    uint32_t v9, v12, v15, v24, v27, v30;
    struct s_142131ae0_33 *v19;
    struct s_142131ae0_34 *v23;
    uint8_t local_e0[32];
    uint8_t local_c0[124];

    v1 = (void *)a1 + 0x5e90;
    *(ptr_u *)&local_e0[16] = a1;
    *(uint64_u *)&local_e0[24] = a2;
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)(a3 + 32);
    v4 = *(v256_u *)(a3 + 92);
    *(v256_u *)&local_c0[64] = *(v256_u *)(a3 + 64);
    *(v256_u *)local_c0 = v2;
    *(v256_u *)&local_c0[32] = v3;
    *(v256_u *)&local_c0[92] = v4;
    if ((uint8_t)sub_144df8360(v1, 9) != 0) {
        v5 = (void *)a1 + 0x61c0;
        v6 = 0;
        v7 = (void *)a1 + 0x5db0;
        do {
            v8 = (struct s_142131ae0_32 *)sub_144f8b860(local_c0, 0, (uint8_t)v6);
            v9 = v8->f0x0_32;
            if (v9 == -1) {
                v10 = 0;
            } else {
                *(uint64_u *)local_e0 = a1->f0x20_64;
                v11 = *(ptr_u *)&local_e0[24];
                *(uint32_u *)&local_e0[8] = v9;
                v10 = sub_145065a00(a1, *(uint32_u *)v11, v5, local_e0, 0);
            }
            *(uint64_u *)(v7 - 16) = v10;
            v12 = v8->f0x4_32;
            if (v12 == -1) {
                v13 = 0;
            } else {
                *(uint64_u *)local_e0 = a1->f0x20_64;
                v14 = *(ptr_u *)&local_e0[24];
                *(uint32_u *)&local_e0[8] = v12;
                v13 = sub_145065a00(a1, *(uint32_u *)v14, v5, local_e0, 0);
            }
            *(uint64_u *)(v7 - 8) = v13;
            v15 = v8->f0x8_32;
            if (v15 == -1) {
                v16 = 0;
            } else {
                *(uint64_u *)local_e0 = a1->f0x20_64;
                v17 = *(ptr_u *)&local_e0[24];
                *(uint32_u *)&local_e0[8] = v15;
                v16 = sub_145065a00(a1, *(uint32_u *)v17, v5, local_e0, 0);
            }
            *(uint64_u *)v7 = v16;
            v6 = v6 + 1;
            v7 = v7 + 24;
        } while (v6 != 5);
    }
    v18 = sub_144df8360(v1, 10);
    if ((uint8_t)v18 == 0) {
        return v18;
    }
    v19 = *(ptr_u *)&local_e0[16];
    v20 = (void *)v19 + 0x61c0;
    v21 = 0;
    v22 = (void *)v19 + 0x5e28;
    do {
        v23 = (struct s_142131ae0_34 *)sub_144f8b860(local_c0, 1, (uint8_t)v21);
        v24 = v23->f0x0_32;
        if (v24 == -1) {
            v25 = 0;
        } else {
            *(uint64_u *)local_e0 = v19->f0x20_64;
            v26 = *(ptr_u *)&local_e0[24];
            *(uint32_u *)&local_e0[8] = v24;
            v25 = sub_145065a00(v19, *(uint32_u *)v26, v20, local_e0, 0);
        }
        *(uint64_u *)(v22 - 16) = v25;
        v27 = v23->f0x4_32;
        if (v27 == -1) {
            v28 = 0;
        } else {
            *(uint64_u *)local_e0 = v19->f0x20_64;
            v29 = *(ptr_u *)&local_e0[24];
            *(uint32_u *)&local_e0[8] = v27;
            v28 = sub_145065a00(v19, *(uint32_u *)v29, v20, local_e0, 0);
        }
        *(uint64_u *)(v22 - 8) = v28;
        v30 = v23->f0x8_32;
        if (v30 == -1) {
            v18 = 0;
        } else {
            *(uint64_u *)local_e0 = v19->f0x20_64;
            v31 = *(ptr_u *)&local_e0[24];
            *(uint32_u *)&local_e0[8] = v30;
            v18 = sub_145065a00(v19, *(uint32_u *)v31, v20, local_e0, 0);
        }
        *(uint64_u *)v22 = v18;
        v21 = v21 + 1;
        v22 = v22 + 24;
    } while (v21 != 5);
    return v18;
}
