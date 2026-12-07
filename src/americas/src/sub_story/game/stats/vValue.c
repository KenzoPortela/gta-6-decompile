#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/vValue.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f670.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/physics/physics_1420ac790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f7a0.h"

void sub_144ad5520(struct s_144ad5520_0 *a1, void *a2)
{
    struct s_144ad5520_32 *v1;
    uint64_t v2, v3, v15, v17, v20;
    struct s_144ad5520_33 *v4;
    void *v5, *v6, *v13, *v14, *v16, *v18;
    uint128_t v7, v8, v9, v10, v11;
    int32_t v12, v19;
    float v21;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ad5520_32 *)sub_14044fe00(a2, "entries", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_144ad5520_33 *)v1->f0x48_64;
    if (v4 == NULL) {
        return;
    }
    do {
        v5 = (void *)sub_14044fe00(v4, "vTime", 0);
        v6 = (void *)sub_14044fe00(v4, "vValue", 0);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v5, &g_146778eee,   &v7);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_146778eee,   &v8);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_1467789e4,   &v9);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_1467783f3,   &v10);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_14677955b,   &v11);
        v12 = a1->f0x10_32;
        v13 = (void *)a1->f0x8_64;
        v14 = (void *)a1->f0x0_64;
        v15 = (int64_t)v12 + 1;
        local_e0 = (uint64_t)v13;
        v16 = (void *)sub_14582f890(32, v15);
        local_d0 = v12;
        v17 = v15 << 4;
        v18 = (void *)sub_144f97130(v12 < -1 ? 0xffffffffffffffff : v17);
        v19 = a1->f0x10_32;
        local_d8 = (uint64_t)v16;
        v20 = (int32_t)(v19 >= (int32_t)v15 ? (uint32_t)v15 : (uint32_t)v19);
        memcpy(v16, v14, v20 << 1);
        memcpy(v18, v13, v20 << 4);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        v21 = (float)as_f64((uint64_t)v7);
        a1->f0x0_64 = (uint64_t)v16;
        a1->f0x8_64 = (uint64_t)v18;
        a1->f0x10_32 = v15;
        *(uint16_u *)(v16 + ((int64_t)v12 << 1)) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, v21)), 0, 32))));
        *(uint128_t *)(v18 + v17 - 16) = v_fconvert64to32x4(concat256_128(insert128(v10, (uint64_t)v11, 64, 64), insert128(v8, (uint64_t)v9, 64, 64)));
        sub_144ad5b80(a1);
        v4 = (struct s_144ad5520_33 *)v4->f0x30_64;
    } while (v4 != NULL);
    return;
}

void sub_144ad57c0(struct s_144ad57c0_0 *a1, struct s_144ad57c0_1 *a2)
{
    uint32_t v1, v3, v6, v8, v12, v13, v28;
    struct s_144ad57c0_32 *v2;
    uint64_t v4, v5, v22, v24, v27;
    struct s_144ad57c0_33 *v7;
    void *v9, *v20, *v21, *v23, *v25;
    struct s_144ad57c0_34 *v10, *v11;
    uint128_t v14, v15, v16, v17, v18;
    int32_t v19, v26;
    uint64_t local_e0;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x37b8d303) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v6 = v2->f0x4_32;
    if (!((v6 >> 12) & 1)) {
        return;
    }
    v7 = (void *)v2 + ((uint64_t)(v6 & 0x1f) << 2) + ((uint64_t)((v6 >> 5) & 0x3f) << 2) + 8;
    do {
        v8 = v7->f0x4_32;
        v9 = (void *)v7 + 8;
        v10 = (void *)v7 + ((uint64_t)(v8 & 0x1f) << 2) + 8 + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
        v11 = v10;
        while (v11->f0x0_32 != 0x2c6fc841) {
            v12 = v11->f0x4_32;
            if (v12 <= 8191) {
                v11 = NULL;
                break;
            }
            v11 = (void *)v11 + ((uint64_t)(v12 >> 13) << 2) + 8;
        }
        while (v10->f0x0_32 != 0x276a6fca) {
            v13 = v10->f0x4_32;
            if (v13 <= 8191) {
                v10 = NULL;
                break;
            }
            v10 = (void *)v10 + ((uint64_t)(v13 >> 13) << 2) + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v11, 0x9303a5e5,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x9303a5e5,   &v15);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x80950108,   &v16);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0xb6606c9e,   &v17);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x58a0b120,   &v18);
        v19 = a1->f0x10_32;
        v20 = (void *)a1->f0x0_64;
        v21 = (void *)a1->f0x8_64;
        v22 = (int64_t)v19 + 1;
        v23 = (void *)sub_14582f890(32, v22);
        local_e0 = v19;
        v24 = v22 << 4;
        v25 = (void *)sub_144f97130(v19 < -1 ? 0xffffffffffffffff : v24);
        v26 = a1->f0x10_32;
        v27 = (int32_t)(v26 >= (int32_t)v22 ? (uint32_t)v22 : (uint32_t)v26);
        memcpy(v23, v20, v27 << 1);
        memcpy(v25, v21, v27 << 4);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        a1->f0x0_64 = (uint64_t)v23;
        a1->f0x8_64 = (uint64_t)v25;
        a1->f0x10_32 = v22;
        *(uint16_u *)(v23 + ((int64_t)v19 << 1)) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32))));
        *(uint128_t *)(v25 + v24 - 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v16, 0, 4, 2, 3), v17, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        sub_144ad5b80(a1);
        v28 = v7->f0x4_32;
        v7 = v9 + ((uint64_t)(v28 >> 13) << 2);
    } while (v28 > 8191);
    return;
}

