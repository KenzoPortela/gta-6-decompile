#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"

int8_t sub_141fb6c20(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    return ~(uint8_t)v1 & (*(uint16_u *)&g_14a9e90f0 != 0);
}
