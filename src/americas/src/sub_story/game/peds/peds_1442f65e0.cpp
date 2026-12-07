#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f65e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/peds/peds_1442f6560.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"

uint64_t class_1465ca640::vf5(uint64_t a2, struct s_1442f65e0_2 *a3)
{
    struct s_1442f65e0_32 *v1;
    struct s_1442f65e0_33 *v2;
    struct s_1442f65e0_34 *v3;
    struct s_1442f65e0_37 *v4;
    struct s_1442f65e0_38 *v5;
    uint32_t v6, v12, v16, v19, v20, v22;
    void *v7, *v13, *v21, *v23;
    uint64_t v8, v9, v14, v15, v17, v25;
    struct s_1442f65e0_36 *v10;
    struct s_1442f65e0_35 *v11;
    struct s_1442f65e0_39 *v18;
    struct s_1442f65e0_40 *v24;
    uint8_t local_88[72];

    v1 = (struct s_1442f65e0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v2 = (struct s_1442f65e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442f65e0_34 *)a3->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f65e0_37 *)a3->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1442f65e0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b19;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442f65e0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v11 = (struct s_1442f65e0_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442f65e0_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v16 = v10->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return 0;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return 0;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        return 0;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return 0;
    }
    v22 = v2->f0x5f0_32;
    v23 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
    if ((uint8_t)sub_141556e50(v1, ((struct s_1400016d0_33 *)(v23)), v22) != 0) {
        sub_14096c770(local_88, ((struct s_1400016d0_33 *)(v23)), v22, v1, 0);
        v24 = (struct s_1442f65e0_40 *)this->f0x8_64;
        v25 = sub_1458e4130(v1, local_88, v24->f0x8_32, v24->f0xc_f32 * 0.017453292f, 1);
        return v25;
    }
    return 0;
}
