#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1442e9ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465caef0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442e9d70_32 *v1;
    struct s_1442e9d70_33 *v2;
    struct s_1442e9d70_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442e9d70_35 *v8;
    struct s_1442e9d70_36 *v9;
    struct s_1442e9d70_37 *v10;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = (struct s_1442e9d70_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e9d70_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442e9d70_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1442e9d70_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > f32_fma(this->f0x10_f32, 1000.0f, v8->f0xf0_f32));
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442e9d70_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v9 = (struct s_1442e9d70_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1442e9d70_37 *)v9->f0x20_64;
    for (;;) {
        v11 = v10->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v8 = ((struct s_1442e9d70_35 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > f32_fma(this->f0x10_f32, 1000.0f, v8->f0xf0_f32));
                    }
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        }
        v10 = (struct s_1442e9d70_37 *)v10->f0x28_64;
        if (v10 == NULL) {
            return 0;
        }
    }
}
