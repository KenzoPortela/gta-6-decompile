#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/system/system_140f9f110.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_145765ab0.h"

int32_t class_146516590::vf17()
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1414faf90_32 *v2;
    void *v3;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return v1;
    }
    v2 = (struct s_1414faf90_32 *)this->f0x10_64;
    sub_1414fb130(v2);
    v3 = ((char *)((void *)this)) + 816;
    sub_1414fbbd0(v3, v2, 1);
    if ((uint8_t)sub_1414fb020(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        if ((uint8_t)sub_1414fb060(*(uint64_u *)(this->f0x10_64 + 56)) != 0) {
            sub_145765ab0(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg);
        }
    }
    sub_1414fb660(((struct s_1414fb660_0 *)(v3)), v2);
    return 0;
}

int8_t sub_1414fb020(uint32_t a1)
{
    struct s_1414fb020_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1414fb020_32 *)sub_1450f21c0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64)));
        v2 = (uint8_t)v3 ^ 1;
    }
    v4 = (uint8_t)sub_140f9f160(a1) | v2;
    return v4;
}

int32_t sub_1414fb060(uint64_t a1)
{
    struct s_1414fb060_32 *v1;
    struct s_1414fb060_33 *v2;
    uint8_t local_bd8[16];
    uint8_t local_bc8[1680];
    uint64_t local_538;

    sub_144eea110(((struct s_144ee9d60_0 *)(&local_538)), ((void *)(a1)), 0);
    if (local_538 == 0) {
        return 0;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bc8)), ((struct class_1461bf888 *)(&local_538)), 0);
    *(ptr_u *)local_bd8 = local_bc8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
    v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
        return 0;
    }
    for (;;) {
        v2 = (struct s_1414fb060_33 *)sub_1451f53e0(v1->f0x664_32);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            if ((uint8_t)sub_1453d8230(v2->f0x9c_32) != 0) {
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
                return ((uint64_t)local_bd8 & 0xffffffffffffff00) | 1;
            }
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
        if (v1 == NULL) break;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
    return 0;
}
