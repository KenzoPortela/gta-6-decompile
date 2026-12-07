#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418310.h"

uint64_t sub_142418310(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 >= 525469406) {
        if (__builtin_expect(!!(a2 < 1746230403), 0)) {
            if (__builtin_expect(!!(a2 == 525469406), 0)) {
                v1 = 8;
                v2 = 12;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 1134221673) {
                return 0;
            }
            v1 = 36;
        } else {
            if (a2 == 1865169056) {
                v1 = 28;
                v2 = 3;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 == 1771412351) {
                v1 = 24;
                v2 = 12;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 1746230403) {
                return 0;
            }
            v1 = 12;
        }
        v2 = 4;
        *(uint32_u *)a3 = v2;
        return (uint64_t)a1 + v1;
    }
    if (!(a2 > -284031151)) {
        if (a2 != -1284407285) {
            if (a2 != -596433036) {
                return 0;
            }
            v1 = 16;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 32;
    } else {
        if (a2 == -284031150) {
            v1 = 40;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != -60494493) {
            return 0;
        }
        v1 = 20;
    }
    v2 = 3;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