uint128_t sub_144ad5ae0(struct s_144ad5ae0_0 *a1)
{
    int32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6, v8, v9, v10;
    uint128_t v7;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v4 = (uint64_t)(uint32_t)v1 << 4;
            v5 = 0;
            do {
                if ((v_fcmp_une32x4(0, *(uint128_u *)(v2 + v5)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return 0;
                }
                v5 = v5 + 16;
            } while (v4 != v5);
        } else {
            v6 = (uint64_t)(uint32_t)v1 << 4;
            v7 = *(uint128_t *)*(uint64_u *)(g_1466d0f80 + ((int64_t)v3 << 3));
            v8 = 0;
            do {
                if ((v_fcmp_une32x4(v7, *(uint128_u *)(v2 + v8)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return v7;
                }
                v8 = v8 + 16;
            } while (v6 != v8);
        }
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

void sub_144ad5b80(struct s_144ad5b80_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v25;
    uint64_t v2, v3, v4, v6, v13, v26, v27, v28, v29, v31, v32, v34, v35, v36, v38;
    v256_t v5, v7, v8, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v9, v10, v11, v12, v14, v15, v22;
    void *v30, *v33;
    int64_t v37, v39;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x10_32;
    v2 = (int64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_58 - v3;
    if (v1 >= 1) {
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint64_t)((uint32_t)(v1 + 7) >> 3) << 5;
        v7 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        v14 = u128(0x300000002, 0x100000000);
        v15 = u128(0x700000006, 0x500000004);
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   v14,   trunc128_256(v23),   v15,   extract128_256(v23, 128));
            v24 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = v13 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (v6 != v13);
    }
    sub_144ad5d60(v4, v4 + v2, (int64_t)v1, a1);
    v25 = a1->f0x10_32;
    v26 = (uint64_t)(((int64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v4 - v26;
    v28 = (int64_t)v25 << 4;
    __chkstk();
    v29 = v27 - v28;
    if (v25 < 1) {
        return;
    }
    v30 = (void *)a1->f0x0_64;
    v31 = 0;
    do {
        v32 = v31 << 1;
        *(uint16_u *)(v27 + v32) = *(uint16_u *)(v30 + v32);
        v31 = v31 + 1;
    } while ((uint64_t)v25 != v31);
    v33 = (void *)a1->f0x8_64;
    v34 = 0;
    v35 = v25;
    do {
        *(uint128_t *)(v29 + v34) = *(uint128_t *)(v33 + v34);
        v34 = v34 + 16;
        v35 = v35 - 1;
    } while (v35 != 0);
    v36 = 0;
    do {
        *(uint16_u *)(v30 + (v36 << 1)) = *(uint16_u *)(v27 + ((int64_t)*(int32_u *)(v4 + (v36 << 2)) << 1));
        v36 = v36 + 1;
    } while ((uint64_t)v25 != v36);
    v37 = 0;
    v38 = 0;
    do {
        v39 = v37 + 1;
        *(uint128_t *)(a1->f0x8_64 + v38) = *(uint128_t *)(v29 + ((int64_t)*(int32_u *)(v4 + (v37 << 2)) << 4));
        v37 = v39;
        v38 = v38 + 16;
    } while (v37 < (int32_t)a1->f0x10_32);
    return;
}

void sub_144ad5d60(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v11, v16, v18, v19, v24, v25, v26, v32, v36, v42, v48, v57, v82, v85, v97, v106, v114;
    void *v2, *v3, *v4, *v7, *v14, *v20, *v27, *v37, *v40, *v44, *v51, *v61, *v62, *v63, *v64, *v69, *v73,
        *v77, *v88, *v90, *v91, *v101, *v103, *v104, *v109, *v110, *v111, *v115, *v116;
    int64_t v5, v83, v84, v87, v89, v93, v96, v98, v99, v100, v102, v107;
    int32_t v6, v8, v12, v15, v17, v21, v28, v30, v31, v33, v38, v41, v43, v45, v49, v52, v53, v54, v58,
        v60, v66, v70, v86, v94, v95, v108, v112;
    uint16_t v9, v10, v13, v22, v23, v29, v34, v35, v39, v46, v47, v50, v55, v56, v59, v65, v67, v71,
        v72, v92, v105, v113;
    uint32_t v68, v74, v75, v76, v78, v79, v80, v81;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            local_48 = (uint64_t)a4;
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(ptr_u *)a4;
                    v8 = *(uint32_u *)a1;
                    v9 = *(uint16_u *)(v7 + ((int64_t)v6 << 1));
                    if (v9 >= *(uint16_u *)(v7 + ((int64_t)v8 << 1))) {
                        v10 = v9;
                        v11 = v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v11 = *(int32_u *)v4;
                        v10 = *(uint16_u *)(v7 + (v11 << 1));
                    }
                    v12 = *(uint32_u *)v3;
                    v13 = *(uint16_u *)(v7 + ((int64_t)v12 << 1));
                    if (v13 >= v10) {
                        v14 = v4;
                    } else {
                        *(uint32_u *)v3 = v11;
                        *(uint32_u *)v4 = v12;
                        v15 = *(uint32_u *)a1;
                        if (v13 >= *(uint16_u *)(v7 + ((int64_t)v15 << 1))) {
                            v14 = v4;
                        } else {
                            *(uint32_u *)v4 = v15;
                            *(uint32_u *)a1 = v12;
                            v14 = v4;
                        }
                    }
                } else {
                    v16 = v5 + 1;
                    v7 = *(ptr_u *)a4;
                    v17 = *(uint32_u *)a1;
                    v18 = v16 >> 3;
                    v19 = v18 << 2;
                    v20 = a1 + v19;
                    v21 = *(uint32_u *)v20;
                    v22 = *(uint16_u *)(v7 + ((int64_t)v21 << 1));
                    if (v22 >= *(uint16_u *)(v7 + ((int64_t)v17 << 1))) {
                        v23 = v22;
                        v24 = v21;
                    } else {
                        *(uint32_u *)v20 = v17;
                        *(uint32_u *)a1 = v21;
                        v24 = *(int32_u *)v20;
                        v23 = *(uint16_u *)(v7 + (v24 << 1));
                    }
                    v25 = v18 << 1;
                    v26 = v16 & 0xfffffffffffffff8;
                    v27 = a1 + v26;
                    v28 = *(uint32_u *)v27;
                    v29 = *(uint16_u *)(v7 + ((int64_t)v28 << 1));
                    if (v29 < v23) {
                        *(uint32_u *)v27 = v24;
                        *(uint32_u *)v20 = v28;
                        v30 = *(uint32_u *)a1;
                        if (v29 < *(uint16_u *)(v7 + ((int64_t)v30 << 1))) {
                            *(uint32_u *)v20 = v30;
                            *(uint32_u *)a1 = v28;
                        }
                    }
                    v31 = *(uint32_u *)v4;
                    v32 = -v18;
                    v33 = *(uint32_u *)(v4 - v19);
                    v34 = *(uint16_u *)(v7 + ((int64_t)v31 << 1));
                    if (v34 >= *(uint16_u *)(v7 + ((int64_t)v33 << 1))) {
                        v35 = v34;
                        v36 = v31;
                    } else {
                        *(uint32_u *)v4 = v33;
                        *(uint32_u *)(v4 + (v32 << 2)) = v31;
                        v36 = *(int32_u *)v4;
                        v35 = *(uint16_u *)(v7 + (v36 << 1));
                    }
                    v37 = v4 + v19;
                    v38 = *(uint32_u *)v37;
                    v39 = *(uint16_u *)(v7 + ((int64_t)v38 << 1));
                    if (v39 < v35) {
                        *(uint32_u *)v37 = v36;
                        *(uint32_u *)v4 = v38;
                        v40 = v4 + (v32 << 2);
                        v41 = *(uint32_u *)v40;
                        if (v39 < *(uint16_u *)(v7 + ((int64_t)v41 << 1))) {
                            *(uint32_u *)v4 = v41;
                            *(uint32_u *)v40 = v38;
                        }
                    }
                    v42 = -v25;
                    v43 = *(uint32_u *)(v3 - v26);
                    v44 = v3 + (v32 << 2);
                    v45 = *(uint32_u *)v44;
                    v46 = *(uint16_u *)(v7 + ((int64_t)v45 << 1));
                    if (v46 >= *(uint16_u *)(v7 + ((int64_t)v43 << 1))) {
                        v47 = v46;
                        v48 = v45;
                    } else {
                        *(uint32_u *)v44 = v43;
                        *(uint32_u *)(v3 + (v42 << 2)) = v45;
                        v48 = *(int32_u *)v44;
                        v47 = *(uint16_u *)(v7 + (v48 << 1));
                    }
                    v49 = *(uint32_u *)v3;
                    v50 = *(uint16_u *)(v7 + ((int64_t)v49 << 1));
                    if (v50 < v47) {
                        *(uint32_u *)v3 = v48;
                        *(uint32_u *)v44 = v49;
                        v51 = v3 + (v42 << 2);
                        v52 = *(uint32_u *)v51;
                        if (v50 < *(uint16_u *)(v7 + ((int64_t)v52 << 1))) {
                            *(uint32_u *)v44 = v52;
                            *(uint32_u *)v51 = v49;
                        }
                    }
                    v53 = *(uint32_u *)v4;
                    v54 = *(uint32_u *)v20;
                    v55 = *(uint16_u *)(v7 + ((int64_t)v53 << 1));
                    if (v55 >= *(uint16_u *)(v7 + ((int64_t)v54 << 1))) {
                        v56 = v55;
                        v57 = v53;
                    } else {
                        *(uint32_u *)v4 = v54;
                        *(uint32_u *)v20 = v53;
                        v57 = *(int32_u *)v4;
                        v56 = *(uint16_u *)(v7 + (v57 << 1));
                    }
                    v58 = *(uint32_u *)v44;
                    v59 = *(uint16_u *)(v7 + ((int64_t)v58 << 1));
                    if (v59 >= v56) {
                        v14 = v4;
                    } else {
                        *(uint32_u *)v44 = v57;
                        *(uint32_u *)v4 = v58;
                        v60 = *(uint32_u *)v20;
                        if (v59 >= *(uint16_u *)(v7 + ((int64_t)v60 << 1))) {
                            v14 = v4;
                        } else {
                            *(uint32_u *)v4 = v60;
                            *(uint32_u *)v20 = v58;
                            v14 = v4;
                        }
                    }
                }
                while ((uint64_t)v14 > (uint64_t)a1) {
                    v61 = v14 - 4;
                    if (*(uint16_u *)(v7 + ((int64_t)*(int32_u *)v14 << 1)) != *(uint16_u *)(v7 + ((int64_t)*(int32_u *)v61 << 1))) break;
                    v14 = v61;
                }
                v62 = v4 + 4;
                while ((uint64_t)v62 < (uint64_t)a2) {
                    if (*(uint16_u *)(v7 + ((int64_t)*(int32_u *)v14 << 1)) != *(uint16_u *)(v7 + ((int64_t)*(int32_u *)v62 << 1))) break;
                    v62 = v62 + 4;
                }
                v63 = v62;
                v64 = v14;
                for (;;) {
                    if ((uint64_t)v62 < (uint64_t)a2) {
                        v65 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)v14 << 1));
                        v66 = *(uint32_u *)v62;
                        v67 = *(uint16_u *)(v7 + ((int64_t)v66 << 1));
                        if (v65 >= v67) {
                            if (v65 > v67) goto L_144ad6056;
                            if (v62 != v63) {
                                v68 = *(uint32_u *)v63;
                                *(uint32_u *)v63 = v66;
                                *(uint32_u *)v62 = v68;
                            }
                            v63 = v63 + 4;
                        }
                        v62 = v62 + 4;
                        continue;
                    }
                L_144ad6056:
                    if ((uint64_t)v64 <= (uint64_t)a1) {
                        v69 = v64;
                    } else {
                        do {
                            v69 = v64 - 4;
                            v70 = *(uint32_u *)v69;
                            v71 = *(uint16_u *)(v7 + ((int64_t)v70 << 1));
                            v72 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)v14 << 1));
                            if (v71 >= v72) {
                                if (v71 > v72) {
                                    v69 = v64;
                                    goto L_b62;
                                }
                                v73 = v14 - 4;
                                if (v64 == v14) {
                                    v14 = v73;
                                } else {
                                    v74 = *(uint32_u *)v73;
                                    *(uint32_u *)v73 = v70;
                                    *(uint32_u *)v69 = v74;
                                    v14 = v73;
                                }
                            }
                            v64 = v69;
                        } while ((uint64_t)v64 > (uint64_t)a1);
                    }
                L_b62:
                    if (v62 == a2 && v69 == a1) break;
                    if (v69 == a1) {
                        v75 = *(uint32_u *)v14;
                        if (v63 == v62) {
                            v76 = v75;
                        } else {
                            *(uint32_u *)v14 = *(uint32_u *)v63;
                            *(uint32_u *)v63 = v75;
                            v76 = *(uint32_u *)v14;
                        }
                        *(uint32_u *)v14 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = v76;
                        v62 = v62 + 4;
                        v14 = v14 + 4;
                        v63 = v63 + 4;
                        v64 = a1;
                    } else {
                        v64 = v69 - 4;
                        if (v62 == a2) {
                            v77 = v14 - 4;
                            v78 = *(uint32_u *)v77;
                            if (v69 == v14) {
                                v79 = v78;
                            } else {
                                v80 = *(uint32_u *)v64;
                                *(uint32_u *)v64 = v78;
                                *(uint32_u *)v77 = v80;
                                v79 = v80;
                            }
                            v63 = v63 - 4;
                            *(uint32_u *)v77 = *(uint32_u *)v63;
                            *(uint32_u *)v63 = v79;
                            v14 = v77;
                        } else {
                            v81 = *(uint32_u *)v62;
                            *(uint32_u *)v62 = *(uint32_u *)v64;
                            *(uint32_u *)v64 = v81;
                            v62 = v62 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v14 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63)) {
                    sub_144ad5d60(v63, a2, a3, a4);
                    v2 = v14;
                    a2 = v14;
                } else {
                    sub_144ad5d60(a1, v14, a3, a4);
                    v2 = a2;
                    a1 = v63;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v82 = (v1 >> 2) - 1;
        v83 = v82 >> 1;
        v84 = v1 >> 3;
        for (;;) {
            v85 = v84 - 1;
            v86 = *(uint32_u *)(a1 + (v84 << 2) - 4);
            if (v84 > v83) {
                v87 = v85;
            } else {
                v88 = *(ptr_u *)a4;
                v89 = v85;
                do {
                    v90 = a1 + (v89 << 3);
                    if (*(uint16_u *)(v88 + ((int64_t)*(int32_u *)(v90 + 8) << 1)) < *(uint16_u *)(v88 + ((int64_t)*(int32_u *)(v90 + 4) << 1))) {
                        v87 = (v89 << 1) + 1;
                    } else {
                        v87 = (v89 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v89 << 2)) = *(uint32_u *)(a1 + (v87 << 2));
                    v89 = v87;
                } while (v89 < v83);
            }
            if (((uint8_t)v1 & 4) == 0 && v87 == v83) {
                *(uint32_u *)(a1 + (v83 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v87 = v82;
            }
            if (v87 >= v84) {
                v91 = *(ptr_u *)a4;
                v92 = *(uint16_u *)(v91 + ((int64_t)v86 << 1));
                for (;;) {
                    v93 = (v87 - 1) >> 1;
                    v94 = *(uint32_u *)(a1 + (v93 << 2));
                    if (*(uint16_u *)(v91 + ((int64_t)v94 << 1)) >= v92) break;
                    *(uint32_u *)(a1 + (v87 << 2)) = v94;
                    if (v93 < v84) {
                        v87 = v93;
                        break;
                    }
                    v87 = v93;
                }
            }
            *(uint32_u *)(a1 + (v87 << 2)) = v86;
            if (v84 > 1) {
                v84 = v85;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v95 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v96 = (uint64_t)a2 - (uint64_t)a1;
            v97 = v96 >> 2;
            v98 = v97 - 1;
            v99 = v98 >> 1;
            if (v99 < 1) {
                v100 = 0;
            } else {
                v101 = *(ptr_u *)a4;
                v102 = 0;
                do {
                    v103 = a1 + (v102 << 3);
                    if (*(uint16_u *)(v101 + ((int64_t)*(int32_u *)(v103 + 8) << 1)) < *(uint16_u *)(v101 + ((int64_t)*(int32_u *)(v103 + 4) << 1))) {
                        v100 = (v102 << 1) + 1;
                    } else {
                        v100 = (v102 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v102 << 2)) = *(uint32_u *)(a1 + (v100 << 2));
                    v102 = v100;
                } while (v102 < v99);
            }
            if (((uint8_t)v96 & 4) == 0 && v100 == v99) {
                *(uint32_u *)(a1 + (v99 << 2)) = *(uint32_u *)(a1 + (v97 << 2) - 4);
                v100 = v98;
            }
            if (v100 < 1) goto continue_b111;
            v104 = *(ptr_u *)a4;
            v105 = *(uint16_u *)(v104 + ((int64_t)v95 << 1));
            for (;;) {
                v106 = v100 - 1;
                v107 = v106 >> 1;
                v108 = *(uint32_u *)(a1 + (v107 << 2));
                if (*(uint16_u *)(v104 + ((int64_t)v108 << 1)) >= v105) break;
                *(uint32_u *)(a1 + (v100 << 2)) = v108;
                if (v106 <= 1) {
                    v100 = 0;
                    break;
                }
                v100 = v107;
            }
        continue_b111:
            *(uint32_u *)(a1 + (v100 << 2)) = v95;
            if (v96 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v109 = a1 + 4;
    if (v109 == a2) {
        return;
    }
    v110 = a1;
    do {
        v111 = *(ptr_u *)a4;
        v112 = *(uint32_u *)(v110 + 4);
        v113 = *(uint16_u *)(v111 + ((int64_t)v112 << 1));
        if (v113 >= *(uint16_u *)(v111 + ((int64_t)*(int32_u *)a1 << 1))) {
            v114 = *(int32_u *)(v109 - 4);
            v115 = v109;
            while (v113 < *(uint16_u *)(v111 + (v114 << 1))) {
                *(uint32_u *)v115 = v114;
                v114 = *(int32_u *)(v115 - 8);
                v115 = v115 - 4;
            }
        } else {
            sub_140301860(a1, v109, v110 + 8);
            v115 = a1;
        }
        v116 = v109 + 4;
        *(uint32_u *)v115 = v112;
        v110 = v109;
        v109 = v116;
    } while (v109 != a2);
    return;
}

uint128_t sub_144ad6350(struct s_144ad6350_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

struct class_14659e650 *sub_144ad6390(void)
{
    return *(ptr_u *)&g_146dcaeb0;
}

struct s_144ad63a0_16 *sub_144ad63a0(void)
{
    struct s_144ad63a0_16 *v1;

    v1 = (struct s_144ad63a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 8;
        sub_144ad6350(v1);
    }
    return v1;
}

void sub_144ad63e0(uint64_t a1, struct s_144ad63e0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    a2->f0x14_32 = 8;
    sub_144ad6350(a2); return;
}

void sub_144ad6400(struct s_144ad6400_0 *a1, void *a2)
{
    struct s_144ad6400_32 *v1;
    uint64_t v2, v3, v13, v14;
    struct s_144ad6400_33 *v4;
    void *v5, *v6;
    uint128_t v7, v9, v10, v11;
    float v8, v12;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ad6400_32 *)sub_14044fe00(a2, "entries", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_144ad6400_33 *)v1->f0x48_64;
    while (v4 != NULL) {
        v5 = (void *)sub_14044fe00(v4, "vTime", 0);
        v6 = (void *)sub_14044fe00(v4, "vValue", 0);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v5, &g_146778eee,   &v7);
        v8 = (float)as_f64((uint64_t)v7);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_146778eee,   &v9);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_1467789e4,   &v10);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_1467783f3,   &v11);
        v12 = (float)as_f64((uint64_t)v11);
        sub_14044f670(v6, &g_14677955b);
        sub_144ad6950(a1, a1->f0x10_32 + 1);
        v13 = (int32_t)a1->f0x10_32;
        *(uint16_u *)(a1->f0x0_64 + (v13 << 1) - 2) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(65535.0f * f32_min_x86(1.0f, v8))));
        v14 = a1->f0x8_64 + v13 * 12;
        *(uint64_u *)(v14 - 12) = v_fconvert64to32x2(insert128(v9, (uint64_t)v10, 64, 64));
        *(float_u *)(v14 - 4) = v12;
        sub_144ad6a40(a1);
        v4 = (struct s_144ad6400_33 *)v4->f0x30_64;
    }
    return;
}

