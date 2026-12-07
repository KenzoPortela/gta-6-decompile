#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1457907f0_0 *sub_1457907d0(struct s_1457907f0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1457907f0(a1);
    return a1;
}

void sub_1457907f0(struct s_1457907f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 0xf3c0);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2600;
    return;
}
