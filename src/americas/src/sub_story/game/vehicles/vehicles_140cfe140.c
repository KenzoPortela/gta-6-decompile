#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"

void *sub_140cfe140(void)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_148fcfa2c;
    v2 = v1 < 3 ? v1 : 3;
    return (void *)(((uint64_t)(uint32_t)(~(v2 >> 31) & v2) << 4) + 0x1487674b8);
}
