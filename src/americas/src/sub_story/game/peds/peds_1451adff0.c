#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/physics/physics_14012b5d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/task/ai_1402ec840.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/task/ai_1402ecab0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_145383df0.h"

void sub_1451adff0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (*(uint32_u *)&g_149edb9b4 != 1) {
        return;
    }
    if (a1 == 0) {
        v1 = sub_1402ecab0();
    } else if (a1 != 2) {
        v1 = sub_1402eca50();
    } else {
        v1 = sub_1402ec7f0();
    }
    if ((uint8_t)v1 != 0) {
        v2 = (uint32_t)sub_1451ae4d0(a1);
        v3 = 0;
        while (v2 != v3) {
            sub_1451ae050(a1, v3);
            v4 = v3 + 1;
            v3 = v4;
        }
    }
    return;
}

void sub_1451ae050(uint32_t a1, uint32_t a2)
{
    int64_t v1, v2, v3, v4, v7, v27, v28;
    struct s_1402ec840_0 *v5;
    uint32_t v6, v18, v20, v21, v22, v23, v24;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15;
    void *v16;
    struct s_1451ae050_33 *v17;
    struct s_1451ae050_34 *v19;
    bool v25, v26;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = a2;
    if ((uint32_t)sub_1451ae4d0(a1) <= a2) {
        return;
    }
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a1 != 1) {
            v2 = (uint32_t)(*(uint8_t *)&g_149edb1ab + (v1 << 1));
            v3 = (v1 << 3) + (uint64_t)&g_149edb190;
            v4 = (v2 << 4) + (((uint32_t)*(uint8_t *)&g_149edb1ac << 6) + (uint64_t)g_149ed88d0) + 1856;
        } else {
            v2 = (uint32_t)(*(uint8_t *)&g_149edb1a9 + (v1 << 2));
            v3 = (v1 << 3) + (uint64_t)&g_149edb170;
            v4 = (v2 << 4) + (((uint32_t)*(uint8_t *)&g_149edb1aa << 8) + (uint64_t)g_149ed88d0) + 832;
        }
    } else {
        v2 = (uint32_t)(*(uint8_t *)&g_149edb1a8 + (v1 << 2));
        v3 = (v1 << 3) + (uint64_t)&g_149edb110;
        v4 = (v2 << 4) + (uint64_t)&g_149ed8910;
    }
    v5 = *(ptr_u *)v3;
    if (v5 == NULL) {
        return;
    }
    local_db8 = *(uint128_t *)v4;
    sub_1451ae580(v2, &local_db8, &local_de8, &local_df8);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(local_da8);
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v6 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8b8[32] = v6;
            }
            memcpy(local_890, local_d80, v7);
            *(uint32_u *)&local_8b8[36] = v6;
        }
        v8 = *(v256_u *)&local_d80[1024];
        v9 = *(v256_u *)&local_d80[1101];
        v10 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v11 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v9;
        *(v256_u *)&local_890[1088] = v10;
        *(v256_u *)&local_890[1024] = v8;
        v12 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v11;
        v13 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v12;
        *(v256_u *)&local_418[48] = v13;
    }
    v14 = local_df8;
    v15 = local_de8;
    *(ptr_u *)local_8b8 = local_418;
    v16 = (void *)sub_144febb80(local_8b8);
    local_dd8 = v14;
    local_dc8 = v15;
    sub_1451ae4b0(v16, &local_dc8, &local_dd8);
    v17 = *(ptr_u *)local_8b8;
    v17->f0x8_64 = 0;
    *(uint64_u *)&local_890[1096] = 0x4002084;
    *(uint64_u *)&local_890[1112] = 0x80000;
    *(uint64_u *)&local_890[1104] = 0x800000;
    v17->f0x1f_8 = v17->f0x1f_8 | 0x20;
    v18 = *(uint32_u *)&g_149edd9a0;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = *(ptr_u *)&g_14abbe8c8;
        v21 = v18 & 0x1ffff;
        v20 = v18 & 0xfffe0000;
        v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2));
        v23 = ~v22 & v19->f0x30_32;
        v24 = v22 & 0x7fe0000;
        v25 = v24 == v20;
        v26 = v23 == 0;
        if (__builtin_expect(!!(v23 != 0 || v24 != v20), 0)) {
            if ((v26 & v25) != 1) goto L_b12;
        }
        v27 = v19->f0x0_64;
        if (v27 != 0) {
            *(uint64_u *)local_da8 = v27 + v21 * v19->f0x8_32;
            *(uint64_u *)&local_da8[8] = 0;
            sub_1451ae770(local_8b8, local_da8, 1, 224);
        }
    }
