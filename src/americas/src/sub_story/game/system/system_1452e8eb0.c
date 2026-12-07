#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e8eb0.h"

void *sub_1452e8eb0(int32_t a1, uint64_t a2, int32_t a3)
{
    return (void *)(a3 < 0 ? 0 : (a1 <= a3 ? 0 : a2 + ((uint64_t)(uint32_t)a3 << 3)));
}
