#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f6f190(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_147528b28);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)&g_147528c10 > 0);
    sub_144d9dab0(&g_147528b28);
    return v1;
}
