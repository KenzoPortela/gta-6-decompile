#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411c30(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -1110718007) {
        if (!(a2 == -1842789675)) {
            if (a2 != -1742163937) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 == -1110718007) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 44;
    } else if (a2 == 921044531) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 1540408273) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
