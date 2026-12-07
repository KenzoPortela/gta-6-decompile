#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240da90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

void *sub_14240da90(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xb8517013) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 13;
    return a1 + 12;
}
