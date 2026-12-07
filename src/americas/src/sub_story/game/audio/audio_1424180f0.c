#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424180f0.h"

uint64_t sub_1424180f0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 394440108) {
        if (a2 > 1451612405) {
            if (__builtin_expect(!!(a2 == 1451612406), 0)) {
                v1 = 28;
                v2 = 6;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 1473545552) {
                return 0;
            }
            v1 = 16;
        } else {
            if (a2 != 394440109) {
                if (a2 != 717430142) {
                    return 0;
                }
                v1 = 24;
                v2 = 6;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 12;
        }
    } else if (a2 > -246221676) {
        if (a2 == -246221675) {
            v1 = 4;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != -76765217) {
            return 0;
        }
        v1 = 32;
    } else {
        if (a2 != -1967290881) {
            if (a2 != -1956453622) {
                return 0;
            }
            v1 = 20;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 36;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
