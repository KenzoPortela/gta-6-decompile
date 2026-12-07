#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f010.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c6900::vf19(uint128_t a2)
{
    struct s_141143290_33 *v1;

    v1 = (struct s_141143290_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
        sub_1411432f0(this, a2);
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}

void sub_1411432f0(struct class_1463c6900 *a1, uint128_t a2)
{
    struct s_1411432f0_32 *v1;
    uint32_t v2, v64, v65, v68, v70, v72, v74, v75, v81;
    struct s_1411432f0_33 *v3;
    uint64_t v4, v6;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v49,
        v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v67, v71, v76, v77, v78, v82, v84;
    float v7, v9, v38, v53, v54, v55, v79, v80;
    void *v8, *v83;
    v256_t v46, v47, v48;
    bool v66, v69, v73;
    struct s_140066b50_0 *v85;
    uint8_t local_208[24];
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[25];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_128[72];

    v1 = (struct s_1411432f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1411432f0_33 *)sub_144d9f7c0(v2);
    v4 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2))))));
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 0x29e0);
    *(uint64_u *)&local_208[16] = v4;
    v6 = sub_144ead850(v1);
    local_1ec = 0x3f800000;
    local_1f0 = 0x3f800000;
    sub_1407a1ee0(((struct s_14067ec80_0 *)(a1)), &local_1ec, &local_1f0);
    v7 = as_f32(local_1ec);
    v8 = ((char *)((void *)a1)) + 1264;
    v9 = v7 * v3->f0x29cc_f32;
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0xad2b14ce, local_1f0, 0);
    v10 = *(uint128_t *)(((char *)((void *)v3)) + 0x2940);
    v11 = v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v11 = 0x3f80000000000000;
    }
    *(uint128_t *)local_1d8 = v11;
    v12 = *(uint128_t *)&v1->f0x40_32;
    v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v15 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v21 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v20, v22);
    v24 = v_fsub32x4(v20, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v1->f0x68_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v30 = (uint32_t)v25;
    v31 = v1->f0x40_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v1->f0x54_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)(((char *)((void *)v3)) + 0x2910);
    v36 = (uint32_t)v_fcmp_olt32x4(0, v17);
    v37 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v27) & v_fcmp_olt32x4(v34, v27), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v18, 0, 5, 2, 3), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v38 = v7 * v3->f0x29d0_f32;
    local_1e8 = 0;
    v39 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v43 = v_fadd32x4(v42, v42);
    *(uint128_t *)local_178 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v5), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40))), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0));
    *(float_u *)&local_178[12] = v38;
    sub_141143bf0(a1, ((struct s_140004550_0 *)(local_178)), &local_1e8);
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)&local_168[16] = 0x3f00000000000000;
    *(uint8_t *)&local_168[24] = 2;
    local_1b8 = v10;
    sub_1452444e0(local_168, &local_1b8);
    sub_1452448d0(((struct s_140030e40_0 *)(local_168)), local_208);
    v44 = *(uint128_t *)local_208;
    v45 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2160), v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    sub_145127700(((struct s_140b3f0b0_0 *)(local_168)));
    v46 = *(v256_u *)(((char *)((void *)v3)) + 0x2c70);
    v47 = *(v256_u *)(((char *)((void *)v3)) + 0x2c90);
    v48 = *(v256_u *)(((char *)((void *)v3)) + 0x2cc8);
    *(v256_u *)local_128 = *(v256_u *)(((char *)((void *)v3)) + 0x2cb0);
    *(v256_u *)local_168 = v46;
    *(v256_u *)&local_168[32] = v47;
    *(v256_u *)&local_128[24] = v48;
    *(uint32_u *)&local_128[56] = v3->f0x2ce8_32;
    *(uint64_u *)&local_128[64] = v3->f0x2cf0_64;
    v49 = *(uint128_t *)(((char *)((void *)v3)) + 0x28f0);
    sub_140066dc0(((struct s_140066dc0_0 *)(&local_168[16])));
    v50 = v_fsub32x4(v49, *(uint128_u *)&local_168[16]);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    v55 = f32_fma(v9, as_f32((uint32_t)a2), f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53)), a1->f0x850_f32));
    a1->f0x850_f32 = v55;
    v56 = v_fmul32x4(v35, v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0));
    sub_145127250(((struct s_1406046d0_16 *)(local_128)));
    v57 = *(uint128_t *)local_128;
    v58 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v60 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
    v61 = v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
    v62 = v_fadd32x4(v61, v61);
    v63 = *(uint32_u *)&local_128[12];
    *(uint128_t *)(((char *)((void *)a1)) + 2112) = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v56), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59)));
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v64 = a1->f0x3d8_32;
        if (__builtin_expect(!!((uint8_t)v64 != 0), 1)) {
            v65 = (int8_t)v64;
        } else {
            v65 = a1->f0x854_32;
        }
        v66 = !(as_f32((uint32_t)v45) > 3.1415927f);
        if (v66 || !(as_f32((uint32_t)v44) > 0.0f) || v65 != 2) {
            if (__builtin_expect(!!(!v66 && 0.0f > as_f32((uint32_t)v44) && v65 == 3), 0)) {
                *(uint32_u *)local_208 = 0x40490fdb;
            }
        } else {
            *(uint32_u *)local_208 = 0xc0490fdb;
        }
        v67 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
        if (__builtin_expect(!!(v64 << 16 > 0xffffff), 1)) {
            v68 = (int8_t)(uint8_t)(v64 >> 8);
        } else {
            v68 = a1->f0x858_32;
        }
        v69 = !(as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)) > 3.1415927f);
        if (__builtin_expect(!!(v69 || !(as_f32((uint32_t)v67) > 0.0f) || v68 != 2), 1)) {
            if (v69 || !(0.0f > as_f32((uint32_t)v67)) || v68 != 3) {
                v70 = v64;
            } else {
                *(uint32_u *)&local_208[4] = 0x40490fdb;
                v70 = v64;
            }
        } else {
            *(uint32_u *)&local_208[4] = 0xc0490fdb;
            v70 = v64;
        }
    } else {
        v70 = a1->f0x3d8_32;
    }
    v71 = v_shuffle64x2(v44, v44, 1, 2);
    if (v70 << 8 > 0xffffff) {
        v72 = (int8_t)(uint8_t)(v70 >> 16);
    } else {
        v72 = a1->f0x85c_32;
    }
    v73 = !(as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) > 3.1415927f);
    if (__builtin_expect(!!(v73 || !(as_f32((uint32_t)v71) > 0.0f) || v72 != 2), 1)) {
        if (__builtin_expect(!!(!v73 && 0.0f > as_f32((uint32_t)v71) && v72 == 3), 0)) {
            v74 = 0x40490fdb;
            *(uint32_u *)&local_208[8] = v74;
        }
    } else {
        v75 = 0xc0490fdb;
        *(uint32_u *)&local_208[8] = v75;
    }
    v76 = *(uint128_t *)local_1d8;
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    v81 = *(uint32_u *)&local_1d8[4];
    v82 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x58314e50, v3->f0x2988_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x816ce5fc, v76, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x4e920047, v81, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x561cab3e, a1->f0x808_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0xe8a6fff9, v82, 0);
    v83 = ((char *)((void *)a1)) + 2032;
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x6f50198b, a1->f0x7f8_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0xc822bf3b, v3->f0x29c0_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0xeb5a6ad6, v3->f0x29c4_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x8ed4df1d, v3->f0x2a14_32, 0);
    ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v84);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x1e2277f5, v84, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x95e21490, sub_14042fa90((uint16_t)v3->f0x174_32, v3->f0x1334_32), 0);
    sub_1407a2180(((struct s_1403de2c0_0 *)(v8)), 0xe50fc2e, &local_1e8);
    *(uint128_t *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_1a8[24] = 2;
    local_1c8 = v35;
    sub_1452444e0(local_1a8, &local_1c8);
    sub_1452448d0(((struct s_140030e40_0 *)(local_1a8)), local_188);
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v8)), 0xda395cba, local_188);
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v8)), 0x8ff7e5a7, local_1d8);
    *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)v3)) + 0x2980);
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v8)), 0xc90eacc2, local_1a8);
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v8)), 0x77dd4010, v83);
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v8)), 0x1026ff75, local_208);
    v85 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_208[16]));
    if ((uint8_t)sub_140066b50(v85, 0xa2751bc5) != 0) {
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v8)), 0x795df19e, v82, 0);
        sub_1402191e0(v85, 0xa2751bc5);
    }
    return;
}

