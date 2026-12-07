#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424103d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_1424103d0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 < -619181155), 0)) {
        if (__builtin_expect(!!(a2 > -883979315), 0)) {
            if (a2 == -883979314) {
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 164;
            } else if (a2 == -839776163) {
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 112;
            } else {
                if (a2 != -725733763) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 148;
            }
        } else if (a2 == -1989356948) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 136;
        } else if (a2 == -1968912747) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        } else {
            if (a2 != -1317128291) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 156;
        }
    } else if (a2 < -67626978) {
        if (a2 == -619181155) {
            v1 = (uint64_t)a1 + 144;
            *(uint32_u *)a3 = 9;
        } else if (a2 == -499269336) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 104;
        } else {
            if (a2 != -115387829) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 120;
        }
    } else if (a2 > 368667152) {
        if (__builtin_expect(!!(a2 == 368667153), 1)) {
            v1 = (uint64_t)a1 + 116;
            *(uint32_u *)a3 = 9;
        } else {
            if (a2 != 1958997339) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 124;
        }
    } else if (a2 == -67626978) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 132;
    } else {
        if (a2 != 299309604) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 128;
    }
    return v1;
}
