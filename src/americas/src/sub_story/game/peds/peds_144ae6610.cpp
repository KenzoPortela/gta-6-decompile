#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae6610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_144ae2620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void class_1466d3210::vf45()
{
    struct s_144ae6610_32 *v1;
    uint32_t v2, v20, v22, v23, v43, v49, v50, v51, v66;
    uint64_t v3, v7, v19, v25, v47, v54;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v29, v31, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v44, v48, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_144ae6610_33 *v21;
    void *v24, *v27, *v28, *v46, *v52;
    struct s_144ae6610_34 *v26;
    float v30;
    struct s_144ae6610_35 *v36;
    struct s_144ae6610_36 *v45;
    struct s_144ae6610_37 *v53;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_144ae6610_32 *)this->f0x3d0_64;
    v2 = v1->f0xe80_32;
    local_210 = (uint64_t)v1 + 32;
    v3 = ((uint64_t)(sub_144f3a220(v2)));
    local_108 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_108, local_f8);
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(v3 + 64);
    v6 = *(uint128_t *)local_f8;
    v7 = (uint64_t)v1 + 48;
    local_220 = (uint64_t)v1 + 64;
    local_218 = v7;
    v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v4);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = v_fmul32x4(v17, v5);
    local_224 = *(uint32_u *)local_f8;
    *(uint128_t *)&local_1f8[16] = v18;
    local_208 = v_fmuladd32x4(v_fneg32x4(v5), v17, u128(0x8000000080000000, 0x8000000080000000));
    local_228 = *(uint32_u *)&local_f8[4];
    v19 = 0;
    do {
        v20 = *(uint32_u *)(v7 + v19 * 192 + 16);
        if (v20 == 0x1ffff) goto continue_b34;
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0) goto continue_b34;
        if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b34;
        v24 = (void *)v21->f0x0_64;
        if (v24 == NULL) goto continue_b34;
        v25 = v22 * v21->f0x8_32;
        sub_140b9a6d0(((struct class_1465ad8c0 *)(local_210)), (uint32_t)v19, (uint32_t)v19);
        v26 = (struct s_144ae6610_34 *)sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v19);
        v27 = ((char *)(v24)) + v25;
        v28 = ((char *)(v27)) + 112;
        v29 = *(uint128_t *)v28;
        local_138 = v29;
        sub_144dc3790(&local_138, local_1f8);
        v30 = as_f32(local_228) - *(float_u *)&local_1f8[4];
        local_148 = v29;
        sub_144dc3790(&local_148, &local_118);
        v31 = atan2f(as_f32(local_118) - as_f32(local_224), v30);
        v26->f0x20_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
        v26->f0x28_32 = 0x3f800000;
        v26->f0x2c_32 = this->f0x508_32;
        local_158 = *(uint128_t *)v28;
        sub_144dc3790(&local_158, local_1f8);
        v32 = *(uint128_t *)local_1f8;
        v33 = v_fsub32x4(v32, v6);
        v34 = v_fmul32x4(v18, v33);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = (struct s_144ae6610_35 *)sub_145226dc0(*(uint32_u *)(((char *)(v27)) + 156));
        if (v36 == NULL || v36->f0x684_32 != 1) {
            if (!(as_f32((uint32_t)v35) >= 0.0f)) {
                v18 = local_208;
            }
            v37 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(rsqrtps(v39), v33);
            v41 = this->f0x504_32;
            *(uint128_t *)&local_1f8[32] = v40;
            v42 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40);
            v43 = this->f0x510_32;
            local_178 = v12;
            local_188 = v18;
            local_168 = v42;
            sub_144ae6c50(v43, &local_128, ((struct s_140001550_33 *)(&local_168)), ((struct s_140001550_33 *)(&local_178)), ((uint64_t)(&local_188)));
            v44 = v_fadd32x4(v_fadd32x4(v6, v42), local_128);
            v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v46 = (void *)local_220;
            v47 = 0;
            v48 = v44;
            while (v19 != v47) {
                v49 = *(uint32_u *)v46;
                if (v49 == 0x1ffff) goto continue_b26;
                v50 = v49 & 0x1ffff;
                v51 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v50 << 2));
                if ((~v51 & v45->f0x30_32) != 0) goto continue_b26;
                if ((v51 & 0x7fe0000) != (v49 & 0xfffe0000)) goto continue_b26;
                v52 = (void *)v45->f0x0_64;
                if (v52 == NULL) goto continue_b26;
                v53 = (struct s_144ae6610_37 *)sub_145226dc0(*(uint32_u *)(((char *)(v52)) + v50 * v45->f0x8_32 + 156));
                if (v53 == NULL) {
                    v7 = 0;
                } else {
                    v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v53->f0x684_32 == 1);
                }
                v54 = ((uint64_t)(sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v47)));
                v55 = *(uint128_t *)v54;
                v56 = v_fsub32x4(v55, v44);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (!(2.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) goto continue_b26;
                v59 = v_fsub32x4(v44, v55);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
                v65 = v_fadd32x4(v64, v48);
                v66 = this->f0x510_32;
                v67 = v_fsub32x4(v55, v64);
                local_1a8 = v12;
                local_198 = v_fsub32x4(v65, v6);
                if ((uint8_t)sub_144ae6dc0(v66, ((struct s_140001550_33 *)(&local_198)), ((struct s_140001550_33 *)(&local_1a8))) != 0) {
                    v68 = v18;
                } else {
                    local_1c8 = v12;
                    local_1b8 = v_fsub32x4(v67, v6);
                    if ((uint8_t)sub_144ae6dc0(v66, ((struct s_140001550_33 *)(&local_1b8)), ((struct s_140001550_33 *)(&local_1c8))) == 0) {
                        v68 = 0;
                    } else {
                        v68 = v18;
                    }
                }
                v48 = v_fadd32x4(v65, v68);
                if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
                    *(uint128_t *)v54 = v_fadd32x4(v67, v68);
                }
            continue_b26:
                v47 = v47 + 1;
                v46 = ((char *)(v46)) + 192;
            }
            v69 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v48), *(uint128_u *)&local_1f8[32]), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))) {
                v44 = v48;
            }
            v7 = local_218;
            v18 = *(uint128_t *)&local_1f8[16];
        } else {
            v71 = v_fmul32x4(v12, v33);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) >= 0.0f) {
                if (as_f32((uint32_t)v35) >= 0.0f) {
                    v72 = v18;
                } else {
                    v72 = local_208;
                }
            } else {
                v73 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v72 = v_fcmp_olt32x4(0, v75) & v_fmul32x4(rsqrtps(v75), v33);
            }
            v76 = this->f0x488_32;
            v44 = v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v6);
        }
        *(uint128_t *)v26 = v44;
    continue_b34:
        v19 = v19 + 1;
    } while (v19 != 19);
    return;
}

