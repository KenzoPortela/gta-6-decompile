#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"

__regs_t sub_1451f7cd0(uint32_t a1, uint128_t a2, struct s_1400301d0_0 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    void *rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    struct s_1451f7cd0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29,
        v30, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v47, v50, v61, v62, v63, v68, v70, v71,
        v76, v83, v84, v87, v88, v91, v93, v106, v117;
    uint64_t v3, v51, v53, v81, v82, v85, v86, v99;
    float v11, v12, v13, v14, v23, v24, v25, v26, v34, v35, v36, v37, v45, v46, v48, v49, v52, v54, v55,
        v56, v57, v58, v59, v60, v64, v65, v66, v67, v69, v72, v73, v74, v75, v77, v78, v79, v80, v89,
        v90, v95, v96, v98, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v118, v119, v120, v121;
    bool v92;
    uint8_t v94;
    uint32_t v97;
    uint32_t local_270;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[160];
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
    local_30 = (uint64_t)rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_1451f7cd0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)) & 0x40001062;
    } else {
        if (a3 != NULL) {
            rdi = (void *)sub_14002ff00(v1->f0x28d8_64, v1->f0x2a80_64);
            if (rdi == NULL) {
                v3 = (uint64_t)a3;
                r14 = (uint64_t)v1;
            } else {
                sub_144e2f4f0(local_168, rdi, 2);
                v4 = *(uint128_t *)&local_168[96];
                v5 = v1->f0x6ea0_32;
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = *(uint128_t *)&local_168[144];
                v8 = *(uint128_t *)&local_168[64];
                v9 = v_fmuladd32x4(v6, v_fsub32x4(*(uint128_t *)&local_168[112], v4), v4);
                v10 = *(uint128_t *)&local_168[128];
                local_188 = *(uint128_t *)&local_168[80];
                local_178 = v8;
                local_198 = v9;
                local_1a8 = v_fmuladd32x4(v6, v_fsub32x4(v7, v10), v10);
                sub_1400301d0(a3, &local_178, &local_188, &local_198, &local_1a8, &local_26c, &local_270);
                v11 = as_f32(local_26c);
                v12 = as_f32(local_270);
                v13 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)a2))))) - as_f32((uint32_t)a2);
                v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
                if (!(3.4028235e38f > v14)) {
                    v14 = 3.4028235e38f;
                    rbp = 1;
                    v11 = 0.0f;
                    v15 = 0;
                } else {
                    rbp = 2;
                    v15 = (uint128_t)as_u32(v12);
                }
                sub_144e2f4f0(local_168, rdi, 3);
                v16 = *(uint128_t *)&local_168[96];
                v17 = v1->f0x6ea0_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint128_t *)&local_168[144];
                v20 = *(uint128_t *)&local_168[64];
                v21 = v_fmuladd32x4(v18, v_fsub32x4(*(uint128_t *)&local_168[112], v16), v16);
                v22 = *(uint128_t *)&local_168[128];
                local_1c8 = *(uint128_t *)&local_168[80];
                local_1b8 = v20;
                local_1d8 = v21;
                local_1e8 = v_fmuladd32x4(v18, v_fsub32x4(v19, v22), v22);
                sub_1400301d0(a3, &local_1b8, &local_1c8, &local_1d8, &local_1e8, &local_26c, &local_270);
                v23 = as_f32(local_26c);
                v24 = as_f32(local_270);
                v25 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v23), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(f32_min_x86(v24, as_f32((uint32_t)a2))))) - as_f32((uint32_t)a2);
                v26 = f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25);
                if (v14 > v26) {
                    v14 = v26;
                    rbp = 3;
                    v11 = v23;
                    v15 = (uint128_t)as_u32(v24);
                }
                sub_144e2f4f0(local_168, rdi, 4);
                v27 = *(uint128_t *)&local_168[96];
                v28 = v1->f0x6ea0_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = *(uint128_t *)&local_168[144];
                v31 = *(uint128_t *)&local_168[64];
                v32 = v_fmuladd32x4(v29, v_fsub32x4(*(uint128_t *)&local_168[112], v27), v27);
                v33 = *(uint128_t *)&local_168[128];
                local_208 = *(uint128_t *)&local_168[80];
                local_1f8 = v31;
                local_218 = v32;
                local_228 = v_fmuladd32x4(v29, v_fsub32x4(v30, v33), v33);
                sub_1400301d0(a3, &local_1f8, &local_208, &local_218, &local_228, &local_26c, &local_270);
                v34 = as_f32(local_26c);
                v35 = as_f32(local_270);
                v36 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v34), 0, 32), (uint128_t)as_u32(v34), (uint128_t)as_u32(f32_min_x86(v35, as_f32((uint32_t)a2))))) - as_f32((uint32_t)a2);
                v37 = f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36);
                if (v14 > v37) {
                    v14 = v37;
                    rbp = 4;
                    v11 = v34;
                    v15 = (uint128_t)as_u32(v35);
                }
                sub_144e2f4f0(local_168, rdi, 5);
                v38 = *(uint128_t *)&local_168[96];
                v39 = v1->f0x6ea0_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = *(uint128_t *)&local_168[144];
                v42 = *(uint128_t *)&local_168[64];
                v43 = v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)&local_168[112], v38), v38);
                v44 = *(uint128_t *)&local_168[128];
                local_248 = *(uint128_t *)&local_168[80];
                local_238 = v42;
                local_258 = v43;
                local_268 = v_fmuladd32x4(v40, v_fsub32x4(v41, v44), v44);
                sub_1400301d0(a3, &local_238, &local_248, &local_258, &local_268, &local_26c, &local_270);
                v45 = as_f32(local_26c);
                v46 = as_f32(local_270);
                v47 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v45), 0, 32), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(v46, as_f32((uint32_t)a2))));
                v48 = as_f32((uint32_t)v47) - as_f32((uint32_t)a2);
                if (v14 > f32_max_x86(as_f32((uint32_t)(insert128(v47, as_u32(v48), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v48)) {
                    v15 = (uint128_t)as_u32(v46);
                    r13 = 5;
                } else {
                    r13 = (uint32_t)rbp;
                    if ((uint32_t)rbp == 1) {
                        v3 = (uint64_t)&local_248;
                        r9 = (uint64_t)&local_258;
                        rbx = (uint64_t)local_168;
                        r10 = __clobbered_r10;
                        r11 = __clobbered_r11;
                        r12 = (uint64_t)&local_26c;
                        r14 = (uint64_t)v1;
                        r15 = (uint64_t)&local_270;
                        goto L_b2;
                    }
                    v45 = v11;
                }
                v49 = as_f32((uint32_t)v15) - v45;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v49), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v49)) {
                    v3 = (uint64_t)&local_248;
                    r9 = (uint64_t)&local_258;
                    rbx = (uint64_t)local_168;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    r12 = (uint64_t)&local_26c;
                    r14 = (uint64_t)v1;
                    r15 = (uint64_t)&local_270;
                } else {
                    v50 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v51 = (uint32_t)r13 - 2;
                    v52 = (f32_max_x86(as_f32((uint32_t)v50), as_f32((uint32_t)a2)) - v45) / v49;
                    v53 = *(int32_u *)(g_14675621c + (v51 << 2)) + (uint64_t)g_14675621c;
                    v54 = as_f32((uint32_t)(~insert128(v50, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v52)), 0, 32)));
                    switch (v51) {
                    case 0:
                        v1 = (struct s_1451f7cd0_32 *)g_14675621c;
                        return __regs(  (uint64_t)v1,   insert128(0x3f6624dd, as_u32(f32_fma(v54, 0.899f, 0.101f)), 0, 32));
                    case 1:
                        v1 = (struct s_1451f7cd0_32 *)g_14675621c;
                        return __regs(  (uint64_t)v1,   insert128(0x3eff7cec, as_u32(f32_fma(v54, 0.49899995f, 1.001f)), 0, 32));
                    case 2:
                        v1 = (struct s_1451f7cd0_32 *)g_14675621c;
                        return __regs(  (uint64_t)v1,   insert128(0x3eff7cec, as_u32(f32_fma(v54, 0.49899995f, 1.501f)), 0, 32));
                    case 3:
                        v1 = (struct s_1451f7cd0_32 *)g_14675621c;
                        return __regs(  (uint64_t)v1,   insert128(0x3f7fbe78, as_u32(f32_fma(v54, 0.9990001f, 2.001f)), 0, 32));
                    default:
                        __indirect_jump(__undef64(),   g_14675621c,   v53,   local_168,   rbp,   a3,   rdi,   &local_248,   &local_258,   &local_26c,   v51,   v1,   &local_270);
                    }
                }
            }
        } else {
            v3 = (uint64_t)a3;
        }
    L_b2:
        if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
            sub_14002fc40(v1);
            a3 = (struct s_1400301d0_0 *)v1;
            v3 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            return __regs(  (uint64_t)v1,   0);
        }
        if (v1->f0x1474_8 != 1) {
            v55 = v1->f0x1440_f32;
            if (!(as_f32((uint32_t)a2) > v55)) {
                v56 = v1->f0x143c_f32;
                if (!(as_f32((uint32_t)a2) > v56)) {
                    v57 = v1->f0x1438_f32;
                    if (!(as_f32((uint32_t)a2) > v57)) {
                        if (v57 == 0.0f) {
                            return __regs(  (uint64_t)v1,   0x3dced917);
                        }
                        v58 = as_f32((uint32_t)a2) / v57;
                        if (0.0f > v58) {
                            return __regs(  (uint64_t)v1,   0x3dced917);
                        }
                        v59 = f32_min_x86(1.0f, v58);
                        if (!(v59 > 0.0f)) {
                            return __regs(  (uint64_t)v1,   0x3dced917);
                        }
                        v60 = f32_fma(v59, 0.899f, 0.101f);
                        v61 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v60)), 0, 32);
                        v62 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                        v63 = insert128(0x3f800000, (uint32_t)-(int32_t)(v60 < 0.101f), 0, 32);
                        return __regs(  (uint64_t)v1,   v_select32x4(v63, v62, v61));
                    }
                    v64 = v56 - v57;
                    if (v64 == 0.0f) {
                        return __regs(  (uint64_t)v1,   0x3f8020c5);
                    }
                    v65 = as_f32((uint32_t)a2) - v57;
                    if (v65 == 0.0f) {
                        return __regs(  (uint64_t)v1,   0x3f8020c5);
                    }
                    v66 = v65 / v64;
                    if (0.0f > v66) {
                        return __regs(  (uint64_t)v1,   0x3f8020c5);
                    }
                    v67 = f32_min_x86(1.0f, v66);
                    v68 = insert128(0x3f800000, as_u32(v67), 0, 32);
                    if (!(v67 > 0.0f)) {
                        return __regs(  (uint64_t)v1,   0x3f8020c5);
                    }
                    v69 = 1.001f;
                    v70 = 0x3fc00000;
                    v71 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
                } else {
                    v72 = v55 - v56;
                    if (v72 == 0.0f) {
                        return __regs(  (uint64_t)v1,   0x3fc020c5);
                    }
                    v73 = as_f32((uint32_t)a2) - v56;
                    if (v73 == 0.0f) {
                        return __regs(  (uint64_t)v1,   0x3fc020c5);
                    }
                    v74 = v73 / v72;
                    if (0.0f > v74) {
                        return __regs(  (uint64_t)v1,   0x3fc020c5);
                    }
                    v75 = f32_min_x86(1.0f, v74);
                    v68 = insert128(0x3f800000, as_u32(v75), 0, 32);
                    if (!(v75 > 0.0f)) {
                        return __regs(  (uint64_t)v1,   0x3fc020c5);
                    }
                    v69 = 1.501f;
                    v70 = 0x40000000;
                    v71 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
                }
                v76 = insert128(v68, as_u32(f32_fma(as_f32((uint32_t)v68), 0.49899995f, v69)), 0, 32);
            } else {
                v77 = as_f32((uint32_t)a2) - v55;
                if (v77 == 0.0f) {
                    return __regs(  (uint64_t)v1,   0x40001062);
                }
                v78 = v1->f0x1444_f32 - v55;
                if (v78 == 0.0f) {
                    return __regs(  (uint64_t)v1,   0x40001062);
                }
                v79 = v77 / v78;
                if (0.0f > v79) {
                    return __regs(  (uint64_t)v1,   0x40001062);
                }
                v80 = f32_min_x86(1.0f, v79);
                if (!(v80 > 0.0f)) {
                    return __regs(  (uint64_t)v1,   0x40001062);
                }
                v70 = 0x40400000;
                v76 = insert128(0x3f800000, as_u32(f32_fma(v80, 0.9990001f, 2.001f)), 0, 32);
                v69 = 2.001f;
                v71 = u128(0x4000106240001062, 0x4000106240001062);
            }
            return __regs(  (uint64_t)v1,   v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < v69), 0, 32), v71, insert128(v70, as_u32(f32_min_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v76))), 0, 32)));
        }
        v81 = v1->f0x1424_64;
        v82 = v1->f0x1438_64;
        v83 = (uint32_t)a2;
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v1->f0x1440_64;
        v86 = v1->f0x142c_64;
        v87 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v84, (uint128_t)v81), (uint128_t)v81, v_fmin_x86_32x4((uint128_t)v82, v84)), v84);
        v88 = v_fmax_x86_32x4(v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87);
        v89 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3));
        v90 = f32_min_x86(v89, as_f32((uint32_t)v88));
        v91 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v84, (uint128_t)v86), (uint128_t)v86, v_fmin_x86_32x4((uint128_t)v85, v84)), v84);
        v92 = as_f32((uint32_t)v88) > v89;
        v93 = v_fcmp_olt32x4(v91, 0);
        v94 = movemask64x2(v_shuffle32x4(v93, v93, 0, 0, 5, 5));
        if ((v94 & 1) != 0) {
            v95 = as_f32((uint32_t)v91 ^ 0x80000000);
        } else {
            v95 = as_f32((uint32_t)v91);
        }
        v96 = f32_min_x86(v95, v90);
        v97 = v90 > v95 ? 2 : (uint32_t)v92;
        v98 = as_f32((uint32_t)v_shuffle32x4(v91, v91, 1, 1, 3, 3));
        if ((v94 & 2) != 0) {
            v98 = as_f32(as_u32(v98) ^ 0x80000000);
        }
        v99 = v96 > v98 ? 3 : v97;
        v1 = (void *)g_14675622c + *(int32_u *)(g_14675622c + (v99 << 2));
        switch (v99) {
        case 0:
            v100 = as_f32((uint32_t)a2) - as_f32((uint32_t)v81);
            if (v100 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3de353f8);
            }
            v101 = as_f32((uint32_t)v82) - as_f32((uint32_t)v81);
            if (v101 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3de353f8);
            }
            v102 = v100 / v101;
            if (0.0f > v102) {
                return __regs(  (uint64_t)v1,   0x3de353f8);
            }
            v103 = f32_min_x86(1.0f, v102);
            if (!(v103 > 0.0f)) {
                return __regs(  (uint64_t)v1,   0x3de353f8);
            }
            v104 = f32_fma(v103, 0.889f, 0.111f);
            v2 = insert128(0x3f639581, as_u32(v104), 0, 32);
            if (!(v104 > 1.0f) && !(0.111f > v104)) {
                return __regs(  (uint64_t)v1,   v2);
            }
            v61 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v104)), 0, 32);
            v62 = u128(0x3de353f83de353f8, 0x3de353f83de353f8);
            v63 = insert128(0x3f639581, (uint32_t)-(int32_t)(v104 < 0.111f), 0, 32);
            break;
        case 1:
            v105 = as_f32((uint32_t)a2) - as_f32((uint32_t)(v81 >> 32));
            if (v105 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3f8020c5);
            }
            v106 = v_fsub32x4((uint128_t)v82, (uint128_t)v81);
            v107 = as_f32((uint32_t)v_shuffle32x4(v106, v106, 1, 1, 3, 3));
            if (v107 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3f8020c5);
            }
            v108 = v105 / v107;
            if (0.0f > v108) {
                return __regs(  (uint64_t)v1,   0x3f8020c5);
            }
            v109 = f32_min_x86(1.0f, v108);
            if (!(v109 > 0.0f)) {
                return __regs(  (uint64_t)v1,   0x3f8020c5);
            }
            v110 = f32_fma(v109, 0.49899995f, 1.001f);
            v2 = insert128(0x3eff7cec, as_u32(v110), 0, 32);
            if (!(v110 > 1.5f) && !(1.001f > v110)) {
                return __regs(  (uint64_t)v1,   v2);
            }
            v61 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v110)), 0, 32);
            v62 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
            v63 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v110 < 1.001f), 0, 32);
            break;
        case 2:
            v111 = as_f32((uint32_t)a2) - as_f32((uint32_t)v86);
            if (v111 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3fc020c5);
            }
            v112 = as_f32((uint32_t)v85) - as_f32((uint32_t)v86);
            if (v112 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x3fc020c5);
            }
            v113 = v111 / v112;
            if (0.0f > v113) {
                return __regs(  (uint64_t)v1,   0x3fc020c5);
            }
            v114 = f32_min_x86(1.0f, v113);
            if (!(v114 > 0.0f)) {
                return __regs(  (uint64_t)v1,   0x3fc020c5);
            }
            v115 = f32_fma(v114, 0.49899995f, 1.501f);
            v2 = insert128(0x3eff7cec, as_u32(v115), 0, 32);
            if (!(v115 > 2.0f) && !(1.501f > v115)) {
                return __regs(  (uint64_t)v1,   v2);
            }
            v61 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v115)), 0, 32);
            v62 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
            v63 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v115 < 1.501f), 0, 32);
            break;
        case 3:
            v116 = as_f32((uint32_t)a2) - as_f32((uint32_t)(v86 >> 32));
            if (v116 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x40001062);
            }
            v117 = v_fsub32x4((uint128_t)v85, (uint128_t)v86);
            v118 = as_f32((uint32_t)v_shuffle32x4(v117, v117, 1, 1, 3, 3));
            if (v118 == 0.0f) {
                return __regs(  (uint64_t)v1,   0x40001062);
            }
            v119 = v116 / v118;
            if (0.0f > v119) {
                return __regs(  (uint64_t)v1,   0x40001062);
            }
            v120 = f32_min_x86(1.0f, v119);
            if (!(v120 > 0.0f)) {
                return __regs(  (uint64_t)v1,   0x40001062);
            }
            v121 = f32_fma(v120, 0.9990001f, 2.001f);
            v2 = insert128(0x3f7fbe78, as_u32(v121), 0, 32);
            if (!(v121 > 3.0f) && !(2.001f > v121)) {
                return __regs(  (uint64_t)v1,   v2);
            }
            v61 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v121)), 0, 32);
            v62 = u128(0x4000106240001062, 0x4000106240001062);
            v63 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v121 < 2.001f), 0, 32);
            break;
        default:
            __indirect_jump(__undef64(),   v1,   3,   g_14675622c,   rbx,   rbp,   a3,   rdi,   v3,   r9,   r10,   r11,   r12,   r13,   r14,   r15);
        }
        v2 = v_select32x4(v63, v62, v61);
    }
    return __regs(  (uint64_t)v1,   v2);
}
