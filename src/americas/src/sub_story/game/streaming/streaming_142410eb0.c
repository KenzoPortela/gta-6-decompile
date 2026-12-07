#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142410eb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 999641843) {
        if (__builtin_expect(!!(a2 < 1305479567), 0)) {
            if (a2 == 999641844) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 44;
            } else if (a2 == 1109131932) {
                v1 = (uint64_t)a1 + 68;
                *(uint32_u *)a3 = 13;
            } else {
                if (a2 != 1257295366) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 96;
                *(uint32_u *)a3 = 13;
            }
        } else if (a2 > 1357753376) {
            if (!(a2 == 1357753377)) {
                if (a2 != 2110682465) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 28;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 76;
            }
        } else if (a2 == 1305479567) {
            v1 = (uint64_t)a1 + 36;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != 1350886346) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 < -524698775) {
        if (__builtin_expect(!!(a2 == -1492192396), 0)) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 88;
        } else if (a2 == -1413437766) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 108;
        } else {
            if (a2 != -929058194) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 60;
        }
    } else if (a2 > 499747948) {
        if (!(a2 == 499747949)) {
            if (a2 != 965008703) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 84;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 104;
        }
    } else if (a2 == -524698775) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 52;
    } else {
        if (a2 != 342085327) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}
