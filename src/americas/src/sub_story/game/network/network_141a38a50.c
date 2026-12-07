#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"

void sub_141a38a50(struct s_141a38a80_0 *a1, struct s_141a38aa0_1 *a2, struct s_141a38aa0_2 *a3, struct s_141a38aa0_3 *a4, uint32_t a5)
{
    uint128_t v1;

    v1 = a5;
    sub_141a38aa0(a1, a2, a3, a4);
    sub_141a38a80(a1, v1); return;
}

void sub_141a38a80(struct s_141a38a80_0 *a1, float a2)
{
    a1->f0x70_32 = f32_to_i64_trunc(a2 / *(float_u *)(a1->f0x0_64 + 72));
    return;
}

void sub_141a38aa0(struct s_141a38aa0_0 *a1, struct s_141a38aa0_1 *a2, struct s_141a38aa0_2 *a3, struct s_141a38aa0_3 *a4)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x64_64 = a3->f0x0_64;
    a1->f0x6c_32 = a3->f0x8_32;
    v1 = (int16_t)a2->f0x50_16;
    a1->f0x28_64 = sub_140ef6950(v1 << 3);
    a1->f0x38_32 = v1;
    a1->f0x30_64 = 0;
    a1->f0x10_64 = sub_140ef6950(4416);
    a1->f0x20_32 = 12;
    a1->f0x18_64 = 0;
    sub_140433170((void *)a1 + 64);
    a1->f0x70_64 = 0xfffffffe00000000;
    a1->f0x78_32 = 0;
    a1->f0x48_64 = a4->f0x0_64;
    a1->f0x50_64 = a4->f0x8_64;
    a1->f0x58_64 = a4->f0x10_64;
    a1->f0x60_32 = a4->f0x18_32;
    return;
}