void sub_144ad65f0(struct s_144ad65f0_0 *a1, struct s_144ad65f0_1 *a2)
{
    uint32_t v1, v3, v6, v8, v12, v13, v20;
    struct s_144ad65f0_32 *v2;
    uint64_t v4, v5, v18, v19;
    struct s_144ad65f0_33 *v7;
    void *v9;
    struct s_144ad65f0_34 *v10, *v11;
    uint128_t v14, v15, v16, v17;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x37b8d303) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v6 = v2->f0x4_32;
    if (!((v6 >> 12) & 1)) {
        return;
    }
    v7 = (void *)v2 + ((uint64_t)(v6 & 0x1f) << 2) + ((uint64_t)((v6 >> 5) & 0x3f) << 2) + 8;
    do {
        v8 = v7->f0x4_32;
        v9 = (void *)v7 + 8;
        v10 = (void *)v7 + ((uint64_t)(v8 & 0x1f) << 2) + 8 + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
        v11 = v10;
        while (v11->f0x0_32 != 0x2c6fc841) {
            v12 = v11->f0x4_32;
            if (v12 <= 8191) {
                v11 = NULL;
                break;
            }
            v11 = (void *)v11 + ((uint64_t)(v12 >> 13) << 2) + 8;
        }
        while (v10->f0x0_32 != 0x276a6fca) {
            v13 = v10->f0x4_32;
            if (v13 <= 8191) {
                v10 = NULL;
                break;
            }
            v10 = (void *)v10 + ((uint64_t)(v13 >> 13) << 2) + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v11, 0x9303a5e5,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x9303a5e5,   &v15);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x80950108,   &v16);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0xb6606c9e,   &v17);
        sub_14043b510(v10, 0x58a0b120);
        sub_144ad6950(a1, a1->f0x10_32 + 1);
        v18 = (int32_t)a1->f0x10_32;
        *(uint16_u *)(a1->f0x0_64 + (v18 << 1) - 2) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32))));
        v19 = a1->f0x8_64 + v18 * 12;
        *(uint32_u *)(v19 - 12) = v15;
        *(uint32_u *)(v19 - 8) = v16;
        *(uint32_u *)(v19 - 4) = v17;
        sub_144ad6a40(a1);
        v20 = v7->f0x4_32;
        v7 = v9 + ((uint64_t)(v20 >> 13) << 2);
    } while (v20 > 8191);
    return;
}

