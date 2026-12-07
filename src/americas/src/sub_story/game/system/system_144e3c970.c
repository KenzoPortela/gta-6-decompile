#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c970.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"

void sub_144e3c970(struct s_144e3c970_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(a1->f0x28_64, a3, &local_14) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144e3c9c0((void *)a1 + 32, a2, local_14, a4); return;
}
