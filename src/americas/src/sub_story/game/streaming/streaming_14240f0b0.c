#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240f0b0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -1795553253) {
        if (a2 == -2142226670) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != -1980397915) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 20;
        }
    } else if (a2 == 1346030497) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 24;
    } else if (a2 == 1297786879) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 28;
    } else {
        if (a2 != -1795553253) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
