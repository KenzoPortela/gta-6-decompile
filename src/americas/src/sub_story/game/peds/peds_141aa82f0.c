#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7be0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

int32_t sub_141aa82f0(struct class_146522430 *a1, void *a2, struct s_141aa82f0_2 *a3)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v4;
    uint32_t v5, v8;
    uint64_t local_38;
    uint32_t local_30;

    if ((a1->f0x838_16 & 0x48) != 64) {
        sub_144e71130(a1->f0x1ce8_32);
        a1->f0x1cee_16 = 0;
        a1->f0x1cf0_32 = 0;
        v1 = (void *)a1->f0x1cd0_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x1cec_16 << 6);
            if (a1->f0x1cec_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x1cd0_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x1cec_16);
            }
        }
    }
    v5 = a1->f0x1cf0_32;
    if (v5 == 3) {
        return 1;
    }
    if (v5 == 4) {
        return 2;
    }
    v6 = (void *)a1 + 7376;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        local_30 = 0xbf800000;
        local_38 = 0;
        v7 = (void *)a1 + 7088;
    } else {
        v8 = a3->f0x98_32;
        local_38 = (uint64_t)a3;
        local_30 = v8;
        v7 = (void *)a1 + 7088;
    }
    sub_141aa8420(a1, a2, v6, v7, local_38, local_30);
    if (a1->f0x1cf0_32 != 4) {
        return 1;
    }
    return 2;
}

