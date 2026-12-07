#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424176c0.h"

uint64_t sub_1424176c0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 70135703) {
        if (__builtin_expect(!!(a2 < 178374373), 0)) {
            if (a2 == 70135704) {
                v1 = 4;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 99582423) {
                return 0;
            }
            v1 = 40;
        } else if (a2 == 178374373) {
            v1 = 16;
        } else {
            if (a2 != 265883514) {
                if (a2 != 709726747) {
                    return 0;
                }
                v1 = 52;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 24;
        }
        v2 = 13;
    } else if (a2 < -1450236572) {
        if (a2 == -2024025570) {
            v1 = 32;
            v2 = 9;
        } else {
            if (a2 != -1525167896) {
                return 0;
            }
            v1 = 36;
            v2 = 9;
        }
    } else if (a2 == -1450236572) {
        v1 = 8;
        v2 = 9;
    } else if (a2 == -1388704082) {
        v1 = 48;
        v2 = 9;
    } else {
        if (a2 != -82726147) {
            return 0;
        }
        v1 = 12;
        v2 = 9;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
