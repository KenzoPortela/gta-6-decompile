#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/system/system_1416f7da0.h"
#include "americas/src/sub_story/game/task/ai_142ce0cf0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

uint64_t class_14635c460::vf19(struct s_140afadc0_1 *a2)
{
    struct s_1457b7f30_32 *v1;
    struct s_1457b7f30_33 *v2;
    uint8_t v3;
    struct s_1457b7f30_34 *v4;
    uint32_t v5;

    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->vf19(a2);
    v1 = (struct s_1457b7f30_32 *)a2->f0x108_64;
    v2 = (struct s_1457b7f30_33 *)sub_144dd0bd0(v1->f0x68_32);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v1->f0x127c_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v2 = (struct s_1457b7f30_33 *)(uint64_t)v5;
    }
    return (uint64_t)v2;
}
