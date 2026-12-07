#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1404b8210.h"
#include "americas/src/sub_story/game/animation/animation_144e4eea0.h"

int8_t class_14668b920::vf2()
{
    uint64_t rdx;
    int32_t v1;
    uint16_t v2, v3;

    sub_144e4eea0(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), rdx);
    v1 = this->f0x18_32;
    v2 = this->f0x8_16;
    if ((*(uint8_t *)(*(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) + ((uint32_t)v1 & 0x7fffffff) + 8) & 8) != 0) {
        v3 = (uint32_t)v2 | 8;
    } else {
        v3 = (uint32_t)v2 & 0xfff7;
    }
    this->f0x8_16 = v3;
    return 1;
}
