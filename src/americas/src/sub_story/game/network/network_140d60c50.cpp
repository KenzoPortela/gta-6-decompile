#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60c50.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

uint64_t class_1461d85c0::vf2(struct s_140d60c50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x34_32 = a2->f0x20_32;
    if (*(uint64_u *)&g_1475a0bd0 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a0bb0)), a2->f0x24_32);
    }
    this->f0x30_32 = v1;
    v2 = a2->f0x30_64;
    this->f0x40_64 = v2;
    this->f0x49_8 = a2->f0x28_f32 > 0.0f;
    return v2;
}
