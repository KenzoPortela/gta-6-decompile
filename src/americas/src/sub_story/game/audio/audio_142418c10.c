#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418c10.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"

void *sub_142418c10(void *a1, int32_t a2, void *a3)
{
    void *v1;

    if (a2 < 503605524) {
        if (__builtin_expect(!!(a2 < -1364409504), 0)) {
            if (a2 == -2018114112) {
                v1 = a1 + 52;
                *(uint32_u *)a3 = 13;
            } else {
                if (a2 != -1972864971) {
                    return sub_142418920(a1, (uint32_t)a2, a3);
                }
                v1 = a1 + 28;
                *(uint32_u *)a3 = 13;
            }
        } else if (a2 == -1364409504) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 44;
        } else if (a2 == -451259715) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 92;
        } else {
            if (a2 != -73290408) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 60;
        }
    } else if (a2 > 1604811166) {
        if (a2 == 2003585540) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 68;
        } else if (a2 == 1660834751) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 76;
        } else {
            if (a2 != 1604811167) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = a1 + 16;
        }
    } else if (a2 == 503605524) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 36;
    } else if (a2 == 877827381) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 84;
    } else {
        if (a2 != 966654654) {
            return sub_142418920(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = a1 + 20;
    }
    return v1;
}
