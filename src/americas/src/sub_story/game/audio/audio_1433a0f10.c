#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a0f10.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_1433a0f10(struct s_1433a0f10_0 *a1, struct s_14095b900_0 *a2)
{
    uint64_t v1, v5;
    struct s_1433a0f10_32 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_1433a0f10_32 *)sub_140058310(local_38, v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e911f0(v2, local_48, (void *)a1 + 32);
    v3 = a1->f0x60_32;
    sub_1452303e0(v2, v3);
    v2->f0x400_8 = 1;
    v2->f0x424_32 = v3;
    v4 = a1->f0x7d_8;
    v2->f0x388_8 = a1->f0x7e_8 == 0 ? (uint32_t)v4 : (uint32_t)(uint8_t)(v4 + 2);
    if ((*(uint8_t *)(v2->f0x0_64 + 85) & 2) != 0) {
        v5 = sub_14095b900(a2);
        sub_14095b8a0(v2, (uint32_t)v5);
    }
    sub_144e90390(v2, 0x96beeca0, a1->f0x64_32);
    sub_144e90390(v2, 0x4fbb9cf3, a1->f0x68_32);
    sub_144e90390(v2, 0x56806e53, a1->f0x6c_32);
    sub_144e90390(v2, 0x644dcf02, a1->f0x70_32);
    sub_144e90390(v2, 0xf66d3b99, a1->f0x74_32);
    sub_144e90390(v2, 0x87e0bb2a, a1->f0x78_32);
    if (local_49 == 1) {
        v6 = v2->f0x3bc_32;
        v2->f0x3bc_32 = (a1->f0x7c_8 == 0 ? v6 : v6 | 0x10) | 0x4000000;
        sub_140b6c9d0(v2); return;
    }
    return;
}
