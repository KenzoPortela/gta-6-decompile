#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaba20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145386ed0.h"
#include "americas/src/sub_story/game/camera/camera_1457f3160.h"
#include "americas/src/sub_story/game/scene/scene_14591eef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c5a0.h"

uint64_t sub_141aaba20(void)
{
    sub_145d8c5a0();
    sub_140004b40(&g_147128880);
    sub_145386ed0();
    sub_1457f3160();
    sub_1459f1420();
    sub_14591eef0(*(uint64_u *)&g_14712b5f0);
    return sub_144d9dab0(&g_147128880);
}
