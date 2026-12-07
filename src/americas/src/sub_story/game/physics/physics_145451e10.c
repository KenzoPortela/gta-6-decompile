#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145451e10.h"

void *sub_145451e10(int32_t a1)
{
    int32_t v1;

    v1 = a1 < 3 ? a1 : 3;
    return (void *)g_146b4d760 + ((uint64_t)(uint32_t)(~(v1 >> 31) & v1) << 8);
}
