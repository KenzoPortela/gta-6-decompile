#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263b290.h"
#include "americas/src/sub_story/game/frontend/FocusDur.h"

int8_t class_1462040b0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 844300975) {
        if (__builtin_expect(!!(a2 < 1580017623), 0)) {
            if (a2 == 844300976) {
                v1 = this->f0x70_64;
            } else {
                if (a2 != 862915728) {
                    return 0;
                }
                v1 = this->f0x58_32;
            }
        } else if (a2 == 1947295375) {
            v1 = this->f0x54_32;
        } else if (a2 == 1630279933) {
            v1 = this->f0x4c_32;
        } else {
            if (a2 != 1580017623) {
                return 0;
            }
            v1 = this->f0x40_32;
        }
    } else if (a2 < 172564989) {
        if (!(a2 == -1574582418)) {
            if (a2 != -1191962227) {
                return 0;
            }
            v1 = this->f0x48_32;
        } else {
            v1 = this->f0x50_32;
        }
    } else if (a2 == 172564989) {
        v1 = this->f0x68_32;
    } else if (a2 == 529968149) {
        v1 = this->f0x60_64;
    } else {
        if (a2 != 540867534) {
            return 0;
        }
        v1 = this->f0x44_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
