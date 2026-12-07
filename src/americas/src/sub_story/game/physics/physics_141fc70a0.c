#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc70a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_145104aa0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4630.h"

void sub_141fc70a0(void *a1, struct s_141fc70a0_1 *a2, float a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_141fc70a0_32 *v4;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    struct s_145560970_0 *v11;
    struct s_145560970_0 *v12;
    uint64_t local_d0;
    uint8_t local_c4[4];
    uint8_t local_c0[16];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    v1 = a2->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(v1 + 48);
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x8a8_32 = 0xffffffff;
    local_d0 = (uint64_t)a2;
    v6 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[24] = 4;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(uint64_u *)&local_90[32] = 0;
    *(float_u *)&local_c0[12] = a3;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    sub_1400548c0(v6, local_c4, local_b0, local_90);
    v7 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v7, local_c4, local_b0, local_90);
    v8 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v8, local_c4, local_b0, local_90);
    v9 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v9, local_c4, local_b0, local_90);
    v10 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v10, local_c4, local_b0, local_90);
    v11 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v11, local_c4, local_b0, local_90);
    v12 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)local_b0 = local_c0;
    *(ptr_u *)local_c0 = a1;
    *(uint32_u *)&local_c0[8] = v2;
    *(float_u *)&local_c0[12] = a3;
    *(uint32_u *)&local_90[24] = 4;
    *(uint64_u *)&local_90[32] = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint64_u *)&local_90[16] = 0x400000005;
    *(ptr_u *)&local_b0[8] = (void *)sub_145104aa0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_b0[24] = (void *)sub_144e89130;
    sub_1400548c0(v12, local_c4, local_b0, local_90);
    sub_145104c50(local_d0);
    return;
}
