#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82910.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145459170.h"
#include "americas/src/sub_story/game/scene/scene_145459260.h"

void sub_140a82910(struct s_140a82910_0 *a1)
{
    uint64_t v1;

    a1->f0x110_8 = 1;
    if ((uint64_t)a1 == 0x14929c4f0) {
        a1->f0x20_64 = (uint64_t)&a1->f0x100_64;
        sub_145459170(a1); return;
    }
    if (a1->f0x108_16 != *(uint16_u *)&g_14929c5f8 && a1->f0x10a_16 != 0) {
        v1 = a1->f0x100_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145459260((void *)a1 + 256, &g_14929c5f0);
    a1->f0x20_64 = (uint64_t)&a1->f0x100_64;
    sub_145459170(a1); return;
}
