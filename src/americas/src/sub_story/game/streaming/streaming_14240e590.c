#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e590.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240e590(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 817677761), 0)) {
        if (__builtin_expect(!!(a2 < 1349369538), 1)) {
            if (!(a2 == 817677762)) {
                if (a2 != 875969243) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 24;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 60;
            }
        } else if (a2 == 1349369538) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 32;
        } else if (a2 == 1558631570) {
            v1 = (uint64_t)a1 + 68;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != 1562475216) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            v1 = (uint64_t)a1 + 52;
            *(uint32_u *)a3 = 13;
        }
    } else if (a2 < -346371354) {
        if (__builtin_expect(!!(a2 == -512642393), 1)) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != -358056630) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 == -346371354) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 12;
    } else if (a2 == 227428428) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    } else {
        if (a2 != 741794517) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}