void sub_141aa8420(struct class_146522430 *a1, uint64_t a2, struct s_141aa8420_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v10;
    struct s_141aa8420_32 *v2;
    struct s_141aa8420_33 *v3, *v19;
    struct s_141aa8420_34 *v4, *v17;
    void *v5, *v7, *v15, *v18, *v34, *v44;
    uint32_t v6, v8, v20, v29, v39;
    uint128_t v9, v11, v12, v13, v14, v16, v21, v22, v23;
    uint64_t v24, v25, v26, v27, v28, v30, v36, v37, v38, v40, v42, v46;
    v256_t v31, v32, v33;
    struct s_141aa8420_36 *v35, *v43, *v45;
    uint16_t v41;
    uint64_t local_f18;
    uint64_t local_f10;
    uint8_t local_f08[32];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[16];
    uint8_t local_ea8[40];
    uint8_t local_e80[1133];
    uint8_t local_a08[272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = as_f32(a6);
    v2 = (struct s_141aa8420_32 *)a5;
    v3 = (struct s_141aa8420_33 *)a1->f0x1d30_64;
    v4 = (struct s_141aa8420_34 *)a1->f0x828_64;
    local_f18 = a2;
    local_f10 = (uint64_t)a4;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (void *)&g_14a9e88e8;
    } else {
        v5 = (void *)(sub_144e63d10(v4->f0x9c_32) + 2344);
    }
    v6 = a1->f0x1d60_32;
    v7 = (void *)local_f18;
    *(uint64_u *)&local_f08[24] = *(uint64_u *)v5;
    sub_141aa8b30(v4, v6, local_eb8, v7);
    v8 = v3->f0x98_32;
    local_ec8 = *(uint128_t *)(v7 + 16);
    sub_141aa8b90(v4, v6, local_f08, &local_ec8, local_eb8, v2, v8);
    v9 = sub_141aa8c20(a1, v2, 0);
    v10 = as_f32((uint32_t)v9) + 0.6f;
    v11 = *(uint128_t *)local_eb8;
    v12 = insert128(v9, as_u32(v10 + *(float_u *)&local_eb8[8]), 0, 32);
    if (0.0f > v1) {
        v1 = v3->f0x94_f32;
    }
    v13 = v_shuffle32x4(v11, v12, 0, 1, 4, 3);
    v14 = *(uint128_t *)(local_f18 + 16);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x4_8 & 2) == 0), 1)) {
        v15 = *(ptr_u *)&local_f08[24];
        v16 = VCALL(v15, 5)(v15, v12, 0.0);
        v17 = (struct s_141aa8420_34 *)a1->f0x828_64;
        v18 = (void *)local_f10;
        if (v10 > as_f32((uint32_t)v16) + 1.0f) {
            v19 = (struct s_141aa8420_33 *)a1->f0x1d30_64;
            v20 = v19->f0x348_32;
            if (v17 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1405cc8e0(sub_144e63d10(v17->f0x9c_32)) != 0), 0)) {
                    v20 = v19->f0x34c_32;
                }
            }
            v21 = v19->f0x344_32;
            v22 = v20;
            v23 = *(uint128_t *)(local_f18 + 16);
            *(uint128_t *)local_f08 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_f08);
            v13 = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13);
        }
    } else {
        v17 = (struct s_141aa8420_34 *)a1->f0x828_64;
        v18 = (void *)local_f10;
    }
    v24 = sub_141c22920(v17);
    v25 = (a1->f0x1d60_8 & 0x10) == 0 ? v24 : v24 & 0x3dfffffe1ff;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_14086ba80(local_ea8);
    if (*(uint8_t *)(*(uint64_u *)local_ea8 + 30) != 3) {
        v26 = (uint64_t)local_8f8;
        v27 = (uint64_t)local_ea8;
        v28 = 1456;
    } else {
        v29 = *(uint32_u *)&local_ea8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_ea8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v29 != 0) {
            v30 = (uint64_t)v29 << 2;
            if (v29 >= 257) {
                *(uint32_u *)&local_8f8[32] = v29;
            }
            memcpy(local_8d0, local_e80, v30);
            *(uint32_u *)&local_8f8[36] = v29;
        }
        v31 = *(v256_u *)&local_e80[1024];
        v32 = *(v256_u *)&local_e80[1056];
        v33 = *(v256_u *)&local_e80[1088];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e80[1101];
        *(v256_u *)&local_8d0[1088] = v33;
        *(v256_u *)&local_8d0[1056] = v32;
        *(v256_u *)&local_8d0[1024] = v31;
        v26 = (uint64_t)local_458;
        v27 = (uint64_t)local_a08;
        v28 = 272;
    }
    memcpy(v26, v27, v28);
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1104] = 0x800200;
    *(uint64_u *)&local_8d0[1096] = v25;
    *(uint64_u *)&local_ea8[8] = 0;
    sub_141aa8a20(a1, &local_ea8[8]);
    *(ptr_u *)local_ea8 = a1;
    sub_1451ae500(local_8f8, local_ea8);
    sub_141aa8a30(a1->f0x828_64, local_8f8);
    *(uint128_t *)local_ea8 = *(uint128_t *)local_f08;
    *(uint128_t *)&local_ea8[16] = v13;
    v34 = (void *)sub_144febb80(local_8f8);
    local_ee8 = 0;
    local_ed8 = v_fmul32x4(v14, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
    sub_14086bb70(v34, local_ea8, &local_ed8, &local_ee8);
    sub_144e71130(a3->f0x18_32);
    a3->f0x1e_16 = 0;
    a3->f0x20_32 = 0;
    v35 = (struct s_141aa8420_36 *)a3->f0x0_64;
    if (v35 == NULL) {
        a1->f0x1ba0_32 = 0;
        *(ptr_u *)&local_458[376] = a3;
    } else {
        memset(v35, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v36 = 0;
            v37 = 42;
            do {
                v36 = v36 + 1;
                v38 = a3->f0x0_64 + v37;
                *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                *(uint8_t *)v38 = 0;
                *(uint16_u *)(v38 - 2) = 0xffff;
                v37 = v37 + 64;
            } while (v36 < a3->f0x1c_16);
        }
        v39 = a3->f0x20_32;
        a1->f0x1ba0_32 = 0;
        *(ptr_u *)&local_458[376] = a3;
        if (v39 == 3) {
            sub_144e710b0(a3);
        }
    }
    v40 = a3->f0x0_64;
    if (__builtin_expect(!!(v40 == 0), 0)) {
        sub_144ec6720();
        v41 = a3->f0x1c_16;
        v42 = (uint32_t)v41 << 6;
        v43 = (struct s_141aa8420_36 *)sub_144f97130(v42);
        if (__builtin_expect(!!(v41 != 0 && v43 != NULL), 1)) {
            v44 = (void *)v43 + v42;
            v45 = v43;
            do {
                *(v256_u *)((void *)v45 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v45 = v256(0, 0, 0, 0);
                v45->f0x20_64 = 0xffffffff00000000;
                v45->f0x28_16 = 0xffff;
                v45 = (void *)v45 + 64;
            } while (v45 != v44);
        }
        a3->f0x0_64 = (uint64_t)v43;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v40 = a3->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8f8, v40, a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = a3;
    *(uint64_u *)v18 = *(uint64_u *)&local_458[376];
    memcpy(v18 + 16, v34, 272);
    sub_1400d0610(local_8f8, (a1->f0x838_16 & 0x48) == 64);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v46 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v46 && v46 != 0), 0)) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}

