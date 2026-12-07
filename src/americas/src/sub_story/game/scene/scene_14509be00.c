#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509be00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_14509be00(uint64_t a1)
{
    uint64_t v1, v3, v4;
    struct s_14509be00_33 *v2;
    struct s_14509be00_35 *v5;
    uint16_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint32_t)0 >> 30) & 1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return ((uint32_t)0 >> 30) & 1;
    }
    v3 = v2->f0xf8_64;
    v4 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) == 0xfffe) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    v5 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v5->f0x10_8 != 6) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    if (v5->f0x88_64 == 0) {
        return ((uint32_t)v3 >> 30) & 1;
    }
    v6 = (uint16_t)sub_1403dc2f0(v2, v4);
    if (v6 != 0xffff) {
        return ((uint32_t)(v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4))) >> 30) & 1;
    }
    return ((uint32_t)0 >> 30) & 1;
}
