#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308ab00.h"

void *sub_14308ab00(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a2 <= a3 ? 0 : ((uint64_t)a3 << 4) + a1));
}
