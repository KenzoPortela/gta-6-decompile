#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421af924.h"

int32_t sub_1421af924(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > -304), 0)) {
        if (a1 > -183) {
            if (a1 == -182 || a1 == -125) {
                return 0;
            }
        } else if (a1 == -303 || a1 == -245) {
            return 0;
        }
    } else {
        v1 = a1 + 369;
        if (v1 <= 61 && ((uint64_t)0x2000440000000001 >> ((uint64_t)v1 & 0x3f)) & 1) {
            return 0;
        }
    }
    return 1;
}
