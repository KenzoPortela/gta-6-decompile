#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240fab0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -268899948) {
        if (a2 > -712313750) {
            if (!(a2 == -712313749)) {
                if (a2 != -330326987) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 28;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 48;
            }
        } else if (a2 == -2116002469) {
            v1 = (uint64_t)a1 + 12;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -1604916159) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 56;
        }
    } else if (a2 < 243687915) {
        if (!(a2 == -268899948)) {
            if (a2 != -74380706) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 40;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        }
    } else if (a2 == 243687915) {
        v1 = (uint64_t)a1 + 32;
        *(uint32_u *)a3 = 13;
    } else if (a2 == 869685228) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 64;
    } else {
        if (a2 != 1926333213) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 72;
    }
    return v1;
}
