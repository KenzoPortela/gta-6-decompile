#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144db6650.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_144f681f0.h"

int8_t class_146676980::vf2()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        sub_144db6690(((struct s_140034d40_0 *)(*(uint64_u *)(this->f0x28_64 + 16))), ((struct s_14003bdc0_0 *)(((char *)(v1)) + 1712)));
    }
    ((struct class_146676800 *)((struct class_146676800 *)this))->vf2();
    return 1;
}

void sub_144db6690(struct s_140034d40_0 *a1, struct s_144db66c0_0 *a2)
{
    sub_144db66a0(a1, a2); return;
}

void sub_144db66a0(struct s_140034d40_0 *a1, struct s_144db66c0_0 *a2)
{
    sub_144f681f0(a1, a2);
    sub_144db66c0(a2); return;
}

void sub_144db66c0(struct s_144db66c0_0 *a1)
{
    sub_144dd1b90(a1);
    sub_140018ce0(((void *)(a1->f0x8_64)));
    a1->f0x28_16 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t class_146676800::vf2()
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    uint16_t v4;

    v1 = this->f0x18_32;
    v2 = (uint32_t)v1 & 0x7fffffff;
    v3 = (uint32_t)this->f0x8_16 & 0xffffffe7;
    if ((*(uint8_t *)(*(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) + v2 + 8) & 8) != 0) {
        v4 = 8;
    } else {
        v4 = 16;
    }
    this->f0x8_16 = v4 | v3;
    return 1;
}
