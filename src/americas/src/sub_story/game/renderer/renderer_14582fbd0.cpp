#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade240.h"
#include "americas/src/sub_story/game/physics/physics_1424e8960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14582fbd0(struct s_14192d780_1 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t local_a8[8];
    uint8_t local_a0[48];
    uint8_t local_70[15];
    uint8_t local_61[89];

    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_a8))->ctor_2(a1, a2, a3, a4, a5, a6);
    if (*(uint32_u *)&g_14763b9a8 - *(uint32_u *)&g_14763b9a4 < *(uint32_u *)&g_14763b9a0) {
        for (;;) {
            if (*(uint32_u *)&g_14763b9a8 - *(uint32_u *)&g_14763b9a4 >= *(uint32_u *)&g_14763b9a0) {
                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_a8))->dtor();
                return;
            }
            if ((uint8_t)((struct class_1461f7bf8 *)(local_a8))->sub_141ade1d0() != 0) {
                ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_a8))->dtor();
                return;
            }
        }
    }
    v1 = (uint64_t)local_61 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xbf800000bf800000;
        *(uint64_u *)(v1 + 16) = 0xbf800000bf800000;
        *(uint64_u *)(v1 + 24) = a2;
    }
    *(ptr_u *)&local_61[65] = (void *)sub_1424e8960;
    *(ptr_u *)&local_61[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_140d96ff0(((struct s_140d95680_0 *)(local_a0)), ((struct s_14006be10_32 *)(local_70)));
    ((struct class_1461f7bf8 *)((struct class_1461f7bf8 *)local_a8))->dtor();
    return;
}

struct class_1461f7bf8 *class_1461f7bf8::ctor_2(struct s_140d95680_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;
    struct s_14582fd40_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    this->vt = ((struct class_1461f7bf8_vtbl *)((void *)&g_1461f7bf8));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_14192d780(((struct s_140d95680_0 *)(((char *)((void *)this)) + 8)), a2);
    this->f0x30_64 = a3;
    v4 = (struct s_14582fd40_0 *)sub_144f97130(140);
    if (v4 != NULL) {
        sub_14582fd40(v4, a4, v1, v2, v3);
    }
    this->f0x28_64 = (uint64_t)v4;
    return this;
}

struct s_14582fd40_0 *sub_14582fd40(struct s_14582fd40_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14582fd40_32 *v2;
    uint32_t v3;

    v1 = a5;
    a1->f0x0_32 = 0x1ffff;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x4_32 = a3;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_8 = (v1 << 1) | a4 | (a1->f0x58_8 & 0xf8);
    ((void (*)(FD_ANYARGS))sub_141ade240)(a1, __noarg);
    return a1;
}