float sub_144ad6850(struct s_144ad6850_0 *a1)
{
    int32_t v1, v3;
    void *v2, *v6, *v19;
    uint64_t v4, v5, v14, v18, v26, v27;
    float v7, v9, v11, v15, v16, v17, v20, v22, v24;
    bool v8, v10, v12, v21, v23, v25;
    struct s_144ad6850_32 *v13;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v4 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
            v5 = 0;
            do {
                v6 = v2 + v5;
                v7 = *(float_u *)v6;
                v8 = f32_unordered(v7, 0.0f);
                if (f32_lessgreater(v7, 0.0f) || v8) {
                    return 0.0f;
                }
                v9 = *(float_u *)(v6 + 4);
                v10 = f32_unordered(v9, 0.0f);
                if (f32_lessgreater(v9, 0.0f) || v10) {
                    return 0.0f;
                }
                v11 = *(float_u *)(v6 + 8);
                v12 = f32_unordered(v11, 0.0f);
                if (f32_lessgreater(v11, 0.0f) || v12) {
                    return 0.0f;
                }
                v5 = v5 + 12;
            } while (v4 != v5);
        } else {
            v13 = *(ptr_u *)(g_1466d0f80 + ((int64_t)v3 << 3));
            v14 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
            v15 = v13->f0x0_f32;
            v16 = v13->f0x4_f32;
            v17 = v13->f0x8_f32;
            v18 = 0;
            do {
                v19 = v2 + v18;
                v20 = *(float_u *)v19;
                v21 = f32_unordered(v20, v15);
                if (f32_lessgreater(v20, v15) || v21) {
                    return v15;
                }
                v22 = *(float_u *)(v19 + 4);
                v23 = f32_unordered(v22, v16);
                if (f32_lessgreater(v22, v16) || v23) {
                    return v15;
                }
                v24 = *(float_u *)(v19 + 8);
                v25 = f32_unordered(v24, v17);
                if (f32_lessgreater(v24, v17) || v25) {
                    return v15;
                }
                v18 = v18 + 12;
            } while (v14 != v18);
        }
    }
    v26 = a1->f0x0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = a1->f0x8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0.0f;
}