struct class_146522430 *sub_141aa8a20(struct class_146522430 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1405d7be0;
    return a1;
}

void sub_141aa8a30(struct s_141aa8a80_0 *a1, struct s_1451ae770_0 *a2)
{
    uint64_t v1;
    uint8_t local_68[80];

    *(v256_u *)&local_68[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v1 = sub_141aa8a80(a1, local_68);
    sub_1451ae770(a2, local_68, (uint32_t)v1, 0);
    return;
}

int32_t sub_141aa8a80(struct s_141aa8a80_0 *a1, void *a2)
{
    uint64_t v1, v8;
    uint32_t v2, v4, v6, v7;
    struct s_141aa8a80_32 *v3;
    struct s_141aa8a80_33 *v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_14522cfb0(a1, a2, 6);
        *(ptr_u *)(a2 + ((uint64_t)v2 << 3)) = a1;
        v1 = v2 + 1;
        v3 = (struct s_141aa8a80_32 *)sub_144f03110(a1->f0x9c_32);
        if (v3 == NULL) {
            return v1;
        }
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            return v1;
        }
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v5->f0x0_64;
            if (v8 != 0) {
                *(uint64_u *)(a2 + (v1 << 3)) = v8 + v6 * v5->f0x8_32;
                v1 = v2 + 2;
            }
        }
    }
    return v1;
}

void sub_141aa8b30(struct s_141aa8b30_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2;

    if (__builtin_expect(!!((a2 >> 16) & 1), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)(a4 + 48);
    } else {
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v1 = (void *)&g_14a9e88e8;
        } else {
            v1 = (void *)(sub_144e63d10(a1->f0x9c_32) + 2344);
        }
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 40);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)(a4 + 48));
    }
    return;
}

void sub_141aa8b90(struct s_141aa8b90_0 *a1, uint32_t a2, struct s_141aa8b90_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141aa8b90_33 *v1;
    float v2, v4, v5;
    uint128_t v3;
    struct s_141aa8b90_32 *v6;

    v1 = (struct s_141aa8b90_33 *)a6;
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    *(uint128_t *)a3 = *(uint128_t *)a5;
    if ((a2 >> 16) & 1) {
        return;
    }
    v4 = v2 + a3->f0x8_f32;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v5 = 0.0f;
    } else {
        v5 = as_f32(v1->f0x7c_32);
    }
    a3->f0x8_f32 = v5 + v4;
    if (a1 != NULL) {
        v6 = (struct s_141aa8b90_32 *)sub_144e63d10(a1->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x234_8 & 0x40) != 0), 0)) {
            *(uint128_t *)a3 = v_fmuladd32x4(v3, u128(0xbf0ccccdbf0ccccd, 0xbf0ccccdbf0ccccd), *(uint128_u *)a3);
        }
    }
    return;
}
