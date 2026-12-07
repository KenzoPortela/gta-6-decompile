#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5ae50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_140d5ae50(struct s_140d5ae50_0 *a1)
{
    int8_t v1;
    uint8_t v2;

    v1 = a1->f0x19d7_8;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        sub_140d5aea0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1368), a1);
        v2 = a1->f0x19d7_8;
    } else {
        v2 = v1;
    }
    a1->f0x19d7_8 = (v2 & 0x3f) | 0x80;
    return;
}

void sub_140d5aea0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140d5aea0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab250;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
