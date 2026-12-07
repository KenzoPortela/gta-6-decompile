#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240dae0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -59740177) {
        if (__builtin_expect(!!(a2 == -1727482146), 1)) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        } else if (a2 == -792008446) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 48;
        } else {
            if (a2 != -312646321) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 > 1271121310) {
        if (!(a2 == 1271121311)) {
            if (a2 != 1856081609) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            v1 = (uint64_t)a1 + 28;
            *(uint32_u *)a3 = 13;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 44;
        }
    } else if (a2 == -59740177) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 40;
    } else {
        if (a2 != 975516570) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
