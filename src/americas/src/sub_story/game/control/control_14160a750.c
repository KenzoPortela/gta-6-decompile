#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14160a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_14160a750(void *a1, uint16_t a2, struct s_14160a750_2 *a3)
{
    uint64_t v1, v2, v3;
    float v4;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 6;
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + v2 + 8;
            v4 = *(float_u *)v3;
            *(float_u *)v3 = v4 + *(float_u *)(sub_144e63cf0(a3->f0x20_64, a3->f0x9c_32) + 40);
            v2 = v2 + 64;
        } while (v1 != v2);
    }
    return;
}
