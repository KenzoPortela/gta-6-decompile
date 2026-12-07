#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411e90(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 1107624870), 0)) {
        if (__builtin_expect(!!(a2 > 1801607723), 1)) {
            if (!(a2 == 1801607724)) {
                if (a2 != 1801843832) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 36;
            } else {
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 24;
            }
        } else if (a2 == 1107624871) {
            v1 = (uint64_t)a1 + 52;
            *(uint32_u *)a3 = 10;
        } else {
            if (a2 != 1738795130) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 > -675676540) {
        if (!(a2 == -675676539)) {
            if (__builtin_expect(!!(a2 != 456268947), 0)) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 20;
        } else {
            *(uint32_u *)a3 = 10;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 == -1722822202) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 28;
    } else {
        if (a2 != -1184233675) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 10;
        v1 = (uint64_t)a1 + 44;
    }
    return v1;
}
