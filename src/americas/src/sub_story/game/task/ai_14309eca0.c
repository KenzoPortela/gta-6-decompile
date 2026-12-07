#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14309eca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/task/ai_14309efb0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1457f4190.h"

struct s_14309eca0_0 *sub_14309eca0(struct s_14309eca0_0 *a1, void *a2, struct s_1450caf90_0 *a3, uint8_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    sub_1450caf90(a3, (void *)a1 + 8);
    *(v256_u *)((void *)a1 + 16) = *(v256_t *)&g_14616b180;
    *(v256_u *)((void *)a1 + 48) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    a1->f0x50_64 = 0xffffffff00000000;
    sub_141392430((void *)a1 + 96);
    a1->f0x90_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0x20ffffffff;
    a1->f0xb8_32 = 0;
    a1->f0xbc_8 = 0;
    sub_140cf22c0((void *)a1 + 192);
    *(uint128_t *)((void *)a1 + 208) = 0;
    sub_1457f4190((void *)a1 + 224);
    sub_1457f4190((void *)a1 + 352);
    *(uint128_t *)((void *)a1 + 480) = 0;
    a1->f0x1f0_64 = 0x7f7fffff7f7fffff;
    a1->f0x1f8_64 = 0x1000000;
    a1->f0x200_8 = 0;
    a1->f0x201_8 = a4;
    a1->f0x202_32 = 0x1000000;
    *(uint128_u *)((void *)a1 + 520) = 0;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0xc415d5d4;
    *(v256_u *)((void *)a1 + 560) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 592) = v256(0, 0, 0, 0);
    sub_14309edf0(a1);
    return a1;
}

void sub_14309edf0(struct s_14309edf0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_14309edf0_32 *v4;
    void *v5;

    v1 = sub_144e238f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = sub_144e238f0(*(uint32_u *)(a1->f0x8_64 + 156));
    v3 = a1->f0x201_8;
    a1->f0x202_8 = v3 != 0 ? (uint32_t)(uint8_t)v1 : (uint32_t)(uint8_t)v2;
    if (((uint8_t)v2 | (uint8_t)v1) == 0) {
        a1->f0x220_32 = 0x17900949;
    } else if (((uint8_t)v1 & v3) != 0 || (((uint8_t)v2 ^ 1) | v3) == 0) {
        a1->f0x220_32 = 0xc415d5d4;
    } else {
        a1->f0x220_32 = 0x1634ebd9;
    }
    sub_14309eeb0(a1);
    v4 = (struct s_14309edf0_32 *)a1->f0x0_64;
    v5 = (void *)(sub_144d9f7c0(v4->f0x9c_32) + 8144);
    sub_1431fdbd0(v5, v4);
    sub_140ac7530(v5, sub_14309f040, a1->f0x0_64); return;
}

void sub_14309eeb0(struct s_14309eeb0_0 *a1)
{
    uint32_t v1;
    struct s_141409cb0_0 *v2;
    struct s_14013fb30_0 *v3;
    uint64_t v4;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24[4];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_141409cb0_0 *)sub_144e6ea40(v1);
    v3 = (struct s_14013fb30_0 *)sub_144e6e9f0(v2);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        local_25 = 1;
        sub_140264ac0(v3, 0x54159f0, &local_25, 0x8000);
    }
    local_26 = a1->f0x201_8;
    sub_140264ac0(v3, 0xd0c7c177, &local_26, 0x8000);
    sub_14013fb30(v3, local_24, 0x91936ea7);
    v4 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 != 0) {
        sub_14013fb30(sub_144e6e9f0(v4), local_24, 0x91936ea7);
    }
    sub_1404b8950(v3, 0xc735fd64, local_24, 0x8000);
    sub_1402191e0(v3, 0xaa03fc7d);
    sub_141409cb0(v2, 0x65ee308); return;
}
