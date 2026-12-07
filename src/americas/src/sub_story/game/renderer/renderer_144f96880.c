#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96880.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

int32_t sub_144f96880(uint64_t a1, uint64_t a2)
{
    return *(uint32_u *)(g_1475de4a0 + ((uint64_t)*(uint8_t *)(a1 + a2) << 2));
}
