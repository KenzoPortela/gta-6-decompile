#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f5b0.h"

void *sub_14195f5b0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a1 <= a3 ? 0 : a2 + ((uint64_t)a3 << 3)));
}
