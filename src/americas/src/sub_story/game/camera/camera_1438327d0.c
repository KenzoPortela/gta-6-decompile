#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438327d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"

void sub_1438327d0(void *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144dd0a10(a2) + 5504);
    *(uint8_t *)(a1 + 5) = v1;
    *(uint8_t *)(a1 + 4) = v1 ^ 1;
    return;
}
