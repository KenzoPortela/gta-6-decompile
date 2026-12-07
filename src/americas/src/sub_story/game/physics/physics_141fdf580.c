#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdf580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fdf580(void)
{
    uint32_t v1, v4, v6, v9, v10, v13;
    struct s_145560970_0 *v2;
    int64_t v3;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    uint64_t v11;
    struct s_145560970_0 *v12;
    uint8_t local_c4[12];
    uint8_t local_b8[20];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a21b6a0 + 12);
    *(uint32_u *)&g_14a4a77a4 = 6;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    *(ptr_u *)local_a0 = local_b8;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    v2 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v1 * 0.16666667f));
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[24] = 4;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[12] = (uint32_t)v3 < v1 ? (uint32_t)v3 : v1;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&g_14a4a46f4 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v2, local_c4, local_a0, local_80);
    v4 = v3 << 1;
    *(ptr_u *)local_a0 = local_b8;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&g_14a4a4a2c = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v5 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_c4[4] = v4;
    *(uint32_u *)&local_b8[8] = v3;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v4 < v1 ? v4 : v1;
    *(uint32_u *)&local_b8[16] = 1;
    sub_1400548c0(v5, local_c4, local_a0, local_80);
    v6 = v3 * 3;
    *(ptr_u *)local_a0 = local_b8;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&g_14a4a4d64 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v7 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_b8[8] = v4;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v6 < v1 ? v6 : v1;
    *(uint32_u *)&local_b8[16] = 2;
    sub_1400548c0(v7, local_c4, local_a0, local_80);
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(uint32_u *)&g_14a4a509c = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v8 = *(ptr_u *)&g_14a210cb0;
    v9 = (uint32_t)v3 << 2;
    *(uint32_u *)&local_b8[8] = v6;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v9 < v1 ? v9 : v1;
    *(uint32_u *)&local_b8[16] = 3;
    sub_1400548c0(v8, local_c4, local_a0, local_80);
    v10 = v3 * 5;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(uint32_u *)&g_14a4a53d4 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_b8[8] = v9;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v10 < v1 ? v10 : v1;
    *(uint32_u *)&local_b8[16] = 4;
    sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_c4, local_a0, local_80);
    v11 = *(uint64_u *)&local_c4[4];
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(uint32_u *)&g_14a4a570c = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v12 = *(ptr_u *)&g_14a210cb0;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2a410;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint32_u *)&local_b8[8] = v10;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v13 = v11 * 3;
    *(uint32_u *)&local_b8[12] = v13 < v1 ? v13 : v1;
    *(uint32_u *)&local_b8[16] = 5;
    sub_1400548c0(v12, local_c4, local_a0, local_80);
    return;
}
