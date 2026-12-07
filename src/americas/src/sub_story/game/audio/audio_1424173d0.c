#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424173d0.h"

uint64_t sub_1424173d0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > 882831200), 0)) {
        if (__builtin_expect(!!(a2 > 1712889267), 1)) {
            if (a2 == 1712889268) {
                v1 = 16;
            } else {
                if (__builtin_expect(!!(a2 != 2121452631), 1)) {
                    return 0;
                }
                v1 = 12;
            }
        } else {
            if (__builtin_expect(!!(a2 == 882831201), 0)) {
                v1 = 8;
                v2 = 12;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 1603476764) {
                return 0;
            }
            v1 = 28;
        }
    } else if (a2 > -1348268596) {
        if (a2 == -1348268595) {
            v1 = 36;
        } else {
            if (a2 != -1313864357) {
                return 0;
            }
            v1 = 24;
        }
    } else if (a2 == -2137382550) {
        v1 = 32;
    } else {
        if (a2 != -1526293199) {
            return 0;
        }
        v1 = 20;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
