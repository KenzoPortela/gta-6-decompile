#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

void *sub_144da2d90(struct s_144da2d90_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v5;
    uint16_t v3;
    uint32_t v4, v6;

    v1 = a4 + 16;
    sub_144da2e30(a1, v1);
    a1->f0x18_64 = a1->f0x18_64 | ((uint64_t)1 << (a3 & 0x3f));
    a1->f0x20_32 = a1->f0x20_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    a1->f0x24_16 = a1->f0x24_16 + 1;
    v2 = (void *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
    v3 = a1->f0x2a_16;
    v4 = (uint32_t)((uint64_t)v3 + 1) & 0xfff;
    a1->f0x2a_16 = ((uint32_t)v3 & 0xfffff000) | v4;
    v5 = v2 + 12;
    v6 = *(uint32_u *)v5 & 0xffffe000;
    *(uint32_u *)(v2 + 8) = a2;
    *(uint8_t *)(v2 + 15) = a3;
    *(uint8_t *)(v2 + 14) = v1;
    *(uint16_u *)v5 = v6 | v4;
    *(uint64_u *)v2 = 0;
    return v2;
}
