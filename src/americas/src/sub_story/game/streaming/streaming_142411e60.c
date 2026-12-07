#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

void *sub_142411e60(void *a1, uint32_t a2, void *a3)
{
    void *v1;

    if (!(a2 == 0x83375477)) {
        if (a2 != 0xef95e673) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = a1 + 12;
    } else {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 20;
    }
    return v1;
}
