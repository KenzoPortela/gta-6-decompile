#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141303e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/camera/camera_14253ae00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_141303e60(struct s_141303fe0_0 *a1, struct s_141303e60_1 *a2)
{
    uint32_t v1, v8, v11, v12;
    uint64_t v2, v6, v9, v14;
    struct s_141303e60_32 *v3;
    int32_t v4, v7;
    void *v5, *v13;
    struct s_141303e60_33 *v10;
    struct s_141303e60_34 *v15;

    v1 = a2->f0x9c_32;
    v2 = sub_144f3a1d0(v1);
    v3 = (struct s_141303e60_32 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1a4_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (void *)v3 + 424;
    v6 = v4;
    for (;;) {
        v7 = *(uint32_u *)(v5 + 4);
        if (((uint32_t)v7 & 0x7fffffff) == 0x6f175677) break;
        if (v6 == 1) {
            return 0;
        }
        v5 = v5 + 16;
        v6 = v6 - 1;
    }
    if (v7 < 0) {
        return 0;
    }
    v8 = *(uint32_u *)(v5 + 8);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return 0;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = (uint32_t)v9 * v10->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_141303f80(a2) != 0), 0)) {
        return 1;
    }
    v15 = (struct s_141303e60_34 *)sub_145097680(v2 + 5136, 0);
    if (v15 == NULL || v15->f0x8_64 == 0 || v15->f0x10_64 == 0) {
        return 1;
    }
    sub_141303fe0(a1, a2, v13 + v14);
    return 1;
}

int32_t sub_141303f80(struct s_141303f80_0 *a1)
{
    struct s_141303f80_32 *v1;
    struct s_141303f80_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141303f80_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_1411bc390(a1);
    }
    v2 = (struct s_141303f80_33 *)v1->f0x1080_64;
    v3 = sub_1411bc390(a1);
    if ((uint8_t)v3 != 0) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3 & 0xffffffffffffff00) | ((v2->f0x1a_8 & 0x40) >> 6);
    }
    return v4;
}

void sub_141303fe0(struct s_141303fe0_0 *a1, struct s_141303fe0_1 *a2, void *a3)
{
    struct s_144edb730_0 *v1;
    uint32_t v2, v12, v21;
    uint64_t v3, v13, v18, v19, v20;
    struct s_141303fe0_32 *v4;
    float v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11;
    struct s_141303fe0_33 *v14;
    struct s_141303fe0_34 *v15;
    struct s_141303fe0_35 *v16;
    struct s_141303fe0_36 *v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144edb730(v1, 112) == 0) {
        return;
    }
    if (a1->f0x24_32 > *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147647dbc) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v2, 112)   != 0) {
        return;
    }
    v3 = ((void * (*)(FD_ANYARGS))sub_144edb7b0)(v2, 112);
    if (v3 != 0) {
        v4 = (struct s_141303fe0_32 *)((void * (*)(FD_ANYARGS))sub_145451d80)(v3, 112);
        if (v4 != NULL && (v4->f0x39_8 & 0x10) != 0) {
            return;
        }
    }
    v5 = *(float_u *)&g_147647dc8;
    v6 = a3 + 112;
    local_b8 = *(uint128_t *)v6;
    v7 = (uint128_t)as_u32(v5 * v5);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_c8, &local_98);
    v8 = v_fsub32x4(local_98, local_88);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v11 = sub_140baa2c0((void *)v1 + 5912);
    if (as_f32((uint32_t)v11) > *(float_u *)&g_147647dc0) {
        return;
    }
    v12 = a2->f0x9c_32;
    v13 = sub_1451cada0(v12);
    v14 = (struct s_141303fe0_33 *)sub_1450e1520(v12);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_141303fe0_34 *)v14->f0x88_64;
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_141303fe0_35 *)v15->f0x20_64;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_141303fe0_36 *)v16->f0x28_64;
    if (v17 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v17->f0x10_64 + 840) & 0x10) == 0) {
        return;
    }
    local_d8 = *(uint128_t *)v6;
    v18 = sub_14253a5e0(a2, &local_d8);
    if ((uint32_t)v18 == 0 || (uint32_t)v18 == v17->f0x20_32) {
        return;
    }
    v19 = sub_1450ab0d0(a2->f0x9c_32);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = sub_1406d91d0(v19 + 400, (uint32_t)v18);
    }
    if ((uint8_t)sub_14253ae00(a1, a2, 0, v20 != 0 ? v20 + 32 : (uint64_t)&g_14abb6900, 0xffffffff, 1, 0) != 0) {
        v21 = a1->f0x20_32;
        if (v21 != -1) {
            sub_140749bc0(v13 + 5136, v21, 0); return;
        }
        *(uint64_u *)local_78 = 0x300000002;
        *(uint8_t *)&local_78[12] = 0;
        *(uint32_u *)&local_78[8] = 0;
        *(uint16_u *)&local_78[13] = 257;
        *(uint32_u *)&local_78[15] = 0;
        *(uint16_u *)&local_78[19] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        local_a8 = *(uint128_u *)a1;
        sub_140a4ab00((void *)v14 + 16, &local_a8, 0, local_78);
    }
    return;
}
