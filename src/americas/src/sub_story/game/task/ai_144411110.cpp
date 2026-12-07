#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144411110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/task/ai_1444110a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_14660deb0::vf4(struct s_144411110_1 *a2)
{
    void *v1, *v7, *v11, *v27;
    struct s_144411110_32 *v2;
    struct s_144411110_33 *v3;
    uint32_t v4, v8, v16, v19, v24, v25, v26;
    struct s_144411110_34 *v5;
    uint64_t v6, v9, v10, v13, v15, v20, v22, v23, v28, v30;
    struct s_144411110_36 *v12;
    struct s_144411110_35 *v14;
    struct s_144411110_37 *v17;
    uint8_t v18;
    struct s_144411110_38 *v21;
    bool v29;

    v1 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144411110_32 *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144411110_33 *)v2->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144411110_34 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
        if (v5 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5, __noarg, v4)   == 0) {
            return 0;
        }
        v6 = VCALL(v5, 1)(v5, 0x289130d0);
        v7 = (void *)v5->f0x0_64;
        if ((uint8_t)v6 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v7, 1))(v5, 0x62a60362)   == 0) {
                return 0;
            }
            v8 = v5->f0x1c_32;
            if (v8 != 0) {
                v5 = (struct s_144411110_34 *)v5->f0x20_64;
                v9 = (uint64_t)v8 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(((char *)((void *)v5)) + v10);
                    v12 = (struct s_144411110_36 *)VCALL(v11, 7)(v11);
                    if (v12 == NULL || (v12 == v1 && this->f0x14_8 == 0)) goto continue_144411250;
                    v13 = ((uint64_t)(sub_140de5ee0(v12->f0x9c_32)));
                    if (v13 == 0 || *(uint32_u *)(v13 + (uint64_t)v2->f0x18_32 * 1392 + 176) != this->f0x18_32) {
                        return 0;
                    }
                continue_144411250:
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
        } else {
            v14 = (struct s_144411110_35 *)VTCALL(v7, 10)(v5);
            if (v14 == NULL) {
                return 0;
            }
            v15 = ((uint64_t)(sub_140de5ee0(v14->f0x9c_32)));
            if (v15 == 0) {
                return 0;
            }
            if (*(uint32_u *)(v15 + (uint64_t)v2->f0x18_32 * 1392 + 176) != this->f0x18_32) {
                return 0;
            }
        }
    }
    v16 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (this->f0x15_8 != 1) {
        return v16;
    }
    v17 = (struct s_144411110_37 *)sub_145453850(v1);
    if (v17 == NULL) {
        return 0;
    }
    if (v17->f0x1d8_8 != 0) {
        return 0;
    }
    v18 = this->f0x14_8;
    v19 = this->f0x18_32;
    v20 = v17->f0x28_16;
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v22 = 0;
    v23 = 16;
    do {
        if (v22 >= v20) goto continue_144411340;
        v24 = *(uint32_u *)(v17->f0x20_64 + v23);
        if (v24 == 0x1ffff) goto continue_144411340;
        v25 = v24 & 0x1ffff;
        v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v21->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_144411340;
        v27 = (void *)v21->f0x0_64;
        v28 = v25 * v21->f0x8_32 + (uint64_t)v27;
        v29 = v28 != (uint64_t)v1;
        if (v27 == NULL || ((v29 | v18) & 1) == 0) goto continue_144411340;
        v30 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(v28 + 156))));
        if (v30 == 0 || *(uint32_u *)(v30 + (uint64_t)v2->f0x18_32 * 1392 + 176) != v19) {
            return 0;
        }
    continue_144411340:
        v22 = v22 + 1;
        v23 = v23 + 24;
    } while (v23 != 208);
    return v16;
}
