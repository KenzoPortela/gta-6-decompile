#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"

void sub_145973e50(struct s_145973e60_0 *a1, int32_t a2, int32_t a3)
{
    sub_145973e60(a1, (uint32_t)a2, (uint32_t)a3); return;
}

void sub_145973e60(struct s_145973e60_0 *a1, int32_t a2, int32_t a3)
{
    struct s_145973e60_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    struct s_145973e60_33 *v6, *v7;

    v1 = (struct s_145973e60_32 *)a1->f0x50_64;
    v2 = (void *)v1->f0x90_64;
    v3 = (void *)v1 + 112;
    v4 = (int64_t)a2 << 3;
    v5 = (int64_t)a3 << 3;
    v6 = (struct s_145973e60_33 *)sub_145973f10((void *)v1 + 608, *(uint64_u *)(v2 + v4), *(uint64_u *)(v2 + v5), (uint32_t)a2, a3);
    *(ptr_u *)(v1->f0x90_64 + v4) = (void *)v6 + 104;
    *(ptr_u *)(v1->f0x90_64 + v5) = (void *)v6 + 136;
    sub_140f6b790(v3, (void *)v6 + 168);
    v7 = (struct s_145973e60_33 *)(a1->f0x58_64 + 64);
    v6->f0x0_64 = v7->f0x0_64;
    v6->f0x8_64 = (uint64_t)v7;
    *(ptr_u *)(v7->f0x0_64 + 8) = v6;
    v7->f0x0_64 = (uint64_t)v6;
    return;
}

struct s_145973f70_0 *sub_145973f10(struct s_145973f10_0 *a1, struct s_145973f70_2 *a2, struct s_145973f70_3 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_145973f10_32 *v2;
    struct s_145973f70_0 *v3;

    v1 = a5;
    v2 = (struct s_145973f10_32 *)a1->f0x8_64;
    v3 = (struct s_145973f70_0 *)sub_140aa0b20(v2, 200, v2->f0x0_8);
    if (v3 != NULL) {
        sub_145973f70(v3, a1->f0x10_64, a2, a3, a4, v1);
    }
    return v3;
}

struct s_145973f70_0 *sub_145973f70(struct s_145973f70_0 *a1, uint64_t a2, struct s_145973f70_2 *a3, struct s_145973f70_3 *a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a6;
    v2 = a5;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_32 = 21;
    a1->f0x18_32 = v2;
    a1->f0x1c_32 = v1;
    a1->f0x20_64 = 0;
    sub_140bdbfb0((void *)a1 + 40, a1, a3);
    sub_140bdbfb0((void *)a1 + 72, a1, a4);
    v3 = a3->f0x8_64;
    a1->f0x68_64 = (uint64_t)a1;
    a1->f0x78_64 = (uint64_t)&a1->f0x78_64;
    a1->f0x70_64 = v3;
    a1->f0x80_64 = (uint64_t)&a1->f0x78_64;
    v4 = a4->f0x8_64;
    a1->f0x88_64 = (uint64_t)a1;
    a1->f0x98_64 = (uint64_t)&a1->f0x98_64;
    a1->f0x90_64 = v4;
    a1->f0xa0_64 = (uint64_t)&a1->f0x98_64;
    a1->f0xa8_64 = (uint64_t)a1;
    a1->f0xb0_64 = a2 + 152;
    a1->f0xb8_64 = (uint64_t)&a1->f0xb8_64;
    a1->f0xc0_64 = (uint64_t)&a1->f0xb8_64;
    return a1;
}
