#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7a90.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_141be7cd0.h"
#include "americas/src/sub_story/game/task/ai_143467460.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1458ce8c0.h"
#include "americas/src/sub_story/game/text/text_1458ce8f0.h"
#include "americas/src/sub_story/game/task/ai_1458ce940.h"

int32_t class_146519880::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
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
                sub_1458cede0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458ce8f0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bb140(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bb110(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1438bb1e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1438bb5e0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1438bb370(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bb220(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bb810(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bb610(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bb860(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143467760(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bb980(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bb8f0(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_141be7c60(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1458ce8c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458ceb40(this);
            return 0;
        case 8:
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

void sub_141be7c60(struct class_146519880 *a1)
{
    struct s_141be7c60_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141be7c60_33 *)sub_141be7cd0(((struct s_1419118a0_1 *)(*(uint64_u *)(a1->f0x118_64 + 64))));
    if (v1 != NULL && (v1->f0x43_8 & 1) != 0) {
        v2 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3681;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
    }
    sub_1458ce940(a1);
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    }
    sub_144ecf9b0(); return;
}
