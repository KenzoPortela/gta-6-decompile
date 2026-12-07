#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412267b0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140004390(struct s_140004390_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0x20_8 != 0) {
        v1 = a1->f0x48_32;
        if (v1 != -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_143dde930(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104, v1);
        }
        v2 = a1->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_1412267b0((void *)a1 + 8); return;
}
