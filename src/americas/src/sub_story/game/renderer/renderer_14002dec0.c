#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t sub_14002dec0(struct s_14002dec0_0 *a1, uint64_t a2, struct s_14002dec0_2 *a3, struct s_14002dec0_3 *a4)
{
    struct s_14002dec0_32 *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v7;
    struct s_14002dec0_35 *v5;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    if (a3->f0x20_8 == 1) {
        v2 = (struct s_14002dec0_32 *)sub_1400f2070(a1, 0);
        v2->f0x0_64 = (uint64_t)sub_1448b34e0;
        v2->f0x8_32 = 0;
        v2->f0xc_16 = 1280;
        v3 = v1->f0xa_8;
        v1->f0xa_8 = v3 + 1;
        *(ptr_u *)((void *)v1 + ((uint64_t)v3 << 3) + 16) = v2;
        v2->f0x8_16 = 1;
        v2->f0x28_64 = a2;
        v2->f0x30_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 152) + 168);
        v2->f0x38_64 = sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 152) + 128));
        v2->f0x40_64 = class_146354540__vf1((struct class_146354540 *)a1->f0x20_64);
        v2->f0x48_64 = a4->f0x0_64;
        v2->f0x50_32 = a4->f0x8_32;
        v2->f0x58_64 = (uint64_t)&a3->f0x20_8;
        v1 = v2;
    }
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v5 = (struct s_14002dec0_35 *)sub_1400f2070(a1, 1);
    v5->f0x0_64 = (uint64_t)sub_1448b3530;
    v5->f0x8_32 = 0;
    v5->f0xc_16 = 1280;
    v6 = v1->f0xa_8;
    v1->f0xa_8 = v6 + 1;
    *(ptr_u *)((void *)v1 + ((uint64_t)v6 << 3) + 16) = v5;
    v5->f0x8_16 = 1;
    v5->f0x28_32 = v4;
    v5->f0x30_64 = a1->f0x30_64;
    v5->f0x38_64 = a2;
    v5->f0x40_64 = *(uint64_u *)(a1->f0x28_64 + 128);
    v5->f0x48_64 = sub_145089470(a1->f0x20_64);
    v5->f0x50_64 = (uint64_t)a3;
    v5->f0x58_64 = a4->f0x0_64;
    v5->f0x60_32 = a4->f0x8_32;
    v5->f0x68_64 = a1->f0x20_64 + 176;
    v7 = a1->f0x10_32;
    *(ptr_u *)((void *)a1 + ((uint64_t)v7 << 3) + 0x13148) = v5;
    return v7;
}
