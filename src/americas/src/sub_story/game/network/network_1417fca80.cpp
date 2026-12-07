#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1417fcb10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void class_1463094e0::vf5()
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = *(uint32_u *)(this->vt->vf12__purecall(this)   + 12);
    this->sub_1417fcb10(&local_1c);
    sub_1417fcad0(local_1c, v1); return;
}

uint64_t class_14630a2a0__vf12(void)
{
    return (uint64_t)&g_14abcc4b8;
}

void sub_1417fcad0(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)a2 << 3)) + 8), &local_c, a1);
    sub_144f66640(local_c, 16); return;
}