L_b12:
    *(uint64_u *)local_da8 = 0;
    *(ptr_u *)&local_da8[8] = (void *)sub_145383df0;
    sub_1451ae490(local_8b8, local_da8);
    *(uint64_u *)local_da8 = 0;
    *(ptr_u *)&local_da8[8] = (void *)sub_144fdcb10;
    sub_1451ae4e0(local_8b8, local_da8);
    *(uint64_u *)local_da8 = 0;
    *(ptr_u *)&local_da8[8] = (void *)sub_14012b5d0;
    sub_1451ae500(local_8b8, local_da8);
    sub_1402ec840(v5, local_8b8);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v28 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return;
}

void sub_1451ae490(struct s_1451ae490_0 *a1, void *a2)
{
    *(uint128_u *)((void *)a1 + 1072) = *(uint128_u *)a2;
    a1->f0x48e_8 = 1;
    return;
}

void sub_1451ae4b0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 64) = v1;
    return;
}

int32_t sub_1451ae4d0(uint32_t a1)
{
    return *(uint32_u *)(g_14668263c + ((uint64_t)a1 << 2));
}

void sub_1451ae4e0(struct s_1451ae4e0_0 *a1, void *a2)
{
    *(uint128_u *)((void *)a1 + 1120) = *(uint128_u *)a2;
    a1->f0x490_8 = 1;
    return;
}

void sub_1451ae500(struct s_1451ae500_0 *a1, void *a2)
{
    *(uint128_u *)((void *)a1 + 1104) = *(uint128_u *)a2;
    a1->f0x48f_8 = 1;
    return;
}

struct s_1451ae520_0 *sub_1451ae520(struct s_1451ae520_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x4be_8 = 0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1451ae580(uint8_t a1, void *a2, struct s_1451ae580_2 *a3, struct s_1451ae580_3 *a4)
{
    uint128_t v1, v2, v4, v9;
    float v3, v5, v6, v7, v8, v10, v11;

    *(uint128_t *)a2 = v_fmul32x4(u128(0x4348000043480000, 0x4348000043480000), *(uint128_u *)a2);
    *(uint128_t *)a3 = *(uint128_t *)&g_149ed88e0;
    *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_1451ae6a0)(  &v1);
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        if (*(uint8_t *)&g_149edb9b8 != 1) {
            v2 = *(uint128_t *)a3;
            v3 = a3->f0x8_f32;
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v2, a3->f0x4_32, __noarg, __noarg,   &v4);
            v5 = v3 - as_f32((uint32_t)v1);
            if (!(v5 > as_f32((uint32_t)v4))) {
                return;
            }
            *(uint128_t *)a3 = v_shuffle32x4(v2, (uint128_t)as_u32(v5), 0, 1, 4, 3);
            v6 = a4->f0x8_f32 - as_f32((uint32_t)v1);
            a4->f0x8_f32 = v6;
            return;
        }
        v7 = a3->f0x8_f32;
        v8 = *(float_u *)&g_149edb9b0;
        v9 = *(uint128_t *)a3;
        v10 = v7 + as_f32((uint32_t)v1);
        if (v10 > v8) {
            v11 = v8 - v7 + 0.1f;
            *(uint128_t *)a3 = v_shuffle32x4(v9, (uint128_t)as_u32(v11 + v7), 0, 1, 4, 3);
            v6 = v11 + a4->f0x8_f32;
            a4->f0x8_f32 = v6;
            return;
        }
        *(uint128_t *)a3 = v_shuffle32x4(v9, (uint128_t)as_u32(v10), 0, 1, 4, 3);
    } else {
        a3->f0x8_f32 = as_f32((uint32_t)v1) + a3->f0x8_f32;
    }
    v6 = as_f32((uint32_t)v1) + a4->f0x8_f32;
    a4->f0x8_f32 = v6;
    return;
}

void sub_1451ae6a0(void)
{
    uint8_t v1, v2;
    struct s_1451ae730_0 *v3;

    v1 = 1;
    if ((uint8_t)sub_14510c570() == 0 && *(uint8_t *)&g_14aab85a4 == 0) {
        v2 = *(uint8_t *)&g_14aab85a5;
        v1 = v2;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = (struct s_1451ae730_0 *)sub_1451ae700();
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v1 = sub_1451ae730(v3, __noarg, __noarg, __noarg) == 0 ? (uint32_t)v2 : 1;
            }
        }
    }
    return;
}