void sub_144ad6950(struct s_144ad6950_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v10, *v11;
    uint64_t v3, v5, v8, v9;
    int32_t v6, v7;

    if (a1->f0x10_32 == (uint32_t)a2) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a2;
    v4 = (void *)sub_14582f890(32, v3);
    v5 = sub_144f97130(mulhi_u64(v3, 12) == 0 ? v3 * 12 : 0xffffffffffffffff);
    v6 = a1->f0x10_32;
    v7 = v6 >= a2 ? a2 : v6;
    memcpy(v4, v1, (int64_t)v7 << 1);
    if (v7 != 0) {
        v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
        v9 = 0;
        do {
            v10 = (void *)(v5 + v9);
            if (v10 != NULL) {
                v11 = v2 + v9;
                *(uint64_u *)v10 = *(uint64_u *)v11;
                *(uint32_u *)(v10 + 8) = *(uint32_u *)(v11 + 8);
            }
            v9 = v9 + 12;
        } while (v8 != v9);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = v5;
    a1->f0x10_32 = a2;
    return;
}

void sub_144ad6a40(struct s_144ad6a40_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v25;
    uint64_t v2, v3, v4, v6, v13, v26, v27, v28, v29, v31, v32, v34, v35, v37, v38, v39, v41, v42;
    v256_t v5, v7, v8, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v9, v10, v11, v12, v14, v15, v22;
    void *v30, *v33, *v36, *v40;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x10_32;
    v2 = (int64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_58 - v3;
    if (v1 >= 1) {
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint64_t)((uint32_t)(v1 + 7) >> 3) << 5;
        v7 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        v14 = u128(0x300000002, 0x100000000);
        v15 = u128(0x700000006, 0x500000004);
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   v14,   trunc128_256(v23),   v15,   extract128_256(v23, 128));
            v24 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = v13 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (v6 != v13);
    }
    sub_144ad5d60(v4, v4 + v2, (int64_t)v1, a1);
    v25 = a1->f0x10_32;
    v26 = (uint64_t)(((int64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v4 - v26;
    v28 = (uint64_t)((int64_t)v25 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v29 = v27 - v28;
    if (v25 < 1) {
        return;
    }
    v30 = (void *)a1->f0x0_64;
    v31 = 0;
    do {
        v32 = v31 << 1;
        *(uint16_u *)(v27 + v32) = *(uint16_u *)(v30 + v32);
        v31 = v31 + 1;
    } while ((uint64_t)v25 != v31);
    v33 = (void *)a1->f0x8_64;
    v34 = ((int64_t)v25 << 2) + ((int64_t)v25 << 3);
    v35 = 0;
    do {
        v36 = v33 + v35;
        v37 = v29 + v35;
        *(uint64_u *)v37 = *(uint64_u *)v36;
        *(uint32_u *)(v37 + 8) = *(uint32_u *)(v36 + 8);
        v35 = v35 + 12;
    } while (v34 != v35);
    v38 = 0;
    do {
        *(uint16_u *)(v30 + (v38 << 1)) = *(uint16_u *)(v27 + ((int64_t)*(int32_u *)(v4 + (v38 << 2)) << 1));
        v38 = v38 + 1;
    } while ((uint64_t)v25 != v38);
    v39 = 0;
    v40 = v33 + 8;
    do {
        v41 = v39 + 1;
        v42 = v29 + (int64_t)*(int32_u *)(v4 + (v39 << 2)) * 12;
        *(uint64_u *)(v40 - 8) = *(uint64_u *)v42;
        *(uint32_u *)v40 = *(uint32_u *)(v42 + 8);
        v39 = v41;
        v40 = v40 + 12;
    } while ((uint64_t)v25 != v39);
    return;
}

struct class_14659e650 *sub_144ad6c40(void)
{
    return *(ptr_u *)&g_146dcad70;
}

struct s_144ad6c50_16 *sub_144ad6c50(void)
{
    struct s_144ad6c50_16 *v1;

    v1 = (struct s_144ad6c50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 6;
        sub_144ad6350(v1);
    }
    return v1;
}

void sub_144ad6c90(uint64_t a1, struct s_144ad6c90_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    a2->f0x14_32 = 6;
    sub_144ad6350(a2); return;
}

void sub_144ad6cb0(struct s_144ad6cb0_0 *a1, void *a2)
{
    struct s_144ad6cb0_32 *v1;
    uint64_t v2, v3, v11;
    struct s_144ad6cb0_33 *v4;
    void *v5, *v6;
    uint128_t v7, v9, v10;
    float v8;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ad6cb0_32 *)sub_14044fe00(a2, "entries", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_144ad6cb0_33 *)v1->f0x48_64;
    while (v4 != NULL) {
        v5 = (void *)sub_14044fe00(v4, "vTime", 0);
        v6 = (void *)sub_14044fe00(v4, "vValue", 0);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v5, &g_146778eee,   &v7);
        v8 = (float)as_f64((uint64_t)v7);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_146778eee,   &v9);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_1467789e4,   &v10);
        sub_14044f670(v6, &g_1467783f3);
        sub_14044f670(v6, &g_14677955b);
        sub_144ad7170(a1, a1->f0x10_32 + 1);
        v11 = (int32_t)a1->f0x10_32;
        *(uint16_u *)(a1->f0x0_64 + (v11 << 1) - 2) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(65535.0f * f32_min_x86(1.0f, v8))));
        *(uint64_u *)(a1->f0x8_64 + (v11 << 3) - 8) = v_fconvert64to32x2(insert128(v9, (uint64_t)v10, 64, 64));
        sub_144ad7250(a1);
        v4 = (struct s_144ad6cb0_33 *)v4->f0x30_64;
    }
    return;
}

void sub_144ad6e80(struct s_144ad6e80_0 *a1, struct s_144ad6e80_1 *a2)
{
    uint32_t v1, v3, v6, v8, v12, v13, v19;
    struct s_144ad6e80_32 *v2;
    uint64_t v4, v5, v17, v18;
    struct s_144ad6e80_33 *v7;
    void *v9;
    struct s_144ad6e80_34 *v10, *v11;
    uint128_t v14, v15, v16;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x37b8d303) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v6 = v2->f0x4_32;
    if (!((v6 >> 12) & 1)) {
        return;
    }
    v7 = (void *)v2 + ((uint64_t)(v6 & 0x1f) << 2) + ((uint64_t)((v6 >> 5) & 0x3f) << 2) + 8;
    do {
        v8 = v7->f0x4_32;
        v9 = (void *)v7 + 8;
        v10 = (void *)v7 + ((uint64_t)(v8 & 0x1f) << 2) + 8 + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
        v11 = v10;
        while (v11->f0x0_32 != 0x2c6fc841) {
            v12 = v11->f0x4_32;
            if (v12 <= 8191) {
                v11 = NULL;
                break;
            }
            v11 = (void *)v11 + ((uint64_t)(v12 >> 13) << 2) + 8;
        }
        while (v10->f0x0_32 != 0x276a6fca) {
            v13 = v10->f0x4_32;
            if (v13 <= 8191) {
                v10 = NULL;
                break;
            }
            v10 = (void *)v10 + ((uint64_t)(v13 >> 13) << 2) + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v11, 0x9303a5e5,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x9303a5e5,   &v15);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x80950108,   &v16);
        sub_14043b510(v10, 0xb6606c9e);
        sub_14043b510(v10, 0x58a0b120);
        sub_144ad7170(a1, a1->f0x10_32 + 1);
        v17 = (int32_t)a1->f0x10_32;
        *(uint16_u *)(a1->f0x0_64 + (v17 << 1) - 2) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32))));
        v18 = a1->f0x8_64 + (v17 << 3);
        *(uint32_u *)(v18 - 8) = v15;
        *(uint32_u *)(v18 - 4) = v16;
        sub_144ad7250(a1);
        v19 = v7->f0x4_32;
        v7 = v9 + ((uint64_t)(v19 >> 13) << 2);
    } while (v19 > 8191);
    return;
}

