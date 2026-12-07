#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

void *sub_14240a0f0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xe05824d4) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 17;
    return a1 + 16;
}
