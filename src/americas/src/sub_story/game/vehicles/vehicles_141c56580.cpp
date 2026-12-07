#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c56580.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/network/network_145938ee0.h"
#include "americas/src/sub_story/game/network/network_145938f00.h"
#include "americas/src/sub_story/game/network/network_145938f60.h"
#include "americas/src/sub_story/game/network/network_145938ff0.h"
#include "americas/src/sub_story/game/network/network_145939090.h"
#include "americas/src/sub_story/game/network/network_1459398c0.h"

int32_t class_146670a50::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 16) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14593a040(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1459398c0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_14472ec70(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                sub_14472f340(this->f0xd0_32, this->f0x2b0_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14472f200(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472ecd0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472f400(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472f3f0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x3e8_8);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472fa70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472f620(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144730210(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14472fe50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472fda0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_144730b00(this->f0xd0_32, this->f0x2b0_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144730680(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144730230(this);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_144730d60(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144730c00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144730bb0(this);
        case 8:
            if (a3 == 2) {
                sub_144731930(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144731190(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144730db0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_1447322a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144731e70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144731970(this);
            return 0;
        case 10:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1447325e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1447323a0(this);
        case 11:
            if (a3 == 2) {
                sub_144730210(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1447326d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144732650(this);
            return 0;
        case 12:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144732b60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144732a20(this);
            return 0;
        case 13:
            if (a3 == 2) {
                sub_145938ee0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_145938f00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145938ff0(this);
            return 0;
        case 14:
            break;
        case 15:
            if (a3 == 2) {
                sub_145938f60(this);
                return 0;
            }
            if (a3 == 1) {
                sub_145939330(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145939090(this);
            return 0;
        case 16:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}
