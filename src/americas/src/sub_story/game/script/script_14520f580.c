#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520f580.h"

int32_t sub_14520f580(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 255), 1)) {
        return 7;
    }
    if (__builtin_expect(!!(a1 > 7), 0)) {
        if (a1 <= 31) {
            if (a1 == 16) {
                return 3;
            }
            if (a1 != 8) {
                return 7;
            }
            return 2;
        }
        if (__builtin_expect(!!(a1 == 32), 0)) {
            return 4;
        }
        if (a1 != 64) {
            if (a1 != 128) {
                return 7;
            }
            return 6;
        }
        v1 = 5;
    } else {
        if (__builtin_expect(!!(a1 == 4), 0)) {
            return 1;
        }
        if (a1 != 1) {
            return 7;
        }
        v1 = 0;
    }
    return v1;
}
