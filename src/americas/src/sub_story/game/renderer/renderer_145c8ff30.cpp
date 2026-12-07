#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c8ff30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/animation/animation_142224350.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

struct class_146187b70 *class_146187b70::ctor_20()
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    this->f0x1f_8 = 0;
    this->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(uint8_t *)&g_147445f20 = *(uint8_t *)&g_147445f20 | 3;
    *(uint8_t *)&g_147445f1c = 131;
    *(uint32_u *)&g_147445f18 = (*(uint32_u *)&g_147445f18 & 0xfffff800) | 0x41;
    v1 = sub_14501ad20();
    *(uint32_u *)&g_147445f20 = (*(uint32_u *)&g_147445f20 & 0xfffffffb) + ((uint64_t)((uint32_t)v1 == 2) << 2);
    v2 = sub_14501ad20();
    v3 = *(uint32_u *)&g_147445f20;
    *(uint32_u *)&g_147445f20 = (v3 & 0x10) ^ (uint32_t)((v3 & 0xfffffff7) + ((uint64_t)((uint32_t)v2 == 1) << 3));
    sub_14501ad20();
    *(uint8_t *)&g_147445f20 = *(uint8_t *)&g_147445f20 & 0xdf;
    v4 = sub_14501ad20();
    *(uint32_u *)&g_147445f20 = (*(uint32_u *)&g_147445f20 & 0xffffffbf) | ((uint32_t)((uint32_t)v4 == 2) << 6);
    return this;
}
