#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6d50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145cb6d50(void)
{
    uint64_t v1, v2, v3;

    v1 = sub_1414e70e0();
    sub_140004b40(&g_1476b9560);
    *(uint64_u *)&g_1476b9580 = v1;
    *(uint8_t *)&g_1476baac8 = 1;
    sub_144d9dab0(&g_1476b9560);
    v2 = sub_1414e70e0();
    sub_140004b40(&g_1476baad0);
    *(uint64_u *)&g_1476baaf0 = v2;
    *(uint8_t *)&g_1476bbe38 = 1;
    sub_144d9dab0(&g_1476baad0);
    v3 = sub_1414e70e0();
    sub_140004b40(&g_1476bbe40);
    *(uint64_u *)&g_1476bbe60 = v3;
    *(uint8_t *)&g_1476bca28 = 1;
    sub_144d9dab0(&g_1476bbe40); return;
}
