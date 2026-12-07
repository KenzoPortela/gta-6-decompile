#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dec90.h"

void *sub_1407dec90(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a2 <= a3 ? 0 : a1 + ((uint64_t)a3 << 3) + 4));
}
