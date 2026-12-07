#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a6d0.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"

int8_t class_146397350::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 790705155) {
        if (a2 > -1336816700) {
            if (a2 == -1336816699) {
                v1 = this->f0x44_32;
            } else if (a2 == -418677329) {
                v1 = this->f0x84_32;
            } else {
                if (a2 != 662873425) {
                    return 0;
                }
                v1 = this->f0xc0_32;
            }
        } else if (a2 == -1862047792) {
            v1 = this->f0xc10_32;
        } else if (a2 == -1797762858) {
            v1 = this->f0xa0_64;
        } else {
            if (a2 != -1531524786) {
                return 0;
            }
            v1 = this->f0x98_32;
        }
    } else if (a2 < 1812285694) {
        if (a2 == 790705155) {
            v1 = this->f0xc0c_32;
        } else if (a2 == 914915314) {
            v1 = (int32_t)this->f0x58_32;
        } else {
            if (a2 != 1170239166) {
                return 0;
            }
            v1 = this->f0xa8_64;
        }
    } else if (a2 > 1837199947) {
        if (a2 == 1837199948) {
            v1 = this->f0x5c_32;
        } else {
            if (a2 != 1926873318) {
                return 0;
            }
            v1 = this->f0x40_32;
        }
    } else if (a2 == 1812285694) {
        v1 = this->f0xb8_64;
    } else {
        if (a2 != 1827849326) {
            return 0;
        }
        v1 = this->f0xb0_64;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
