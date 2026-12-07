#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430c270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/physics/physics_14430c210.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c6f00::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14430c270_32 *v1;
    struct s_14430c270_33 *v2;
    struct s_14430c270_36 *v3;
    struct s_14430c270_37 *v4;
    uint32_t v5, v11, v15, v18, v19, v20;
    void *v6, *v12, *v21, *v22;
    uint64_t v7, v8, v13, v14, v16;
    struct s_14430c270_35 *v9;
    struct s_14430c270_34 *v10;
    struct s_14430c270_38 *v17;
    struct s_14025df30_0 *v23;

    v1 = (struct s_14430c270_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430c270_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14430c270_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14430c270_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_14430c270_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_14430c270_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_14430c270_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v15 = v9->f0x48_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return 0;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    v19 = (v18 >> 17) & 0x3ff;
    if (v19 != v15 >> 22) {
        return 0;
    }
    v20 = v17->f0x30_32;
    if ((v18 & v20) != v20) {
        return 0;
    }
    v21 = (void *)v17->f0x0_64;
    if (v21 == NULL) {
        return 0;
    }
    v22 = ((char *)(v21)) + (uint32_t)v16 * v17->f0x8_32;
    if (*(uint8_t *)(((char *)(v22)) + 48) == 2 && (*(uint8_t *)(((char *)(v22)) + 250) & 0xfe) == 10) {
        v23 = (struct s_14025df30_0 *)sub_144f80af0(*(uint32_u *)(((char *)(v22)) + 156));
        if (v23 != NULL) {
            return sub_14025df30(v23, v21, this->f0x14_32, ((uint64_t)v19 & 0xffffffffffffff00) | 1);
        }
    }
    return 0;
}
