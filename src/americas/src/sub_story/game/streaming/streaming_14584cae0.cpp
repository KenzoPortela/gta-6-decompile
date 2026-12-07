#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void *sub_14584cae0(struct s_14584cae0_0 *a1)
{
    struct s_14584cae0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14584cae0_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_14584cae0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14584cae0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14584cae0_32 *)a1->f0x0_64;
            v3 = (struct s_14584cae0_33 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14584cb80)(v3->f0x10_64, (uint8_t)v1->f0x8_32, v1->f0x10_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void sub_14584cb80(uint64_t a1, uint8_t a2, uint32_t a3)
{
    sub_14584cb90(a1, a2, a3); return;
}

float sub_14584cb90(uint64_t a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_88;
    uint8_t local_78[16];
    uint8_t local_58[32];

    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(((void *)(a1)), a2, a3);
    *(ptr_u *)local_78 = (void *)&g_14669b070;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_78)), &local_88);
    v1 = *(ptr_u *)&local_78[8];
    VCALL(v1, 17)(v1, local_58);
    return (*(float_u *)&local_58[28] + 1.0f) * as_f32(local_88);
}
