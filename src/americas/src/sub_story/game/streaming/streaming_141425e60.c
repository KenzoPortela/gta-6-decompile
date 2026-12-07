#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141425e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"

void sub_141425e60(struct s_141425e60_0 *a1, uint64_t a2)
{
    a1->f0x2_16 = ((uint32_t)a1->f0x2_16 & 2) + (a2 << 2) + 1;
    return;
}
