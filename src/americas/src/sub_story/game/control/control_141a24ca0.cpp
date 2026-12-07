#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_145807ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"

int32_t class_1465a5750::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_145807ef0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_145807fa0(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1440da710(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440da5f0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1440dad10(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x290_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1440dab00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440da870(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_141a24da0(this);
                return 0;
            }
            v1 = 0;
            break;
        case 4:
            if (a3 == 1) {
                sub_141a24da0(this);
                return 0;
            }
            v1 = 0;
            break;
        case 5:
            if (a3 != 1) goto L_141a24d04;
            return 1;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return v1;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_141a24d04:
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_141a24da0(struct class_1465a5750 *a1)
{
    if (a1->f0xd4_f32 > 0.1f) {
        if ((uint8_t)sub_141a24df0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    return;
}

int32_t sub_141a24df0(uint32_t a1)
{
    uint64_t rsi;
    struct s_141a24df0_32 *v1;
    struct s_141a24df0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141a24df0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141a24df0_33 *)v1->f0x6e68_64;
        v3 = sub_1406d3bd0(v2->f0x30_32, 0x20cda4a9);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)sub_1406d3bd0(v2->f0x24_32, 0x20cda4a9) != 0) {
            return v4;
        }
    }
    return 0;
}
