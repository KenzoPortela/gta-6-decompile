#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411300.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411300(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 487057996) {
        if (!(a2 == 487057997)) {
            if (a2 != 1637251973) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 12;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 24;
        }
    } else if (a2 == -1733549850) {
        v1 = (uint64_t)a1 + 20;
        *(uint32_u *)a3 = 12;
    } else {
        if (a2 != 97713686) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}
