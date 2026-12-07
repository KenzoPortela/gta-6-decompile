#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4be20.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void *sub_145b4be20(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149a62018;
    if (v1 != NULL) {
        return v1;
    }
    return sub_141d68640(&g_149a62018, sub_144fc99c0(0, 0));
}
