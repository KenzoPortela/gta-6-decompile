#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14360a2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401655b0.h"
#include "americas/src/sub_story/game/audio/audio_1436097a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

void *class_146479a90__vf1(uint64_t a1, void *a2, struct s_14360a2c0_2 *a3)
{
    struct s_14360a2c0_32 *v1;
    uint32_t v2, v7, v13, v17, v20, v21, v26;
    struct s_14360a2c0_33 *v3;
    struct s_14360a2c0_34 *v4;
    struct s_14360a2c0_37 *v5, *v23;
    struct s_14360a2c0_38 *v6;
    void *v8, *v14, *v22;
    uint64_t v9, v10, v15, v16, v18, v24;
    struct s_14360a2c0_36 *v11;
    struct s_14360a2c0_35 *v12;
    struct s_14360a2c0_39 *v19;
    struct s_14360a2c0_40 *v25;
    struct s_14360a2c0_41 *v27;
    struct s_14360a2c0_42 *v28;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (struct s_14360a2c0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_14360a2c0_33 *)sub_144f96a30(a3->f0x80_64);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_14360a2c0_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_14360a2c0_37 *)v3->f0x10_64;
        if (v5 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v6 = (struct s_14360a2c0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + v10);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_14360a2c0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    } else {
        v12 = (struct s_14360a2c0_35 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v16);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_14360a2c0_35 *)v12->f0x28_64;
            if (v12 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
break_b21:
    v17 = v11->f0x48_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    if (v19 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v21 = v19->f0x30_32;
    if ((v20 & v21) != v21) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v23 = (struct s_14360a2c0_37 *)v3->f0x10_64;
    if (v23 != NULL) {
        v24 = (uint32_t)v18 * v19->f0x8_32;
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_1436097a0;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v25 = (struct s_14360a2c0_40 *)VCALL(v23, 22)(v23, local_60, sub_140004380, sub_140004380);
        if (v25 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25, 0xff9df153)   != 0) {
                v26 = v25->f0x8_32;
                if (v26 != 0) {
                    v27 = (struct s_14360a2c0_41 *)sub_1450e1b40(v1, v22 + v24, v26);
                    if (v27 != NULL) {
                        v2 = v27->f0x20_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
            }
        }
    }
    v28 = (struct s_14360a2c0_42 *)sub_144dd7540(v1->f0x9c_32);
    if (v28 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = v28->f0x720_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
