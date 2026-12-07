#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1448b69c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_1448b69c0(struct s_1448b69c0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_1452d88f0((uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_144f5d9a0(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