double sub_144ad70c0(struct s_144ad70c0_0 *a1)
{
    int32_t v1, v3;
    void *v2, *v5;
    uint64_t v4, v11, v13, v14;
    float v6, v8;
    bool v7, v9;
    uint128_t v10, v12;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v4 = 0;
            do {
                v5 = v2 + (v4 << 3);
                v6 = *(float_u *)v5;
                v7 = f32_unordered(v6, 0.0f);
                if (f32_lessgreater(v6, 0.0f) || v7) {
                    return as_f64((uint64_t)0);
                }
                v8 = *(float_u *)(v5 + 4);
                v9 = f32_unordered(v8, 0.0f);
                if (f32_lessgreater(v8, 0.0f) || v9) {
                    return as_f64((uint64_t)0);
                }
                v4 = v4 + 1;
            } while ((uint32_t)v1 != v4);
        } else {
            v10 = *(uint64_u *)*(uint64_u *)(g_1466d0f80 + ((int64_t)v3 << 3));
            v11 = 0;
            do {
                v12 = v_fcmp_une32x4((uint128_t)*(uint64_u *)(v2 + (v11 << 3)), v10);
                if ((v_shuffle32x4(v12, v12, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    return as_f64((uint64_t)v10);
                }
                v11 = v11 + 1;
            } while ((uint32_t)v1 != v11);
        }
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return as_f64((uint64_t)0);
}

void sub_144ad7170(struct s_144ad7170_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v10;
    uint64_t v3, v5, v8, v9;
    int32_t v6, v7;

    if (a1->f0x10_32 == (uint32_t)a2) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a2;
    v4 = (void *)sub_14582f890(32, v3);
    v5 = sub_144f97130(a2 > -1 ? v3 << 3 : 0xffffffffffffffff);
    v6 = a1->f0x10_32;
    v7 = v6 >= a2 ? a2 : v6;
    memcpy(v4, v1, (int64_t)v7 << 1);
    if (v7 != 0) {
        v8 = (int64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = (void *)(v5 + v9);
            if (v10 != NULL) {
                *(uint64_u *)v10 = *(uint64_u *)(v2 + v9);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = v5;
    a1->f0x10_32 = a2;
    return;
}

void sub_144ad7250(struct s_144ad7250_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v25;
    uint64_t v2, v3, v4, v6, v13, v26, v27, v28, v29, v31, v32, v34, v35, v36, v37;
    v256_t v5, v7, v8, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v9, v10, v11, v12, v14, v15, v22;
    void *v30, *v33;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x10_32;
    v2 = (int64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_58 - v3;
    if (v1 >= 1) {
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint64_t)((uint32_t)(v1 + 7) >> 3) << 5;
        v7 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        v14 = u128(0x300000002, 0x100000000);
        v15 = u128(0x700000006, 0x500000004);
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   v14,   trunc128_256(v23),   v15,   extract128_256(v23, 128));
            v24 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = v13 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (v6 != v13);
    }
    sub_144ad5d60(v4, v4 + v2, (int64_t)v1, a1);
    v25 = a1->f0x10_32;
    v26 = (uint64_t)(((int64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v4 - v26;
    v28 = (uint64_t)(((int64_t)v25 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v29 = v27 - v28;
    if (v25 < 1) {
        return;
    }
    v30 = (void *)a1->f0x0_64;
    v31 = 0;
    do {
        v32 = v31 << 1;
        *(uint16_u *)(v27 + v32) = *(uint16_u *)(v30 + v32);
        v31 = v31 + 1;
    } while ((uint64_t)v25 != v31);
    v33 = (void *)a1->f0x8_64;
    v34 = 0;
    do {
        v35 = v34 << 3;
        *(uint64_u *)(v29 + v35) = *(uint64_u *)(v33 + v35);
        v34 = v34 + 1;
    } while ((uint64_t)v25 != v34);
    v36 = 0;
    do {
        *(uint16_u *)(v30 + (v36 << 1)) = *(uint16_u *)(v27 + ((int64_t)*(int32_u *)(v4 + (v36 << 2)) << 1));
        v36 = v36 + 1;
    } while ((uint64_t)v25 != v36);
    v37 = 0;
    do {
        *(uint64_u *)(v33 + (v37 << 3)) = *(uint64_u *)(v29 + ((int64_t)*(int32_u *)(v4 + (v37 << 2)) << 3));
        v37 = v37 + 1;
    } while ((uint64_t)v25 != v37);
    return;
}

struct class_14659e650 *sub_144ad7420(void)
{
    return *(ptr_u *)&g_146dcac30;
}

struct s_144ad7430_16 *sub_144ad7430(void)
{
    struct s_144ad7430_16 *v1;

    v1 = (struct s_144ad7430_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 4;
        sub_144ad6350(v1);
    }
    return v1;
}

void sub_144ad7470(uint64_t a1, struct s_144ad7470_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    a2->f0x14_32 = 4;
    sub_144ad6350(a2); return;
}

void sub_144ad7490(struct s_144ad7490_0 *a1, void *a2)
{
    struct s_144ad7490_32 *v1;
    uint64_t v2, v3, v12, v14, v17;
    struct s_144ad7490_33 *v4;
    void *v5, *v6, *v10, *v11, *v13, *v15;
    uint128_t v7, v8;
    int32_t v9, v16;
    float v18;
    uint64_t local_a8;
    uint64_t local_a0;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ad7490_32 *)sub_14044fe00(a2, "entries", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_144ad7490_33 *)v1->f0x48_64;
    if (v4 == NULL) {
        return;
    }
    do {
        v5 = (void *)sub_14044fe00(v4, "vTime", 0);
        v6 = (void *)sub_14044fe00(v4, "vValue", 0);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v5, &g_146778eee,   &v7);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_146778eee,   &v8);
        sub_14044f670(v6, &g_1467789e4);
        sub_14044f670(v6, &g_1467783f3);
        sub_14044f670(v6, &g_14677955b);
        v9 = a1->f0x10_32;
        v10 = (void *)a1->f0x8_64;
        v11 = (void *)a1->f0x0_64;
        v12 = (int64_t)v9 + 1;
        local_a8 = (uint64_t)v10;
        v13 = (void *)sub_14582f890(32, v12);
        v14 = (int64_t)v9 << 2;
        v15 = (void *)sub_144f97130(v9 < -1 ? 0xffffffffffffffff : v14 + 4);
        v16 = a1->f0x10_32;
        local_a0 = (uint64_t)v13;
        v17 = (int32_t)(v16 >= (int32_t)v12 ? (uint32_t)v12 : (uint32_t)v16);
        memcpy(v13, v11, v17 << 1);
        memcpy(v15, v10, v17 << 2);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v18 = (float)as_f64((uint64_t)v7);
        a1->f0x0_64 = (uint64_t)v13;
        a1->f0x8_64 = (uint64_t)v15;
        a1->f0x10_32 = v12;
        *(uint16_u *)(v13 + ((int64_t)v9 << 1)) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, v18)), 0, 32))));
        *(float_u *)(v15 + v14) = (float)as_f64((uint64_t)v8);
        sub_144ad7a20(a1);
        v4 = (struct s_144ad7490_33 *)v4->f0x30_64;
    } while (v4 != NULL);
    return;
}

