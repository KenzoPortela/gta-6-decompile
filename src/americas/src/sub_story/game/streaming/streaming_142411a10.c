#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411a10(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 60610520) {
        if (a2 < 1469100510) {
            if (a2 == 60610521) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 72;
            } else if (a2 == 596350277) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 52;
            } else {
                if (a2 != 1201498163) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 12;
            }
        } else if (a2 > 1897158984) {
            if (a2 == 1897158985) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 76;
            } else {
                if (a2 != 2000939657) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 36;
            }
        } else if (a2 == 1469100510) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 92;
        } else {
            if (a2 != 1610849681) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 5;
            v1 = (uint64_t)a1 + 70;
        }
    } else if (a2 < -1086543899) {
        if (a2 == -2099149706) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 60;
        } else if (a2 == -1493922565) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 84;
        } else {
            if (a2 != -1269649286) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 > -201630511) {
        if (a2 == -201630510) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 44;
        } else {
            if (a2 != 14193554) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == -1086543899) {
        *(uint32_u *)a3 = 5;
        v1 = (uint64_t)a1 + 68;
    } else {
        if (a2 != -961423641) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}
