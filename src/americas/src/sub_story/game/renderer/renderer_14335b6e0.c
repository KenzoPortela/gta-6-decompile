#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b6e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_14335b6e0(uint32_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_14335b6e0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_14335b6e0_32 *)sub_14108d5b0(a1, 0);
    if (v1 != NULL) {
        local_78 = u128(0x3f800000, 0x0);
        v2 = *(uint128_t *)a3;
        local_88 = *(uint128_t *)a2;
        local_a8 = v2;
        sub_1454f4db0(local_68, &local_88, &local_a8, &local_78);
        sub_144e911f0(v1, local_98, local_68);
        sub_144e90390(v1, 0xaa4896aa, a4);
        if ((*(uint8_t *)(v1->f0x0_64 + 85) & 2) != 0) {
            v3 = sub_14095b900(a5);
            sub_14095b8a0(v1, (uint32_t)v3);
        }
        sub_140b6c9d0(v1);
    }
    return;
}
