#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411cb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 652648578), 0)) {
        if (__builtin_expect(!!(a2 < 808732603), 1)) {
            if (!(a2 == 652648579)) {
                if (a2 != 718106786) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 36;
            } else {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 40;
            }
        } else if (a2 == 808732603) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 48;
        } else if (a2 == 1338137340) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 28;
        } else {
            if (a2 != 1731016254) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 52;
        }
    } else if (a2 < -494833017) {
        if (!(a2 == -892126713)) {
            if (a2 != -603549105) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 44;
        } else {
            v1 = (uint64_t)a1 + 24;
            *(uint32_u *)a3 = 9;
        }
    } else if (a2 == -494833017) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 20;
    } else if (a2 == -278740340) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 32;
    } else {
        if (__builtin_expect(!!(a2 != 462390560), 0)) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