void sub_144ae6c50(float a1, void *a2, struct s_144ae6c50_2 *a3, struct s_144ae6c50_3 *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v8, v9, v15;
    uint64_t v2;
    float v5, v6, v7, v10, v11, v12, v14;
    bool v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)atan2f;
    v3 = *(uint128_t *)a5;
    *(uint128_t *)a2 = 0;
    v4 = ((fn_t)v2)(v1 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32);
    v5 = (as_f32((uint32_t)v4) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32))) * 57.295776f;
    v6 = as_f32((uint32_t)(as_u128(sub_14061ba90(v5)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (a1 > v6) {
        v7 = 90.0f - a1;
        v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10;
        v13 = 1.1754944e-38f <= v10;
        v14 = as_f32((uint32_t)-(int32_t)v13 & as_u32(v12)) * as_f32((uint32_t)as_u128(sinf(0.017453292f * (v7 - v6))));
        v15 = (uint128_t)as_u32(v14 / as_f32((uint32_t)as_u128(sinf(0.017453292f * v7))) + 1.0f);
        *(uint128_t *)a2 = v_fmul32x4(v3, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    }
    return;
}

int8_t sub_144ae6dc0(float a1, struct s_144ae6dc0_1 *a2, struct s_144ae6dc0_2 *a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3;
    bool v4;

    v1 = *(uint64_u *)atan2f;
    v2 = ((fn_t)v1)(*(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v3 = (as_f32((uint32_t)v2) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32))) * 57.295776f;
    v4 = a1 > as_f32((uint32_t)(as_u128(sub_14061ba90(v3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    return v4;
}
