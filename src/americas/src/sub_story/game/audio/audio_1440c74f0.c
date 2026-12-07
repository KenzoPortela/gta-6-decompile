#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c74f0.h"

int8_t sub_1440c74f0(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 556797526), 0)) {
        if (__builtin_expect(!!(a1 < 1306913076), 0)) {
            if (a1 == 556797527) {
                return 2;
            }
            if (a1 == 675018461) {
                return 1;
            }
            return 0;
        }
        if (__builtin_expect(!!(a1 == 1702388390), 1)) {
            return 1;
        }
        if (a1 != 1307531423) {
            if (a1 == 1306913076) {
                return 2;
            }
            return 0;
        }
    } else if (a1 < -1049194638) {
        if (a1 == -2008810621) {
            return 2;
        }
        if (a1 != -1125622984) {
            return 0;
        }
    } else if (a1 != -1049194638) {
        if (a1 == -903634718 || a1 == 425456220) {
            return 1;
        }
        return 0;
    }
    return 3;
}

int32_t sub_1440c7570(int32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1440c74f0((uint32_t)a1);
    v2 = (uint8_t)sub_1440c74f0(a2);
    return v2 <= (uint8_t)v1 ? 0 : (uint32_t)(uint8_t)((v2 == 3) + 1);
}
