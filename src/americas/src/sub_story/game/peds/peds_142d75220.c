#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75220.h"

int32_t sub_142d75220(int32_t a1)
{
    uint32_t v1;

    if (a1 < 736635485) {
        if (__builtin_expect(!!(a1 < 276950629), 0)) {
            if (a1 == -2015766293) {
                return 5;
            }
            if (a1 == -759857132) {
                return 3;
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!(a1 == 276950629), 0)) {
                return 2;
            }
            if (a1 == 443460962) {
                return 1;
            }
            if (__builtin_expect(!!(a1 == 541692629), 1)) {
                return 6;
            }
            v1 = 0;
        }
    } else if (a1 > 1186108815) {
        if (a1 == 1186108816) {
            v1 = 8;
        } else {
            if (a1 == 1482957695) {
                return 4;
            }
            if (a1 == 1599201484) {
                return 9;
            }
            v1 = 0;
        }
    } else {
        if (__builtin_expect(!!(a1 == 736635485), 0)) {
            return 7;
        }
        if (a1 == 1071358210) {
            return 10;
        }
        if (a1 == 1090035071) {
            return 11;
        }
        v1 = 0;
    }
    return v1;
}
