#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

uint64_t sub_14240e6d0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -1063936156) {
        if (__builtin_expect(!!(a2 < -690686947), 0)) {
            if (a2 == -1063936155) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 116;
            } else {
                if (a2 != -1047479735) {
                    return sub_140ca69e0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 100;
            }
        } else if (a2 == -690686947) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 120;
        } else if (a2 == 598583406) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 124;
        } else {
            if (a2 != 1509277591) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 92;
        }
    } else if (a2 < -1891208639) {
        if (!(a2 == -2037506866)) {
            if (a2 != -1917736393) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 128;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 104;
        }
    } else if (a2 == -1891208639) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 108;
    } else if (a2 == -1571581523) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 112;
    } else {
        if (a2 != -1193573838) {
            return sub_140ca69e0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 84;
    }
    return v1;
}
