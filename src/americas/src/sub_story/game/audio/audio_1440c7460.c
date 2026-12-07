#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c7460.h"

int32_t sub_1440c7460(int32_t a1, int32_t a2)
{
    if (a2 < 0) {
        return 0xfffffffe;
    }
    if (__builtin_expect(!!(a1 > 556797526), 0)) {
        if (__builtin_expect(!!(a1 < 1306913076), 0)) {
            if (a1 != 556797527) {
                if (a1 == 675018461) {
                    return 0;
                }
                return 0xfffffffe;
            }
        } else {
            if (a1 == 1306913076) {
                return 0;
            }
            if (a1 != 1702388390 && a1 != 1307531423) {
                return 0xfffffffe;
            }
        }
        return 1;
    }
    if (__builtin_expect(!!(a1 < -1049194638), 0)) {
        if (a1 != -2008810621) {
            if (a1 == -1125622984) {
                return 0;
            }
            return 0xfffffffe;
        }
    } else if (a1 != -1049194638 && a1 != -903634718) {
        if (a1 != 425456220) {
            return 0xfffffffe;
        }
        return 0;
    }
    return 2;
}
