#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140c05c30.h"
#include "americas/src/sub_story/game/animation/animation_1418d4750.h"
#include "americas/src/sub_story/game/network/network_141a4a940.h"
#include "americas/src/sub_story/game/animation/animation_1435e7ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/animation/animation_1456a2830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

void sub_1457d7ba0(struct s_1457d7ba0_0 *a1, float a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v7, v8, v12, v15, v16, v19, v26, v29, v31, v33, v47, v50, v51, v53, v55, v60;
    uint64_t v2, v3, v5, v13, v17, v22, v23, v27, v34, v35, v37, v38, v39, v41, v49, v57, v62, v67, v70,
        v74, v76, v81, v84;
    struct s_1457d7ba0_32 *v4, *v52;
    struct s_1457d7ba0_33 *v6;
    uint128_t v9, v45, v73;
    float v10, v11, v20, v24, v25, v30, v58, v63, v64, v65, v66, v68, v69, v71, v72, v75, v80, v82, v83,
        v86, v88;
    void *v14, *v18, *v21, *v28, *v32, *v48, *v54, *v77, *v78, *v79, *v85, *v87, *v89;
    v256_t v36, v40, v42, v43, v44, v46;
    bool v56, v61;
    uint8_t v59;
    uint8_t local_91c[20];
    uint8_t local_908[16];
    uint8_t local_8f8[1024];
    uint8_t local_4f8[16];
    uint8_t local_4e8[1024];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_1456a2830(a1, 0);
    *(ptr_u *)&local_908[8] = local_8f8;
    *(uint64_u *)local_908 = 256;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_8f8;
        v3 = 0;
    } else {
        v4 = (struct s_1457d7ba0_32 *)a1->f0x28_64;
        v5 = ((uint64_t)v1 << 5) + (uint64_t)v4;
        do {
            v6 = (struct s_1457d7ba0_33 *)v4->f0x0_64;
            v7 = *(uint32_u *)((void *)v6 + v6->f0x20_64 + 32);
            if (v7 == 0) goto continue_b6;
            v8 = 0;
            do {
                v9 = sub_145076410(v4->f0x0_64, v8);
                v10 = v4->f0x10_f32;
                v11 = v4->f0x14_f32;
                v12 = *(uint32_u *)&local_908[4];
                if (v12 == *(uint32_u *)local_908) {
                    sub_1435e7ca0(local_908, (v12 < 2 ? 1 : v12 >> 1) + v12);
                    v13 = *(uint32_u *)&local_908[4];
                } else {
                    v13 = v12;
                }
                v14 = *(ptr_u *)&local_908[8];
                v15 = v8 + 1;
                *(uint32_u *)&local_908[4] = v13 + 1;
                *(float_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = f32_fma(v11 - v10, as_f32((uint32_t)v9), v10);
                v8 = v15;
            } while (v7 != v8);
        continue_b6:
            v4 = (void *)v4 + 32;
        } while ((uint64_t)v4 != v5);
        v2 = *(uint64_u *)&local_908[8];
        v3 = *(uint32_u *)&local_908[4];
    }
    sub_140c05c30(v2, v2 + (v3 << 2), v3);
    v16 = a1->f0x124_32;
    if (v16 != a1->f0x120_32) {
        v17 = v16;
    } else {
        sub_1454b5fa0((void *)a1 + 288, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = a1->f0x124_32;
    }
    v18 = (void *)a1->f0x128_64;
    a1->f0x124_32 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = 0;
    v19 = *(uint32_u *)&local_908[4];
    if (v19 == 0) {
        v20 = 0.0f;
    } else {
        v21 = *(ptr_u *)&local_908[8];
        v22 = (uint64_t)v19 << 2;
        v23 = 0;
        v24 = 0.0f;
        do {
            v25 = *(float_u *)(v21 + v23);
            if (!(v25 - v24 > 0.0001f)) goto continue_b16;
            v26 = a1->f0x124_32;
            if (v26 != a1->f0x120_32) {
                v27 = v26;
            } else {
                sub_1454b5fa0((void *)a1 + 288, (v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = a1->f0x124_32;
            }
            v28 = (void *)a1->f0x128_64;
            a1->f0x124_32 = v27 + 1;
            *(float_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v25;
            v24 = v25;
        continue_b16:
            v23 = v23 + 4;
        } while (v22 != v23);
        v20 = v24;
    }
    v29 = a1->f0x124_32;
    v30 = 1.0f - v20;
    if (!(0.0001f >= f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v30))) {
        if (v29 != a1->f0x120_32) {
            v31 = v29;
        } else {
            sub_1454b5fa0((void *)a1 + 288, (v29 > 1 ? v29 >> 1 : 1) + v29);
            v31 = a1->f0x124_32;
        }
        v32 = (void *)a1->f0x128_64;
        a1->f0x124_32 = v31 + 1;
        *(uint32_u *)(v32 + ((uint64_t)v31 << 2)) = 0x3f800000;
        v33 = a1->f0x124_32;
    } else {
        *(uint32_u *)(a1->f0x128_64 + ((uint64_t)(v29 - 1) << 2)) = 0x3f800000;
        v33 = v29;
    }
    *(ptr_u *)&local_4f8[8] = local_4e8;
    *(uint64_u *)local_4f8 = 256;
    if (v33 > 256) {
        sub_1435e7ca0(local_4f8, v33);
        v34 = *(uint64_u *)&local_4f8[8];
    } else {
        v34 = (uint64_t)local_4e8;
    }
    *(uint32_u *)&local_4f8[4] = v33;
    v35 = v33;
    if ((uint8_t)sub_144df8950(0x3f800000) != 0) {
        sub_14522da80(v34, v35);
    } else if (v33 != 0) {
        v36 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v37 = v35 + 0x3fffffffffffffff;
        v38 = v37 & 0x3fffffffffffffff;
        v39 = v38 - ((uint32_t)v37 & 7) + 8;
        v40 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = 0;
        do {
            v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v_eq32x8(v36, v36));
            v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
            v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v41,   v34,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v46),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v46, 128));
            v41 = v41 + 8;
        } while (v39 != v41);
    }
    a1->f0x134_32 = 0;
    v47 = a1->f0x124_32;
    if (v47 != 0) {
        v48 = (void *)a1->f0x128_64;
        v49 = (uint64_t)v47 << 2;
        sub_1457d8360((void *)a1 + 304, v47);
        memcpy(a1->f0x138_64, v48, v49);
        a1->f0x134_32 = v47;
    }
    v50 = a1->f0x24_32;
    if (v50 == 0) {
        v51 = v47;
    } else {
        v52 = (struct s_1457d7ba0_32 *)a1->f0x28_64;
        *(uint64_u *)&local_91c[4] = v35;
        *(ptr_u *)&local_91c[12] = (void *)v52 + ((uint64_t)v50 << 5);
        do {
            v53 = a1->f0x30_32;
            v54 = (void *)a1->f0x40_64;
            v55 = (uint32_t)sub_141a4a940(v53, v54, v52->f0x8_32);
            v56 = v55 == -1;
            v57 = v56 ? 0 : (v56 ? 0 : (uint64_t)(v55 >> 4) * 208 + (uint64_t)v54 + (uint64_t)(v55 & 0xf) * 12 + 16) + 4;
            v58 = *(float_u *)(v57 + 4);
            v59 = *(uint8_t *)v57;
            v60 = (uint32_t)sub_141a4a940(v53, v54, v52->f0xc_32);
            v61 = v60 == -1;
            v62 = v61 ? 0 : (v61 ? 0 : (uint64_t)(v60 >> 4) * 208 + (uint64_t)v54 + (uint64_t)(v60 & 0xf) * 12 + 16) + 4;
            v35 = *(uint64_u *)&local_91c[4];
            v63 = *(float_u *)(v62 + 4);
            if ((v59 & 1) != 0 || (*(uint8_t *)v62 & 1) != 0) {
                if (1e-6f > f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58)) {
                    v64 = f32_fma(-v63, v52->f0x18_f32, 1.0f);
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000))), v64)) goto continue_b41;
                }
                if (v33 < 2) goto continue_b41;
                v65 = (v52->f0x14_f32 - v52->f0x10_f32) * v58;
                v66 = 0.0f;
                v67 = 1;
                do {
                    v68 = v52->f0x14_f32;
                    v69 = v52->f0x10_f32;
                    v70 = v67 << 2;
                    v71 = *(float_u *)(a1->f0x128_64 + v70);
                    if (!(v68 >= v71) || !(v71 >= v69)) {
                        v72 = v68;
                    } else {
                        *(uint32_u *)local_91c = 0x3f800000;
                        v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 == v68), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v71 - v69) / (v68 - v69)));
                        if ((uint8_t)sub_144dec2a0(v52->f0x0_64, local_91c, v73) != 0) {
                            v74 = a1->f0x138_64 + v70;
                            *(float_u *)v74 = f32_fma(v65, *(float_u *)local_91c - as_f32((uint32_t)v73), *(float_u *)v74);
                        }
                        v72 = v52->f0x14_f32;
                        v69 = v52->f0x10_f32;
                    }
                    v75 = 0.5f * (v71 + v66);
                    if (v72 >= v75 && v75 >= v69) {
                        v76 = *(uint64_u *)&local_4f8[8] + v70;
                        *(float_u *)v76 = v63 * v52->f0x18_f32 * *(float_u *)v76;
                    }
                    v67 = v67 + 1;
                    v66 = v71;
                } while (v35 != v67);
            }
        continue_b41:
            v52 = (void *)v52 + 32;
        } while ((uint64_t)v52 != *(uint64_u *)&local_91c[12]);
        v51 = a1->f0x134_32;
    }
    v77 = (void *)a1->f0x138_64;
    *(uint32_u *)(v77 + ((uint64_t)(v51 - 1) << 2)) = 0x3f800000;
    v78 = (void *)a1->f0x128_64;
    v79 = *(ptr_u *)&local_4f8[8];
    if (v33 != 0) {
        v80 = 0.0f;
        v81 = 0;
        v82 = 0.0f;
        v83 = 0.0f;
        do {
            v84 = v81 << 2;
            v85 = v77 + v84;
            v86 = f32_max_x86(v80, *(float_u *)v85);
            *(float_u *)v85 = v86 * a2;
            v87 = v78 + v84;
            v88 = *(float_u *)v87;
            v83 = (v88 - v82) / f32_max_x86(0.01f, *(float_u *)(v79 + v84)) + v83;
            *(float_u *)v87 = v83 * a2;
            v81 = v81 + 1;
            v80 = v86;
            v82 = v88;
        } while (v35 != v81);
    }
    a1->f0x140_32 = *(uint32_u *)(v78 + ((uint64_t)(a1->f0x124_32 - 1) << 2));
    *(uint32_u *)&local_4f8[4] = 0;
    if ((void *)local_4e8 != v79 && v79 != NULL) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_908[4] = 0;
    v89 = *(ptr_u *)&local_908[8];
    if ((void *)local_8f8 != v89 && v89 != NULL) {
        sub_144d9c130(v89);
    }
    return;
}
