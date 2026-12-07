#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/task/ai_1450b74c0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a9d0f0(void)
{
    uint32_t v1, v2, v4, v7, v8, v16, v19, v22;
    uint128_t v3, v5, v10, v11, v13, v14, v15;
    struct s_140a9d0f0_33 *v6;
    uint64_t v9, v23;
    float v12, v20;
    struct s_140a9d0f0_35 *v17;
    uint16_t v18;
    struct s_140a9d0f0_37 *v21;
    struct s_140a9d0f0_41 *v24, *v25, *v26;
    uint8_t local_168[80];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[32];
    uint8_t local_78[60];

    v1 = *(uint32_u *)&g_14876f948;
    v2 = *(uint32_u *)&g_14876f804;
    *(uint64_u *)&local_f8[16] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v3 = *(uint128_t *)&g_146b4e0f0;
    *(uint64_u *)local_f8 = 0;
    v4 = ~*(uint32_u *)&g_14876f93c >> 31;
    *(uint64_u *)&local_168[32] = v3;
    *(uint32_u *)&local_168[40] = (uint32_t)(v3 >> 64);
    v5 = v_fadd32x4(v3, *(uint128_u *)&g_14876f7f0);
    *(uint64_u *)&local_168[16] = v5;
    *(uint32_u *)&local_168[24] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_168[44] = v4;
    v6 = *(ptr_u *)&g_14876f250;
    *(uint32_u *)&local_168[56] = v1;
    *(uint32_u *)&local_168[28] = v2;
    *(uint32_u *)&local_168[60] = 0x3f800000;
    if (v6 != NULL) {
        v7 = (uint32_t)*(uint16_u *)(v6->f0x8_64 + 56) >> ((v6->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_168[60] = (float)(int32_t)(v7 + (v7 == 0));
    }
    v8 = *(uint8_t *)&g_14876f94d;
    *(uint32_u *)&local_f8[40] = *(uint32_u *)&g_14876f8dc;
    *(uint64_u *)&local_168[48] = *(uint64_u *)&g_14876f8e4;
    v9 = *(uint64_u *)&g_14876f954;
    *(uint32_u *)&local_168[4] = v8;
    *(uint32_u *)local_168 = *(uint8_t *)&g_14876f94e;
    *(uint64_u *)&local_f8[48] = v9;
    v10 = sub_140a9d490();
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v11);
    v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)v10);
    v13 = sub_140a9d4a0();
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v14);
    *(float_u *)&local_168[64] = v12;
    *(float_u *)&local_168[68] = as_f32((uint32_t)v14) + as_f32((uint32_t)v13);
    *(uint64_u *)&local_168[72] = 0x40800000c0a00000;
    sub_140a9d4b0(local_118);
    *(uint64_u *)&local_118[16] = 0x3e80000000000000;
    sub_140a9d520(local_f8);
    *(uint32_u *)&local_f8[32] = 0x40800000;
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v15);
    v16 = *(uint32_u *)&g_14ab4b7a4;
    *(float_u *)&local_f8[36] = as_f32((uint32_t)v15) + -10.0f;
    *(uint32_u *)&local_f8[44] = v16;
    v17 = (struct s_140a9d0f0_35 *)sub_145267130();
    v18 = *(uint16_u *)(v17->f0x8_64 + 56);
    v19 = (uint32_t)v18 >> ((v17->f0x12_8 >> 1) & 0xf);
    v20 = (float)(int32_t)(v19 + (v19 == 0));
    v21 = (struct s_140a9d0f0_37 *)((void * (*)(FD_ANYARGS))sub_140a9d480)((uint8_t)v18);
    v22 = (uint32_t)*(uint16_u *)(v21->f0x8_64 + 56) >> ((v21->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[60] = v20 / (float)(int32_t)(v22 + (v22 == 0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_14876f2b2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v24 = *(ptr_u *)v23;
        v24->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v24, 0, &g_14876f2a0, local_b8, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v23;
    v25->f0x121a4_8 = 1;
    *(uint32_u *)local_b8 = 1;
    *(ptr_u *)&local_b8[8] = local_168;
    *(uint64_u *)&local_b8[16] = 176;
    *(uint32_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = (void *)&g_14876f2a0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
    sub_1452dd400(v25, local_78, local_b8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_14876f2b2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26 = *(ptr_u *)v23;
        v26->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v26, 0, &g_14876f2a0, local_b8, 263);
    }
    return;
}

void *sub_140a9d480(void)
{
    return *(ptr_u *)&g_14876f848;
}

float sub_140a9d490(void)
{
    return *(float_u *)&g_14ab4b79c;
}

float sub_140a9d4a0(void)
{
    return *(float_u *)&g_14ab4b7a0;
}

void sub_140a9d4b0(struct s_140a9d4b0_0 *a1)
{
    uint128_t v1, v3;
    float v2;
    uint8_t local_38[32];

    sub_1450b74c0(local_38);
    v1 = *(uint128_t *)local_38;
    v2 = *(float_u *)&local_38[4];
    v3 = v_fdiv32x4(0xbf8000003f800000, v_fsub32x4(*(uint128_t *)&local_38[16], v1));
    a1->f0x0_64 = v3;
    a1->f0x8_f32 = as_f32((uint32_t)v3) * as_f32((uint32_t)v1 ^ 0x80000000);
    a1->f0xc_f32 = f32_fma(-v2, as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), 1.0f);
    return;
}

void sub_140a9d520(struct s_140a9d520_0 *a1)
{
    struct s_140a9d520_32 *v1;
    float v2;
    uint32_t v3;

    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    sub_1407551b0(a1);
    sub_14089db00((void *)a1 + 16);
    v1 = *(ptr_u *)&g_147b9a7a8;
    if (v1 == NULL) {
        v2 = 256.0f;
    } else {
        v3 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
        v2 = (float)(int32_t)(v3 + (v3 == 0));
    }
    a1->f0x18_f32 = v2 * a1->f0x8_f32;
    a1->f0x1c_f32 = 1.0f / v2;
    return;
}
