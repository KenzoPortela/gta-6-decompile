#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141914980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f00.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406230c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_141914980(struct s_141914980_0 *a1, struct s_141914980_1 *a2)
{
    struct s_141914b70_0 *v1;
    struct s_141914980_34 *v2;
    uint64_t v3, v9, v11, v15, v20;
    uint8_t v4, v12, v14;
    uint32_t v5;
    struct s_141914980_32 *v6;
    struct s_144e36e50_0 *v7;
    struct s_141914980_33 *v8;
    uint16_t v10;
    void *v13;
    uint128_t v16;
    float v17, v18, v19;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140622f40(a1, a2);
    v1 = (struct s_141914b70_0 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141914980_34 *)a2->f0x18_64;
        sub_141914b60(&local_80);
        v3 = VCALL(v2, 0)(v2, &local_80);
        v4 = *(uint8_t *)(a2->f0x18_64 + 8);
        local_48 = *(uint128_t *)(((uint8_t)v3 != 0 ? (uint64_t)v2 : 0) + 32);
        v5 = (uint32_t)sub_141914b70(v1, &local_48, v4);
    } else {
        v5 = 0x3f800000;
    }
    v6 = (struct s_141914980_32 *)a2->f0x10_64;
    sub_1406234e0(a1, &local_80, v6, a2, a2->f0x25_8, v5);
    sub_1406230c0(a1->f0x78_64, a1->f0xe8_32, a2);
    local_58 = *(uint64_u *)(a2->f0x8_64 + 292);
    sub_140622ef0(&local_58, &local_80);
    v7 = *(ptr_u *)(a2->f0x10_64 + 24);
    local_68 = local_80;
    sub_140622f70(v7, &local_68);
    v8 = (struct s_141914980_33 *)a2->f0x8_64;
    v9 = (int32_t)a1->f0x144_32;
    v10 = a1->f0x114_16;
    v11 = a1->f0x119_8;
    v12 = *(uint8_t *)(a2->f0x18_64 + 8);
    v13 = (void *)v8->f0x50_64;
    v14 = v8->f0x12d_8;
    local_78 = *(uint128_t *)((void *)a1 + 208);
    v15 = v12 == 4;
    v16 = sub_140622f10(v13, v14, &local_78);
    v17 = f32_round_floor(as_f32((uint32_t)v16)) / *(float_u *)&g_14999aaa0;
    v18 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa4;
    v19 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa6;
    v20 = (((uint16_t)f32_to_i32_trunc(v18 - as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(v19, v17))) * v18 / v19) + ((v15 + (((((((uint32_t)v10 >> 6) & 1) + ((uint64_t)(((uint32_t)v10 >> 3) & 1) << 1)) << (*(uint8_t *)&g_14999ab4c & 0x3f)) + v11) << 1)) << (*(uint8_t *)&g_14999ab4d & 0x3f))) << 12) + v9;
    sub_140622f00(v6, v20);
    return;
}

void sub_141914b60(void *a1)
{
    *(uint32_u *)a1 = 0xbb956bf7;
    return;
}

float sub_141914b70(struct s_141914b70_0 *a1, void *a2, uint8_t a3)
{
    uint64_t r9;
    struct s_141914c50_0 *v1;
    uint128_t v2;
    float v3, v4;
    bool v5;
    uint64_t v6;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = (struct s_141914c50_0 *)a1->f0x0_64;
    v2 = sub_141914c50(v1, &local_38, a3);
    if ((int16_t)a1->f0x1c_16 < 1) {
        a1->f0x10_32 = v2;
        return as_f32((uint32_t)v2);
    }
    v3 = a1->f0x10_f32;
    if ((uint8_t)sub_141914c40(a1) != 0) {
        v4 = as_f32((uint32_t)v2) - v3;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4));
        if (!v5 && a1->f0x18_32 == 0) {
            a1->f0x10_32 = v2;
            return as_f32((uint32_t)v2);
        }
        if (v5) {
            v6 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            v6 = (uint32_t)sub_142a72b80(a1->f0xc_32, a1->f0x14_32, v2);
        }
    } else {
        if (a1->f0x18_32 == 0) {
            a1->f0x10_32 = v2;
            return as_f32((uint32_t)v2);
        }
        v6 = (uint32_t)sub_142a72b80(a1->f0xc_32, a1->f0x14_32, v2);
    }
    sub_142a72ba0(a1, v2, v3, v6);
    v2 = sub_142a72c10(a1);
    a1->f0x10_32 = v2;
    return as_f32((uint32_t)v2);
}

int8_t sub_141914c40(struct s_141914c40_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x1e_8;
    a1->f0x1e_8 = 0;
    return v1;
}

float sub_141914c50(struct s_141914c50_0 *a1, void *a2, uint8_t a3)
{
    float v1, v3, v4, v5, v9;
    uint32_t v2;
    uint128_t v6, v7, v8, v10;

    v1 = a1->f0x4_f32;
    if (a3 != 4) {
        v2 = as_u32(v1);
    } else {
        v4 = a1->f0x8_f32;
        v3 = a1->f0xc_f32;
        v5 = a1->f0x0_f32;
        v6 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)a2);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = f32_sqrt(as_f32((uint32_t)v8));
        v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v3, v9)));
        v2 = as_u32((as_f32((uint32_t)v10) - v4) * (v1 - v5) / (v3 - v4) + v5);
    }
    return as_f32(v2);
}
