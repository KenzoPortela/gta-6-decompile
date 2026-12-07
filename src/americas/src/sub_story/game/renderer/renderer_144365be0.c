#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365be0.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"

void *sub_144365be0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1443657e0(a1);
    return (void *)(v1 != 0 ? v1 + 160 : (uint64_t)&g_1465b6700);
}