void sub_144ad76d0(struct s_144ad76d0_0 *a1, struct s_144ad76d0_1 *a2)
{
    uint32_t v1, v3, v6, v8, v12, v13, v25;
    struct s_144ad76d0_32 *v2;
    uint64_t v4, v5, v19, v21, v24;
    struct s_144ad76d0_33 *v7;
    void *v9, *v17, *v18, *v20, *v22;
    struct s_144ad76d0_34 *v10, *v11;
    uint128_t v14, v15;
    int32_t v16, v23;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x37b8d303) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v6 = v2->f0x4_32;
    if (!((v6 >> 12) & 1)) {
        return;
    }
    v7 = (void *)v2 + ((uint64_t)(v6 & 0x1f) << 2) + ((uint64_t)((v6 >> 5) & 0x3f) << 2) + 8;
    do {
        v8 = v7->f0x4_32;
        v9 = (void *)v7 + 8;
        v10 = (void *)v7 + ((uint64_t)(v8 & 0x1f) << 2) + 8 + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
        v11 = v10;
        while (v11->f0x0_32 != 0x2c6fc841) {
            v12 = v11->f0x4_32;
            if (v12 <= 8191) {
                v11 = NULL;
                break;
            }
            v11 = (void *)v11 + ((uint64_t)(v12 >> 13) << 2) + 8;
        }
        while (v10->f0x0_32 != 0x276a6fca) {
            v13 = v10->f0x4_32;
            if (v13 <= 8191) {
                v10 = NULL;
                break;
            }
            v10 = (void *)v10 + ((uint64_t)(v13 >> 13) << 2) + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v11, 0x9303a5e5,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x9303a5e5,   &v15);
        sub_14043b510(v10, 0x80950108);
        sub_14043b510(v10, 0xb6606c9e);
        sub_14043b510(v10, 0x58a0b120);
        v16 = a1->f0x10_32;
        v17 = (void *)a1->f0x0_64;
        v18 = (void *)a1->f0x8_64;
        v19 = (int64_t)v16 + 1;
        v20 = (void *)sub_14582f890(32, v19);
        v21 = (int64_t)v16 << 2;
        v22 = (void *)sub_144f97130(v16 < -1 ? 0xffffffffffffffff : v21 + 4);
        v23 = a1->f0x10_32;
        v24 = (int32_t)(v23 >= (int32_t)v19 ? (uint32_t)v19 : (uint32_t)v23);
        memcpy(v20, v17, v24 << 1);
        memcpy(v22, v18, v24 << 2);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a1->f0x0_64 = (uint64_t)v20;
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x10_32 = v19;
        *(uint16_u *)(v20 + ((int64_t)v16 << 1)) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32))));
        *(uint32_u *)(v22 + v21) = v15;
        sub_144ad7a20(a1);
        v25 = v7->f0x4_32;
        v7 = v9 + ((uint64_t)(v25 >> 13) << 2);
    } while (v25 > 8191);
    return;
}

float sub_144ad7990(struct s_144ad7990_0 *a1)
{
    int32_t v1, v3;
    void *v2;
    uint64_t v4, v8, v11, v12;
    float v5, v7, v9;
    bool v6, v10;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v4 = 0;
            do {
                v5 = *(float_u *)(v2 + (v4 << 2));
                v6 = f32_unordered(v5, 0.0f);
                if (f32_lessgreater(v5, 0.0f) || v6) {
                    return 0.0f;
                }
                v4 = v4 + 1;
            } while ((uint32_t)v1 != v4);
        } else {
            v7 = *(float_u *)*(uint64_u *)(g_1466d0f80 + ((int64_t)v3 << 3));
            v8 = 0;
            do {
                v9 = *(float_u *)(v2 + (v8 << 2));
                v10 = f32_unordered(v9, v7);
                if (f32_lessgreater(v9, v7) || v10) {
                    return v7;
                }
                v8 = v8 + 1;
            } while ((uint32_t)v1 != v8);
        }
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0.0f;
}

void sub_144ad7a20(struct s_144ad7a20_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v25;
    uint64_t v2, v3, v4, v6, v13, v26, v27, v28, v29, v31, v32, v35, v38, v46, v47, v48;
    v256_t v5, v7, v8, v16, v17, v18, v19, v20, v21, v23, v24, v34, v36, v37, v39, v40, v41, v43;
    uint128_t v9, v10, v11, v12, v14, v15, v22, v42, v44, v45;
    void *v30, *v33;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x10_32;
    v2 = (int64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_58 - v3;
    if (v1 >= 1) {
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint64_t)((uint32_t)(v1 + 7) >> 3) << 5;
        v7 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        v14 = u128(0x300000002, 0x100000000);
        v15 = u128(0x700000006, 0x500000004);
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   v14,   trunc128_256(v23),   v15,   extract128_256(v23, 128));
            v24 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = v13 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (v6 != v13);
    }
    sub_144ad5d60(v4, v4 + v2, (int64_t)v1, a1);
    v25 = a1->f0x10_32;
    v26 = (uint64_t)(((int64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v4 - v26;
    v28 = (uint64_t)(((int64_t)v25 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v29 = v27 - v28;
    if (v25 < 1) {
        return;
    }
    v30 = (void *)a1->f0x0_64;
    v31 = 0;
    do {
        v32 = v31 << 1;
        *(uint16_u *)(v27 + v32) = *(uint16_u *)(v30 + v32);
        v31 = v31 + 1;
    } while ((uint64_t)v25 != v31);
    v33 = (void *)a1->f0x8_64;
    v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v35 = (uint32_t)(v25 + 7) & 0xfffffff8;
    v36 = zext256_64((uint64_t)((int64_t)v25 - 1));
    v37 = xor256(v_shuffle64x4(v36, v36, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v38 = 0;
    do {
        v39 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
        v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
        v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v_eq32x8(v34, v34));
        v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
        v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v33,   v38,   trunc128_256(v43),   extract128_256(v43, 128),   &v44,   &v45);
        __unknown("unlifted vmaskmovps mem=rw",   v29,   v38,   trunc128_256(v43),   v45,   extract128_256(v43, 128),   v44);
        v38 = v38 + 8;
    } while (v35 != v38);
    v46 = 0;
    do {
        *(uint16_u *)(v30 + (v46 << 1)) = *(uint16_u *)(v27 + ((int64_t)*(int32_u *)(v4 + (v46 << 2)) << 1));
        v46 = v46 + 1;
    } while ((uint64_t)v25 != v46);
    v47 = 0;
    do {
        v48 = v47 << 2;
        *(uint32_u *)(v33 + v48) = *(uint32_u *)(v29 + ((int64_t)*(int32_u *)(v4 + v48) << 2));
        v47 = v47 + 1;
    } while ((uint64_t)v25 != v47);
    return;
}

struct class_14659e650 *sub_144ad7c70(void)
{
    return *(ptr_u *)&g_146dcaaf8;
}

struct s_144ad7c80_16 *sub_144ad7c80(void)
{
    struct s_144ad7c80_16 *v1;

    v1 = (struct s_144ad7c80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 1;
        sub_144ad6350(v1);
    }
    return v1;
}

void sub_144ad7cc0(uint64_t a1, struct s_144ad7cc0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    a2->f0x14_32 = 1;
    sub_144ad6350(a2); return;
}

void sub_144ad7ce0(struct s_144ad7ce0_0 *a1, void *a2)
{
    struct s_144ad7ce0_32 *v1;
    uint64_t v2, v3, v12, v14, v17;
    struct s_144ad7ce0_33 *v4;
    void *v5, *v6, *v10, *v11, *v13, *v15;
    uint128_t v7, v8, v19;
    int32_t v9, v16;
    float v18;
    uint64_t local_a8;
    uint64_t local_a0;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ad7ce0_32 *)sub_14044fe00(a2, "entries", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_144ad7ce0_33 *)v1->f0x48_64;
    if (v4 == NULL) {
        return;
    }
    do {
        v5 = (void *)sub_14044fe00(v4, "vTime", 0);
        v6 = (void *)sub_14044fe00(v4, "vValue", 0);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v5, &g_146778eee,   &v7);
        ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(v6, &g_146778eee,   &v8);
        sub_14044f670(v6, &g_1467789e4);
        sub_14044f670(v6, &g_1467783f3);
        sub_14044f670(v6, &g_14677955b);
        v9 = a1->f0x10_32;
        v10 = (void *)a1->f0x8_64;
        v11 = (void *)a1->f0x0_64;
        v12 = (int64_t)v9 + 1;
        local_a8 = (uint64_t)v10;
        v13 = (void *)sub_14582f890(32, v12);
        v14 = (int64_t)v9 << 1;
        v15 = (void *)sub_144f97130(v9 < -1 ? 0xffffffffffffffff : v14 + 2);
        v16 = a1->f0x10_32;
        local_a0 = (uint64_t)v13;
        v17 = (int64_t)(int32_t)(v16 >= (int32_t)v12 ? (uint32_t)v12 : (uint32_t)v16) << 1;
        memcpy(v13, v11, v17);
        memcpy(v15, v10, v17);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v18 = (float)as_f64((uint64_t)v7);
        a1->f0x0_64 = (uint64_t)v13;
        a1->f0x8_64 = (uint64_t)v15;
        a1->f0x10_32 = v12;
        __unknown("unlifted vcvtps2ph",   insert128(v8, as_u32((float)as_f64((uint64_t)v8)), 0, 32),   &v19);
        *(uint16_u *)(v13 + v14) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, v18)), 0, 32))));
        *(uint16_u *)(v15 + v14) = v19;
        sub_144ad8260(a1);
        v4 = (struct s_144ad7ce0_33 *)v4->f0x30_64;
    } while (v4 != NULL);
    return;
}

