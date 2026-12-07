#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143497070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"

int32_t class_146412310::vf27(uint32_t a2, uint32_t a3)
{
    *(uint128_t *)(((char *)((void *)this)) + 1328) = *(uint128_u *)(((char *)((void *)this)) + 264);
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)((int32_t)(this->f0xd0_32 << 7) >> 25) << 2) + 1552) = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1434bc740(this, a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1434bc7d0(this, a3) != 0) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 > 14) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1434bd5d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bc810(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_1434bdcf0(((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 == 1) {
                sub_1434bdc90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bd700(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1434bdea0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434bdda0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bdd20(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1434be5b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434be080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bdef0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1434bf140(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434be9c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434be610(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_1434c0220(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434bfef0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bfcc0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_1434bfc50(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1434bf850(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434bf270(this);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_1434c0e40(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434c0630(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c02f0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                sub_1434c3040(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434c21b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c1120(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_1434c4730(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434c34c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c3210(this);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_1434c6160(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434c50e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c4830(this);
            return 0;
        case 11:
            if (a3 == 2) {
                sub_1434c7c30(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1434c6480(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c62f0(this);
            return 0;
        case 12:
            if (a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1434c7ce0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 13:
            if (a3 == 2) {
                sub_1434c7f60(this, __noarg);
                return 0;
            }
            if (a3 == 1) {
                return sub_1434c7f10(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c7d30(this);
            return 0;
        case 14:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1434c8150(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434c7f80(this, __noarg);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
