#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411fb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 986482691) {
        if (a2 == -1112041971) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 20;
        } else {
            if (a2 != 859332220) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 21;
        }
    } else if (a2 == 986482691) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 22;
    } else if (a2 == 1924237876) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (a2 != 2110682465) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
