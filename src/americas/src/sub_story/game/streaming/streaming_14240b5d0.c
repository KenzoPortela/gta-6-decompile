#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240b5d0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (!(a2 == 0xf7544866)) {
        if (a2 != 0xc90b9ee) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 12;
    } else {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}