void sub_144ad7f20(struct s_144ad7f20_0 *a1, struct s_144ad7f20_1 *a2)
{
    uint32_t v1, v3, v6, v8, v12, v13, v26;
    struct s_144ad7f20_32 *v2;
    uint64_t v4, v5, v19, v21, v24;
    struct s_144ad7f20_33 *v7;
    void *v9, *v17, *v18, *v20, *v22;
    struct s_144ad7f20_34 *v10, *v11;
    uint128_t v14, v15, v25;
    int32_t v16, v23;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x37b8d303) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v6 = v2->f0x4_32;
    if (!((v6 >> 12) & 1)) {
        return;
    }
    v7 = (void *)v2 + ((uint64_t)(v6 & 0x1f) << 2) + ((uint64_t)((v6 >> 5) & 0x3f) << 2) + 8;
    do {
        v8 = v7->f0x4_32;
        v9 = (void *)v7 + 8;
        v10 = (void *)v7 + ((uint64_t)(v8 & 0x1f) << 2) + 8 + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
        v11 = v10;
        while (v11->f0x0_32 != 0x2c6fc841) {
            v12 = v11->f0x4_32;
            if (v12 <= 8191) {
                v11 = NULL;
                break;
            }
            v11 = (void *)v11 + ((uint64_t)(v12 >> 13) << 2) + 8;
        }
        while (v10->f0x0_32 != 0x276a6fca) {
            v13 = v10->f0x4_32;
            if (v13 <= 8191) {
                v10 = NULL;
                break;
            }
            v10 = (void *)v10 + ((uint64_t)(v13 >> 13) << 2) + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v11, 0x9303a5e5,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v10, 0x9303a5e5,   &v15);
        sub_14043b510(v10, 0x80950108);
        sub_14043b510(v10, 0xb6606c9e);
        sub_14043b510(v10, 0x58a0b120);
        v16 = a1->f0x10_32;
        v17 = (void *)a1->f0x0_64;
        v18 = (void *)a1->f0x8_64;
        v19 = (int64_t)v16 + 1;
        v20 = (void *)sub_14582f890(32, v19);
        v21 = (int64_t)v16 << 1;
        v22 = (void *)sub_144f97130(v16 < -1 ? 0xffffffffffffffff : v21 + 2);
        v23 = a1->f0x10_32;
        v24 = (int64_t)(int32_t)(v23 >= (int32_t)v19 ? (uint32_t)v19 : (uint32_t)v23) << 1;
        memcpy(v20, v17, v24);
        memcpy(v22, v18, v24);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        __unknown("unlifted vcvtps2ph",   v15,   &v25);
        a1->f0x0_64 = (uint64_t)v20;
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x10_32 = v19;
        *(uint16_u *)(v20 + v21) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x477fff00, as_u32(65535.0f * f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32))));
        *(uint16_u *)(v22 + v21) = v25;
        sub_144ad8260(a1);
        v26 = v7->f0x4_32;
        v7 = v9 + ((uint64_t)(v26 >> 13) << 2);
    } while (v26 > 8191);
    return;
}

void sub_144ad81e0(struct s_144ad81e0_0 *a1)
{
    int32_t v1, v3;
    void *v2;
    uint64_t v4, v6, v7, v8;
    uint16_t v5;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v4 = 0;
            do {
                if (*(uint16_u *)(v2 + (v4 << 1)) != 0) {
                    return;
                }
                v4 = v4 + 1;
            } while ((uint32_t)v1 != v4);
        } else {
            v5 = *(uint16_u *)*(uint64_u *)(g_1466d0f80 + ((int64_t)v3 << 3));
            v6 = 0;
            do {
                if (*(uint16_u *)(v2 + (v6 << 1)) != v5) {
                    return;
                }
                v6 = v6 + 1;
            } while ((uint32_t)v1 != v6);
        }
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_144ad8260(struct s_144ad8260_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v25;
    uint64_t v2, v3, v4, v6, v13, v26, v27, v28, v30, v31, v33, v34, v35, v36;
    v256_t v5, v7, v8, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v9, v10, v11, v12, v14, v15, v22;
    void *v29, *v32;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x10_32;
    v2 = (int64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_58 - v3;
    if (v1 >= 1) {
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint64_t)((uint32_t)(v1 + 7) >> 3) << 5;
        v7 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        v14 = u128(0x300000002, 0x100000000);
        v15 = u128(0x700000006, 0x500000004);
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   v14,   trunc128_256(v23),   v15,   extract128_256(v23, 128));
            v24 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v13 = v13 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (v6 != v13);
    }
    sub_144ad5d60(v4, v4 + v2, (int64_t)v1, a1);
    v25 = a1->f0x10_32;
    v26 = (uint64_t)(((int64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v4 - v26;
    __chkstk();
    v28 = v27 - v26;
    if (v25 < 1) {
        return;
    }
    v29 = (void *)a1->f0x0_64;
    v30 = 0;
    do {
        v31 = v30 << 1;
        *(uint16_u *)(v27 + v31) = *(uint16_u *)(v29 + v31);
        v30 = v30 + 1;
    } while ((uint64_t)v25 != v30);
    v32 = (void *)a1->f0x8_64;
    v33 = 0;
    do {
        v34 = v33 << 1;
        *(uint16_u *)(v28 + v34) = *(uint16_u *)(v32 + v34);
        v33 = v33 + 1;
    } while ((uint64_t)v25 != v33);
    v35 = 0;
    do {
        *(uint16_u *)(v29 + (v35 << 1)) = *(uint16_u *)(v27 + ((int64_t)*(int32_u *)(v4 + (v35 << 2)) << 1));
        v35 = v35 + 1;
    } while ((uint64_t)v25 != v35);
    v36 = 0;
    do {
        *(uint16_u *)(v32 + (v36 << 1)) = *(uint16_u *)(v28 + ((int64_t)*(int32_u *)(v4 + (v36 << 2)) << 1));
        v36 = v36 + 1;
    } while ((uint64_t)v25 != v36);
    return;
}
