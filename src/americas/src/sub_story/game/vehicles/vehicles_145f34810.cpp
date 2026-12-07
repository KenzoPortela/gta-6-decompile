#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f34810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/peds/peds_144700810.h"
#include "americas/src/sub_story/game/audio/PrecisionAimContext.h"

int32_t class_1466cfc30::vf27(int32_t a2, uint64_t a3)
{
    struct s_145f34810_32 *v1;
    uint32_t v2;

    v1 = (struct s_145f34810_32 *)this->f0x10_64;
    if (((a2 == 10) | ((uint32_t)a3 != 1)) == 0) {
        if ((uint8_t)sub_140f1b230(((struct class_1466e16d8 *)(((char *)((void *)this)) + 352))) != 0) {
            sub_144ac9910(this, 8);
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    if (a2 >= 0) {
        if (a2 == 0) {
            if ((uint32_t)a3 == 0) {
                sub_144acab00(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acab80(this, v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        v2 = a2 - 1;
        if (v2 >= 10) {
            return 1;
        }
        switch ((uint64_t)v2) {
        case 0:
            if ((uint32_t)a3 == 0) {
                sub_144acabf0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_144acad60(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144acb400(this, v1);
            return 0;
        case 1:
            if ((uint32_t)a3 == 0) {
                sub_144acb540(this, v1, a3);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acb720(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144acb940(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 0) {
                sub_144acb990(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acba50(this, v1);
                return 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 == 0) {
                sub_144acbb90(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_144acc050(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144702590(v1->f0x9c_32);
            return 0;
        case 4:
            if ((uint32_t)a3 == 0) {
                sub_144acc140(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acc280(this, v1);
                return 0;
            }
            break;
        case 5:
            if ((uint32_t)a3 == 0) {
                sub_144acc310(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acc3b0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144acc520(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_144acc580(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acc6a0(this);
                return 0;
            }
            break;
        case 7:
            if ((uint32_t)a3 == 0) {
                sub_144acc6d0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acc710(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144702dc0(((struct class_14633aab0 *)(this->f0x160_64)), this->f0x170_32);
            return 0;
        case 8:
            if ((uint32_t)a3 == 0) {
                sub_144acc770(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144acc790(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_144acc800(this);
            return 0;
        case 9:
            if ((uint32_t)a3 != 1) goto L_145f349e0;
            return 1;
        default:
            __unreachable();
        }
        if ((uint32_t)a3 != 2) {
            return 0;
        }
    L_145f349ed:
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
L_145f349e0:
    if (((uint32_t)a3 & 0xfffffffd) == 0) goto L_145f349ed;
    return 0;
}
