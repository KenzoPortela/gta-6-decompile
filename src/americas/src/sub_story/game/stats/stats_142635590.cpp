#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142635590.h"
#include "americas/src/sub_story/game/stats/EntryCost.h"

int8_t class_146203f20::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 797562634) {
        if (a2 > 202447150) {
            if (!(a2 == 202447151)) {
                if (a2 != 706670701) {
                    return 0;
                }
                v1 = (int32_t)this->f0x50_32;
            } else {
                v1 = (int32_t)this->f0x58_32;
            }
        } else if (a2 == -737830537) {
            v1 = (int32_t)this->f0x60_32;
        } else {
            if (a2 != -244405788) {
                return 0;
            }
            v1 = this->f0x44_32;
        }
    } else if (a2 < 1068038250) {
        if (__builtin_expect(!!(a2 == 797562634), 0)) {
            v1 = this->f0x5c_32;
        } else {
            if (__builtin_expect(!!(a2 != 928021481), 0)) {
                return 0;
            }
            v1 = this->f0x40_32;
        }
    } else if (a2 == 1068038250) {
        v1 = this->f0x4c_32;
    } else if (a2 == 2072929995) {
        v1 = this->f0x48_32;
    } else {
        if (a2 != 2130395847) {
            return 0;
        }
        v1 = this->f0x54_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
