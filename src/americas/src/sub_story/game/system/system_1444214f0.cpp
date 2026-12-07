#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444214f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/system/system_1420eb230.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_146606530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444214f0_32 *v1;
    uint64_t v2, v12, v14, v16, v17;
    struct s_1444214f0_33 *v3, *v7, *v10;
    struct s_1444214f0_35 *v4;
    struct s_1444214f0_34 *v5;
    uint32_t v6, v8, v9, v11, v18, v19, v20;
    struct s_1444214f0_37 *v13;
    struct s_1444214f0_38 *v15;
    void *v21;
    bool v22;

    v1 = (struct s_1444214f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v3 = (struct s_1444214f0_33 *)sub_1452c9e40(v1);
        if (v3 != NULL) goto L_b4;
    }
    v3 = (struct s_1444214f0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b4:
    if (this->f0x1c_8 != 1 || v3->f0x30_8 != 3) {
        v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
    } else {
        v5 = (struct s_1444214f0_34 *)sub_144f03110(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
        } else {
            v6 = v5->f0x50_32;
            if (v6 == 0x1ffff) {
                v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
                v7 = NULL;
                v3 = v7 != NULL ? v7 : v3;
            } else {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v4->f0x30_32) != 0) {
                    v10 = NULL;
                } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_1444214f0_33 *)(v8 * v4->f0x8_32 + v4->f0x0_64);
                }
                v3 = v10 != NULL ? v10 : v3;
            }
        }
    }
    if (this->f0x1b_8 == 1) {
        if ((uint64_t)v3 != ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)))) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
    }
    if (this->f0x18_8 == 1) {
        if (v3->f0x30_8 != 3) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v11 = *(uint32_u *)(v3->f0x20_64 + 612);
        if ((uint8_t)sub_144ead9e0(v11) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_1444214f0_35 *)(uint64_t)v11;
    }
    if (this->f0x19_8 == 1) {
        if (v3->f0x30_8 != 3) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_144ed25d0(v3->f0x9c_32) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
    }
    if (this->f0x1a_8 == 1) {
        if (v3->f0x30_8 != 3) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_1444214f0_35 *)__clobbered_rcx;
    }
    if (this->f0x1d_8 == 1) {
        if (v3->f0x30_8 != 3) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v12 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
        if (v12 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v13 = (struct s_1444214f0_37 *)sub_145453850(((void *)(v12)));
        if (v13 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v13->f0x1d8_8 != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v14 = v13->f0x28_16;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = 0;
        v17 = 16;
        v2 = 0;
        do {
            if (v16 >= v14) goto continue_b35;
            v18 = *(uint32_u *)(v13->f0x20_64 + v17);
            if (v18 == 0x1ffff) goto continue_b35;
            v19 = v18 & 0x1ffff;
            v20 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v15->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                v21 = (void *)v15->f0x0_64;
                v22 = v19 * v15->f0x8_32 + (uint64_t)v21 == (uint64_t)v3;
                v2 = v21 != NULL ? (uint32_t)(v22 | (uint8_t)v2) : (uint32_t)(uint8_t)v2;
                if (((uint8_t)(v21 == NULL ? 4 : (uint32_t)v22) & 1) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_b35:
            v16 = v16 + 1;
            v17 = v17 + 24;
        } while (v17 != 208);
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (this->f0x1e_8 == 0) {
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (this->f0x1f_8 ^ 1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
