#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f590.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/network/network_144e4baa0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

void sub_145c8f590(void)
{
    uint64_t v1;

    do {
        v1 = sub_144e4bad0();
        *(uint32_u *)&g_1471b6380 = v1;
        sub_144e52400(&g_1471b6388, (uint32_t)v1);
    } while ((uint32_t)v1 == 0);
    return;
}
