#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ec4ea0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_145ec4ea0(struct s_145ec4ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v6, v8;
    uint8_t v3;
    void *v4;

    v1 = a1->f0x14_32;
    v2 = a2;
    if (v1 <= 15) {
        v3 = 16 / (uint16_t)(uint8_t)v1;
        v2 = -(uint32_t)v3 & (uint32_t)(v2 + v3 - 1);
    }
    v4 = (void *)sub_144d9c140(a1->f0x10_32, (uint32_t)v2 * (uint64_t)v1);
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        memcpy(v4, a1->f0x8_64, a1->f0x14_32 * (uint64_t)v5);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v2;
    v7 = a1->f0x4_32;
    v8 = a1->f0x14_32;
    memset(v4 + v8 * v7, 0, ((uint32_t)v2 - v7) * v8); return;
}
