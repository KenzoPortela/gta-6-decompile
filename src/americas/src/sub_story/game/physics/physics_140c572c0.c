#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c572c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/script/script_141f95920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_140c572c0(struct s_140c572c0_0 *a1)
{
    uint32_t v1, v2, v4, v10;
    void *v3;
    uint64_t v5, v6, v7;
    uint8_t v8;
    struct s_140c572c0_33 *v9;

    if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 16) & 2) != 0) {
        return;
    }
    sub_140c573d0(a1);
    v1 = *(uint32_u *)&g_14a4a0424;
    if (v1 == *(uint32_u *)&g_14a4a0420) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_14a4a0424;
        if (v4 != 0) {
            memcpy(v3, *(uint64_u *)&g_14a4a0428, (uint64_t)v4 << 2);
        }
        v5 = *(uint64_u *)&g_14a4a0428;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(ptr_u *)&g_14a4a0428 = v3;
        *(uint32_u *)&g_14a4a0420 = v2;
        v6 = *(uint32_u *)&g_14a4a0424;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_14a4a0428;
    }
    *(uint32_u *)&g_14a4a0424 = v6 + 1;
    v7 = (uint32_t)v6;
    if (v3 != NULL) {
        *(uint32_u *)(v3 + (v7 << 2)) = 0x1ffff;
    }
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v3 + (v7 << 2)) = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    return;
}

void sub_140c573d0(struct s_140c573d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140bb8540(a1->f0x9c_32) + 16;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    sub_1404323b0(a1->f0x9c_32);
    sub_141f95920(a1);
    a1->f0xc2_16 = a1->f0xc0_16;
    return;
}
