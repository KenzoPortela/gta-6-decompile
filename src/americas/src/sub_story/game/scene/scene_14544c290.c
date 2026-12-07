#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544c290.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"

void sub_14544c290(struct class_14633bd80 *a1)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    sub_14546e170(sub_144db7870(a1->f0x8_64), 11);
    a1->f0x11c_32 = 0;
    sub_140018ce0(a1->f0x120_64);
    a1->f0x120_64 = 0;
    a1->f0x118_32 = 0;
    sub_140018ce0(0);
    a1->f0x120_64 = 0;
    sub_14544c3d0((void *)a1 + 248);
    a1->f0x10c_32 = 0;
    sub_140018ce0(a1->f0x110_64);
    a1->f0x110_64 = 0;
    a1->f0x108_32 = 0;
    sub_140018ce0(0);
    a1->f0x110_64 = 0;
    a1->f0xec_32 = 0;
    sub_140018ce0(a1->f0xf0_64);
    a1->f0xf0_64 = 0;
    a1->f0xe8_32 = 0;
    sub_140018ce0(0);
    a1->f0xf0_64 = 0;
    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xd4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                *(uint128_u *)v1 = 0;
                v4 = a1->f0xd4_32 - 1;
                a1->f0xd4_32 = v4;
                v3 = v4;
            }
            v1 = v1 + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0xd8_64;
    }
    sub_140018ce0(v1);
    a1->f0xd8_64 = 0;
    a1->f0xd0_32 = 0;
    sub_140018ce0(0);
    a1->f0xd8_64 = 0;
    a1->f0x1c_32 = 0;
    v5 = (void *)a1->f0x20_64;
    if ((uint64_t)a1 + 40 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x18_32 = 8;
    a1->f0x20_64 = 0;
    return;
}

void sub_14544c3d0(struct s_14544c3d0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint8_t *)(v5 + 10) == 0) {
                v6 = *(ptr_u *)v5;
                VCALL(v6, 2)(v6);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0xffff;
    a1->f0x14_32 = 0;
    sub_140018ce0(v1);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
