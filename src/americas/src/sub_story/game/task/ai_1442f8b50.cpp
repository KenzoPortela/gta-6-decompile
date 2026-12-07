#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f8b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_1442f8b20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

uint64_t class_1465ca080::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442f8b50_32 *v1;
    struct s_1442f8b50_33 *v2;
    struct s_1442f8b50_37 *v3;
    uint32_t v4, v10, v14, v16, v17;
    void *v5, *v11, *v18, *v19;
    uint64_t v6, v7, v12, v13;
    struct s_1442f8b50_35 *v8;
    struct s_1442f8b50_34 *v9;
    struct s_1442f8b50_38 *v15;

    v1 = (struct s_1442f8b50_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442f8b50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442f8b50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_1442f8b50_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = ((struct s_1442f8b50_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        v1 = (struct s_1442f8b50_32 *)VCALL(v8, 0)(v8, 0x1da56761);
                        if ((uint8_t)(uint64_t)v1 != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442f8b50_37 *)v3->f0x28_64;
            if (v3 == NULL) {
                return (uint64_t)v1;
            }
        }
    } else {
        v9 = (struct s_1442f8b50_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v8 != NULL) {
                        v1 = (struct s_1442f8b50_32 *)VCALL(v8, 0)(v8, 0x1da56761);
                        if ((uint8_t)(uint64_t)v1 != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442f8b50_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
break_b20:
    v14 = v8->f0x48_32;
    v1 = (struct s_1442f8b50_32 *)((uint64_t)v14 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return (uint64_t)v1;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v16 >> 17) & 0x3ff) != v14 >> 22) {
        return (uint64_t)v1;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v1 = (struct s_1442f8b50_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v15->f0x8_32);
            v19 = ((char *)(v18)) + (uint64_t)v1;
            if (*(uint8_t *)(((char *)(v19)) + 48) == 2) {
                sub_14158b360(((struct s_1400016d0_33 *)(v19)), 0);
                return sub_1456c7140(((struct s_1400016d0_33 *)(v19)), this->f0x10_32, 0);
            }
        }
    }
    return (uint64_t)v1;
}
