#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140a61d90.h"
#include "americas/src/sub_story/game/peds/peds_14430d280.h"
#include "americas/src/sub_story/game/peds/peds_14430d290.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6900::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c4ef0_32 *v1;
    uint64_t v2, v17, v20, v21;
    struct s_1420c4ef0_33 *v3;
    uint32_t v4, v6, v7, v8, v11, v13, v14, v16, v19, v22;
    void *v5, *v9, *v12, *v15;
    uint128_t v10;
    struct s_1420c4ef0_34 *v18;

    v1 = (struct s_1420c4ef0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420c4ef0_33 *)sub_144e6e9f0(((void *)(v2)));
    v4 = v3->f0x3690_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x36a0_64;
    v6 = v4 - 1;
    v7 = 0x5dc3a;
    for (;;) {
        v8 = v7 & v6;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, u128(0x4444444444444444, 0x4444444444444444)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (*(uint32_u *)(((char *)(v15)) + 4) == 0 && *(uint32_u *)v15 == 0xd58a98c3) {
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) {
                        return 0;
                    }
                    v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    if (*(uint16_u *)(v17 + 34) == 0) {
                        return 0;
                    }
                    v18 = ((struct s_1420c4ef0_34 *)(*(ptr_u *)(v17 + 24)));
                    if (v18 == NULL) {
                        return 0;
                    }
                    v19 = this->f0x10_32;
                    if (v19 == 1) {
                        v20 = ((uint64_t)(sub_140a61d90(v18->f0x20_32, ((void *)(v18->f0x28_64)), this->f0x14_32)));
                        if ((uint32_t)v20 != this->f0x18_32) {
                            return 0;
                        }
                        return 1;
                    }
                    if (v19 != 2) {
                        if (v19 != 3) {
                            return 0;
                        }
                        v21 = sub_14430d290(v18->f0x58_32, ((void *)(v18->f0x60_64)), this->f0x14_32);
                    } else {
                        v21 = sub_14430d280(v18->f0x38_32, v18->f0x3c_32, this->f0x14_32);
                    }
                    if ((uint32_t)v21 != this->f0x18_32) {
                        return 0;
                    }
                    return 1;
                }
                v22 = (v13 - 1) & v13;
                if (v22 == 0) break;
                v13 = v22;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
