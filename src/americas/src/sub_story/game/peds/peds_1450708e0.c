#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450708e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143c92130.h"
#include "americas/src/sub_story/game/peds/peds_144408830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

void sub_1450708e0(struct s_1450708e0_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1450708e0_32 *v3;
    struct s_1450708e0_33 *v4;
    bool v5;
    uint64_t v6;
    struct s_1400b25e0_0 *v7;
    uint8_t local_32;
    uint8_t local_31;

    v1 = a1->f0x1d78_16;
    v2 = (void *)a1->f0x1d70_64;
    v3 = (struct s_1450708e0_32 *)sub_145070b10(v2, v1);
    v4 = (struct s_1450708e0_33 *)sub_145070b40(v2, v1);
    v5 = v3->f0x30_8 != 0;
    if (!v5 && a1->f0x6ed4_8 == 0 && v4->f0x1c_8 == 0 && a1->f0x6ed5_8 != 1) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v6);
    if (v5) {
        sub_14017c310(v7, 0x7864e8de, (void *)v3 + 28, 0x8000);
        sub_14017c310(v7, 0x217c9c78, (void *)v3 + 36, 0x8000);
        sub_14017c310(v7, 0x9f45d7fc, (void *)v3 + 32, 0x8000);
        local_31 = v3->f0x2c_32 == 1;
        sub_140264ac0(v7, 0xb705ca7f, &local_31, 0x8000);
        local_32 = v3->f0x2c_32 == 2;
        sub_140264ac0(v7, 0xf601cd17, &local_32, 0x8000);
        a1->f0x6ed4_8 = 1;
    } else if (a1->f0x6ed4_8 == 1) {
        sub_1400b25e0(v7, 0x7864e8de);
        sub_1400b25e0(v7, 0x217c9c78);
        sub_1400b25e0(v7, 0x9f45d7fc);
        sub_1402191e0(v7, 0xb705ca7f);
        sub_1402191e0(v7, 0xf601cd17);
        a1->f0x6ed4_8 = 0;
    }
    if (v4->f0x1c_8 == 1) {
        sub_14017c310(v7, 0x1849e7bc, (void *)v4 + 24, 0x8000);
        sub_14017c310(v7, 0x91dfccc8, (void *)v4 + 20, 0x8000);
        sub_14017c310(v7, 0xf92f1d0c, (void *)v4 + 16, 0x8000);
        a1->f0x6ed5_8 = 1;
    } else if (a1->f0x6ed5_8 == 1) {
        sub_1400b25e0(v7, 0x1849e7bc);
        sub_1400b25e0(v7, 0x91dfccc8);
        sub_1400b25e0(v7, 0xf92f1d0c);
        a1->f0x6ed5_8 = 0;
    }
    return;
}

void *sub_145070b10(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 4624 : (uint64_t)&g_147614270);
}

void *sub_145070b40(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 3856 : (uint64_t)&g_1476142b0);
}
