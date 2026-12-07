#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdb0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_141c943b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_143bdb0e0(uint32_t a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_143bdb0e0_32 *v1;
    struct s_143bdb0e0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v33, v34, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v55;
    uint64_t v16, v17, v18, v20, v25, v31, v40, v56;
    uint32_t v19, v39;
    v256_t v21, v22, v23;
    uint16_t v24, v32;
    struct s_143bdb0e0_35 *v26, *v28;
    void *v27, *v30, *v35, *v37;
    struct s_143bdb0e0_36 *v29;
    struct s_143bdb0e0_37 *v36;
    float v38, v50, v51, v52, v53;
    int32_t v54;
    uint8_t local_f48[37];
    uint8_t local_f18[32];
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint8_t local_ed8[40];
    uint8_t local_eb0[1133];
    uint8_t local_a38[272];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (struct s_143bdb0e0_32 *)sub_144de7c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143bdb0e0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = a5;
    v5 = v_shuffle32x4(v_shuffle32x4(v3, a3, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    v6 = *(uint128_t *)a4;
    *(uint64_u *)&local_f48[16] = 0;
    v7 = v_fsub32x4(v6, v5);
    *(uint128_t *)local_f48 = 0;
    *(uint64_u *)&local_f48[24] = 0x20ffffffff;
    *(uint32_u *)&local_f48[32] = 0;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint8_t *)&local_f48[36] = 0;
    *(uint32_u *)&local_2f8[568] = 0;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v5);
    v13 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) - as_f32((uint32_t)a3)) & 0x7fffffff) + as_f32(a6));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fmul32x4(v14, u128(0x3f800000, 0x0));
    *(uint128_t *)local_f18 = v_fadd32x4(v15, v5);
    *(uint128_t *)&local_f18[16] = v_fadd32x4(v15, v12);
    sub_14086ba80(local_ed8);
    if (*(uint8_t *)(*(uint64_u *)local_ed8 + 30) != 3) {
        v16 = (uint64_t)local_928;
        v17 = (uint64_t)local_ed8;
        v18 = 1456;
    } else {
        v19 = *(uint32_u *)&local_ed8[36];
        *(v256_u *)local_928 = *(v256_u *)local_ed8;
        *(uint64_u *)&local_928[32] = 256;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 2;
            if (v19 >= 257) {
                *(uint32_u *)&local_928[32] = v19;
            }
            memcpy(local_900, local_eb0, v20);
            *(uint32_u *)&local_928[36] = v19;
        }
        v21 = *(v256_u *)&local_eb0[1024];
        v22 = *(v256_u *)&local_eb0[1056];
        v23 = *(v256_u *)&local_eb0[1088];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_eb0[1101];
        *(v256_u *)&local_900[1088] = v23;
        *(v256_u *)&local_900[1056] = v22;
        *(v256_u *)&local_900[1024] = v21;
        v16 = (uint64_t)local_488;
        v17 = (uint64_t)local_a38;
        v18 = 272;
    }
    memcpy(v16, v17, v18);
    *(ptr_u *)local_928 = local_488;
    *(ptr_u *)&local_488[376] = local_f48;
    sub_144ec6720();
    v24 = *(uint16_u *)&local_f48[28];
    v25 = (uint32_t)v24 << 6;
    v26 = (struct s_143bdb0e0_35 *)sub_144f97130(v25);
    if (v24 != 0 && v26 != NULL) {
        v27 = (void *)v26 + v25;
        v28 = v26;
        do {
            *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v28 = v256(0, 0, 0, 0);
            v28->f0x20_64 = 0xffffffff00000000;
            v28->f0x28_16 = 0xffff;
            v28 = (void *)v28 + 64;
        } while (v28 != v27);
    }
    *(ptr_u *)local_f48 = v26;
    sub_144ec6670();
    *(uint8_t *)&local_f48[36] = 1;
    sub_144f65500(*(uint64_u *)local_928, *(uint64_u *)local_f48, *(uint16_u *)&local_f48[28], 0);
    v29 = *(ptr_u *)local_928;
    v29->f0x10_64 = (uint64_t)local_f48;
    *(uint64_u *)&local_900[1104] = 0xffffffffffffffff;
    v29->f0x1f_8 = v29->f0x1f_8 & 0xdf;
    *(uint32_u *)&local_488[368] = 1;
    *(uint64_u *)&local_900[1096] = 8256;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_928, v1, 0, 0);
    sub_1401f2520(local_928, v2);
    v30 = (void *)sub_144febb80(local_928);
    local_ef8 = 0;
    local_ee8 = v_fmul32x4(v14, u128(0x80000000c0000000, 0x8000000080000000));
    sub_14086bb70(v30, local_f18, &local_ee8, &local_ef8);
    v31 = sub_1400d0610(local_928, 0);
    v32 = *(uint16_u *)&local_f48[30];
    if (((v32 != 0) & (uint8_t)v31) == 1) {
        v33 = *(uint128_t *)a4;
        v34 = *(uint128_t *)a2;
        v35 = *(ptr_u *)local_f48;
        v36 = (struct s_143bdb0e0_37 *)a7;
        v37 = v35;
        v38 = 0.0f;
        v39 = 0xffffffff;
        v40 = 0;
        do {
            v41 = *(uint128_t *)v37;
            v42 = v_fsub32x4(v33, v41);
            v43 = v_fsub32x4(v41, v34);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v42);
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            v52 = f32_fma(-as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * v50, 0.5f), v51, v51) * v50)), as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2)), *(float_u *)(v37 + 8));
            v53 = f32_max_x86(v52, v38);
            v54 = v52 > v38 ? (uint32_t)v40 : v39;
            v40 = v40 + 1;
            v37 = v37 + 64;
            v38 = v53;
            v39 = v54;
        } while (v32 != v40);
        if (v54 >= 0) {
            v55 = *(uint128_t *)(v35 + ((uint64_t)(uint32_t)v54 << 6));
            v36->f0x10_f32 = v53 - v36->f0x18_f32;
            *(uint128_t *)v36 = v55;
        }
    }
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v56 = *(uint64_u *)&local_488[392];
    if ((uint64_t)local_2f8 != v56 && v56 != 0) {
        sub_144d9c130(v56);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(local_928);
    sub_144e510e0(local_f48);
    return;
}
