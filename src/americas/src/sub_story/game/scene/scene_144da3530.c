#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da3530.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"

int32_t sub_144da3530(void)
{
    uint8_t local_10[16];

    sub_144da3570(local_10);
    return sub_144da3550(*(uint64_u *)&local_10[8]);
}
