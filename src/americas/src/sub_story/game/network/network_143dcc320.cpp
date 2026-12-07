#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc320.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_143dcbe90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"

uint64_t class_14654dae0::vf11()
{
    uint64_t rbx;
    uint32_t v1, v2, v8, v13, v15, v16, v17, v18, v19, v23;
    struct s_140004b40_0 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12, v14, v20, v21, v24;
    void *v22;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    v1 = this->f0x124_32;
    if (v1 == 1) {
        return v1;
    }
    if (v1 == 2) {
        v2 = this->f0x120_32;
        if (v2 == 1) {
            return sub_141921780(((struct class_14654bc50 *)(this)), 0);
        }
        if (v2 != 2) {
            return v2;
        }
        v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
        sub_140004b40(v3);
        *(uint8_t *)this->f0x548_64 = 0;
        v4 = sub_144f136c0(((void *)(this->f0x538_64)));
        v5 = this->f0x550_64;
        *(uint32_u *)v5 = (uint8_t)v4 ^ 1;
        if (this->f0x564_8 != 1) {
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        if ((uint8_t)sub_144f136c0(((void *)(this->f0x558_64))) != 0) {
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        this->f0x565_8 = 1;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) {
            v5 = __clobbered_rdx;
            v6 = this->f0x128_32;
            v7 = (v5 & 0xffffffffffffff00) | 1;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        v8 = this->f0x110_32;
        v9 = this->vt->vf7(this);
        this->vt->vf8(this,   &v10);
        local_30 = v8;
        local_38 = v9;
        local_40 = 51;
        local_48 = 0x90977a07;
        v11 = 4;
        v12 = 202;
    } else {
        if (v1 == 4) {
            v13 = this->f0x110_32;
            v14 = this->vt->vf7(this);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 167, 0xb80f422b, 51, (uint32_t)v14, v13);
            *(uint8_t *)this->f0x548_64 = 0;
            return sub_141921780(((struct class_14654bc50 *)(this)), 0);
        }
        v15 = this->f0x120_32;
        v16 = v1 ^ 3;
        if (((v15 ^ 1) | v16) != 0) {
            v17 = v16 | (v15 ^ 2);
            if (v17 != 0) {
                return v17;
            }
            v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
            sub_140004b40(v3);
            v18 = (rbx & 0xffffffffffffff00) | 1;
            if (this->f0x564_8 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   == 0) {
                    v19 = this->f0x110_32;
                    v20 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 289, 0xb11e26fb, 51, (uint32_t)v20, v19);
                    v18 = 0;
                }
            }
            *(uint8_t *)this->f0x548_64 = v18;
            v21 = v18;
            sub_141921780(((struct class_14654bc50 *)(this)), v21);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        v3 = (struct s_140004b40_0 *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
        sub_140004b40(v3);
        if (*(uint32_u *)this->f0x550_64 != 0) {
            *(uint8_t *)this->f0x548_64 = 0;
            if (this->f0x564_8 != 1) {
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = 29;
                sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
                return ((uint64_t)(sub_144d9dab0(v3)));
            }
            v21 = 0;
            sub_141921780(((struct class_14654bc50 *)(this)), v21);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        if (this->f0x564_8 == 1) {
            v22 = (void *)this->f0x548_64;
            if (this->f0x565_8 != 1) {
                *(uint8_t *)v22 = 1;
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_141921780(((struct class_14654bc50 *)(this)), v21);
                return ((uint64_t)(sub_144d9dab0(v3)));
            }
            *(uint8_t *)v22 = 0;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = 29;
            sub_141921790(((struct class_14654bc50 *)(this)), v7, v6);
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        this->f0x128_32 = 0;
        this->f0x124_32 = 0;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   != 0) {
            return ((uint64_t)(sub_144d9dab0(v3)));
        }
        v23 = this->f0x110_32;
        v24 = this->vt->vf7(this);
        this->vt->vf8(this,   &v10);
        local_30 = v23;
        local_38 = v24;
        local_40 = 51;
        local_48 = 0x49e92722;
        v11 = 4;
        v12 = 272;
    }
    sub_1402675a0(v10, v11, __noarg, v12, local_48, local_40);
    v21 = 0;
    sub_141921780(((struct class_14654bc50 *)(this)), v21);
    return ((uint64_t)(sub_144d9dab0(v3)));
}
