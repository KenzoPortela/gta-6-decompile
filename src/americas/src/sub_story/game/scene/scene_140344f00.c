#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

void sub_140344f00(struct s_140344f00_0 *a1)
{
    uint64_t v1;

    v1 = sub_140344f30(*(uint32_u *)(a1->f0x8_64 + 32));
    a1->f0x18_64 = 0;
    a1->f0x20_64 = v1;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return;
}

uint64_t sub_140344f30(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return (uint64_t)sub_144e7b680;
    }
    return *(uint64_u *)(g_1465ec4a0 + ((uint64_t)v1 << 3));
}
