#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240fbb0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x89f586a5) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 24;
    } else if (a2 == 0x53aaa037) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 0x94fa081b) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
