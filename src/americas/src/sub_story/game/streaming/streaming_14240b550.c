#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b550.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240b550(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -596226742) {
        if (!(a2 == -1220244705)) {
            if (a2 != -805356389) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 16;
        } else {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == -596226742) {
        v1 = (uint64_t)a1 + 21;
        *(uint32_u *)a3 = 4;
    } else if (a2 == -566593858) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (a2 != -449872864) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}
