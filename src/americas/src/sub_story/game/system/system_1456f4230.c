#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f4230.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_1456f4230(uint64_t a1)
{
    struct s_140054d50_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 88);
    if (__builtin_expect(!!((uint8_t)sub_1456f4280(v1, a1) != 0), 0)) {
        return;
    }
    sub_1459bb930(v1, a1); return;
}

int8_t sub_1456f4280(struct s_1456f4280_0 *a1, uint64_t a2)
{
    struct s_1456f4280_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x197_8 != 1), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499aae40;
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}
