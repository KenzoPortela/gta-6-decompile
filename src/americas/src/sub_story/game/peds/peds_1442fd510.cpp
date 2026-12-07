#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14383a540.h"
#include "americas/src/sub_story/game/peds/peds_1442fd4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c9c60::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14383a540_0 *v1;
    struct s_1442fd510_32 *v2;
    struct s_1442fd510_33 *v3;
    struct s_1442fd510_36 *v4;
    struct s_1442fd510_37 *v5;
    uint32_t v6, v12, v16, v19, v20;
    void *v7, *v13, *v21, *v22;
    uint64_t v8, v9, v14, v15, v17;
    struct s_1442fd510_35 *v10;
    struct s_1442fd510_34 *v11;
    struct s_1442fd510_38 *v18;

    v1 = (struct s_14383a540_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fd510_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fd510_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442fd510_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442fd510_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442fd510_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_1442fd510_34 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442fd510_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b20:
    v16 = v10->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) == v20) {
        v21 = (void *)v18->f0x0_64;
        if (v21 != NULL) {
            v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
            if (*(uint8_t *)(((char *)(v22)) + 48) == 2) {
                sub_14383a540(v1, ((struct s_1400016d0_33 *)(v22)), this->f0x10_32); return;
            }
        }
    }
    return;
}