void sub_141143bf0(struct class_1463c6900 *a1, struct s_141143bf0_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v7, v8, v9;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v10;
    uint8_t local_58[16];

    v1 = *(float_u *)(((char *)(sub_141143dc0(((void *)(a1->f0x18_64))))) + 692);
    if (0.0f > v1) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        return;
    }
    v2 = f32_min_x86(0.08f, *(float_u *)&g_14abbef4c * 2.3999999f);
    *(uint128_t *)local_58 = 0;
    sub_141143df0(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xe50fc2e, local_58);
    v4 = a2->f0xc_f32;
    v3 = *(float_u *)&local_58[12];
    v5 = v4 - v3;
    v6 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = f32_max_x86(as_f32((uint32_t)v6), v5);
    if (__builtin_expect(!!(v2 >= v7), 1)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        return;
    }
    v8 = f32_fma(f32_fma(f32_min_x86(0.01f, v1), -100.0f, 1.0f), v7 - v2, v2) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000));
    v9 = v8 + v3;
    if (!(v4 > v3)) {
        v10 = (uint32_t)~(int32_t)-(int32_t)(v4 == v3) & as_u32((v4 - v9) / (v3 - v4) + 1.0f);
    } else {
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == v4), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v6, as_u32(v8 / v5), 0, 32));
    }
    v11 = *(uint128_t *)local_58;
    v12 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    v13 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v11), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v12), v12, 0, 1, 2, 7);
    return;
}

void *sub_141143dc0(void *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x342fb499)   != 0 ? a1 : NULL;
    }
    return v1;
}

int8_t sub_141143df0(struct s_141143df0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 != a2), 1)) {
        if (v1 != 0) {
            if (a1->f0x128_32 == a2) {
                v2 = 1;
                *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + (v2 << 4) + 96);
                return 1;
            }
        }
        *(uint128_t *)a3 = 0;
        return 0;
    }
    v2 = 0;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + (v2 << 4) + 96);
    return 1;
}
