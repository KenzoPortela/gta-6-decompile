#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_140537360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145320d40.h"

uint64_t sub_140537320(uint32_t a1)
{
    uint16_t v1;

    sub_140004b40(&g_14aa283a0);
    v1 = *(uint16_u *)(sub_145320d40(a1) + 24);
    sub_140537360(v1);
    return sub_144d9dab0(&g_14aa283a0);
}
