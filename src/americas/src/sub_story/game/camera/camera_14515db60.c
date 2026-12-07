#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515db60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int8_t sub_14515db60(struct s_14515db60_0 *a1, struct s_14515db60_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v9, *v13, *v14, *v52;
    uint128_t v4, v6, v8, v10, v15, v16, v17, v18, v20, v22, v25, v26, v27, v28, v30, v32, v33, v36, v39,
        v41, v44, v45, v54, v55, v56, v59, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    struct s_14515db60_32 *v11, *v31;
    int32_t v12, v21, v23, v34, v35, v37;
    float v19, v29;
    int16_t v24, v38;
    struct s_14515db60_33 *v40;
    struct s_14515db60_34 *v42;
    uint32_t v43, v46, v47, v48, v53, v74;
    uint64_t v49, v50, v51, v57, v58, v60, v61;
    uint8_t v64;
    bool v73;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[128];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[176];
    uint8_t local_168[176];

    v1 = (void *)a2 + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (void *)a2 + 96;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)a2 + 16;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v5 = (void *)a2 + 32;
    v6 = *(uint128_t *)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v7 = (void *)a2 + 48;
    v8 = *(uint128_t *)v7;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v9 = (void *)a2 + 64;
    v10 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v11 = (struct s_14515db60_32 *)a2->f0x0_64;
    v12 = v11->f0x15f0_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = (void *)a2->f0x8_64;
    v14 = v13 + 1676;
    if (*(uint32_u *)v14 < 2) {
        return 0;
    }
    v15 = *(uint32_u *)(v13 + 352);
    v16 = *(uint32_u *)(v13 + 356);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint32_u *)(v13 + 360);
    v19 = a2->f0x50_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v11, insert128(0xbf8ccccd, as_u32(-1.1f * v19), 0, 32), __noarg, v17,   &v20);
    v21 = f32_to_i32_trunc(as_f32((uint32_t)v20));
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v11, insert128(0x3dcccccd, as_u32(0.1f * v19), 0, 32), __noarg, __noarg,   &v22);
    local_228 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8, v_fmuladd32x4(v17, v6, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4, v10)));
    v23 = f32_to_i32_trunc(as_f32((uint32_t)v22)) + 2;
    v24 = (uint16_t)sub_14515e2e0(v11, &local_228, (uint32_t)v21, (uint32_t)(v23 >= v12 ? v12 : v23));
    *(uint16_u *)&local_308[46] = v24;
    *(uint64_u *)&local_168[168] = 0xffffffffffffffff;
    sub_14028ed00(v11, (uint32_t)v24, local_168);
    v25 = *(uint128_t *)v7;
    v26 = v_fmul32x4(v25, *(uint128_u *)v9);
    *(uint128_t *)(v13 + 1680) = v25;
    *(uint64_u *)&local_218[168] = 0xffffffffffffffff;
    v27 = *(uint32_u *)(v13 + 368);
    v28 = *(uint32_u *)(v13 + 372);
    v29 = a2->f0x50_f32;
    v30 = *(uint32_u *)(v13 + 376);
    v31 = (struct s_14515db60_32 *)a2->f0x0_64;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v9)));
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v31, v29 * -1.1f, __noarg, __noarg,   &v33);
    v34 = v31->f0x15f0_32;
    v35 = f32_to_i32_trunc(as_f32((uint32_t)v33));
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v31, v29 * 0.1f, __noarg, __noarg,   &v36);
    local_238 = v32;
    v37 = f32_to_i32_trunc(as_f32((uint32_t)v36)) + 2;
    v38 = (uint16_t)sub_14515e2e0(v31, &local_238, (uint32_t)v35, (uint32_t)(v37 >= v34 ? v34 : v37));
    if (v38 != v24) {
        sub_14028ed00(v31, (uint32_t)v38, local_218);
    }
    v39 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
    if ((uint8_t)sub_144ee7100(a1) != 0) {
        v40 = (struct s_14515db60_33 *)sub_144eb3750(a1->f0x9c_32);
        if (v40 == NULL) {
            *(uint32_u *)&local_308[40] = 0;
            v41 = 0;
        } else {
            v42 = (struct s_14515db60_34 *)sub_145238d70(v40->f0x9c_32);
            if (v42 == NULL) {
                *(uint32_u *)&local_308[40] = 0;
                v41 = 0;
            } else {
                v43 = v42->f0x58_32;
                *(uint32_u *)&local_308[40] = 0;
                if (v43 == -1 || v42->f0x5c_32 == 0xffff) {
                    v41 = 0;
                } else {
                    v44 = v42->f0x18_32;
                    *(uint32_u *)&local_308[40] = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                    v41 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                }
            }
        }
    } else {
        *(uint32_u *)&local_308[40] = 0;
        v41 = 0;
    }
    v45 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v46 = *(uint32_u *)v14;
    if (((uint8_t)v46 & 1) != 0) {
        v47 = 3;
    } else {
        v48 = v46 < 4 ? v46 : 4;
        v47 = v48 > 2 ? v48 : 2;
    }
    v49 = v47;
    v50 = v49 ^ 3;
    v51 = 0;
    v52 = v13;
    do {
        if (((v51 ^ 2) | v50) == 0) {
            v53 = (uint32_t)(*(uint32_u *)(v13 + 1592) == *(uint32_u *)(v13 + 1596)) | 2;
        } else {
            v53 = v51;
        }
        v54 = *(uint32_u *)(v52 + 352);
        v55 = *(uint32_u *)(v52 + 356);
        v56 = *(uint32_u *)(v52 + 360);
        v57 = (uint64_t)local_308 + ((uint64_t)v53 << 5);
        v58 = v57 + 80;
        v59 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v9)));
        if ((uint16_t)v38 == *(uint16_u *)&local_308[46] || (v53 & 1) == 0) {
            *(uint128_t *)local_2c8 = v59;
            v60 = (uint64_t)local_168;
            v61 = (uint64_t)local_2c8;
        } else {
            local_2d8 = v59;
            v60 = (uint64_t)local_218;
            v61 = (uint64_t)&local_2d8;
        }
        sub_14515e360(v60, v61, v58, __noarg);
        v62 = *(uint128_t *)v58;
        v63 = *(uint128_t *)(v57 + 96);
        v64 = *(uint8_t *)&local_308[40];
        v65 = v_shuffle32x4(v_fmul32x4(v62, v25), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        *(uint128_t *)v52 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        *(uint128_t *)(v52 + 704) = v62;
        v67 = *(uint128_t *)(v52 + 1056);
        if (v64 != 0) {
            v68 = v_fmul32x4(u128(0x3f800000, 0x0), v_fsub32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fadd32x4(v41, v67)));
        } else {
            v68 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v67), v63);
        }
        v69 = v_fadd32x4(v68, *(uint128_u *)v1);
        v51 = v51 + 1;
        *(uint128_t *)v1 = v69;
        v52 = v52 + 16;
    } while (v49 != v51);
    v70 = (uint128_t)as_u32((float)(int32_t)v47);
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = rcpps(v71);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v69);
    v73 = v47 < 4;
    if (v73) {
        if (v47 == 3) {
            v74 = *(uint32_u *)(v13 + 1592);
            if (v74 != *(uint32_u *)(v13 + 1596)) {
                v75 = *(uint128_t *)&local_2c8[16];
                v76 = *(uint128_t *)&local_2c8[48];
                v77 = v_fmul32x4(v_fadd32x4(v75, *(uint128_u *)&local_2c8[80]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v78 = v_fadd32x4(v77, v76);
            } else {
                v76 = *(uint128_t *)&local_2c8[48];
                v77 = *(uint128_t *)&local_2c8[16];
                v78 = v_fmuladd32x4(v_fadd32x4(v76, *(uint128_u *)&local_2c8[112]), u128(0x3f0000003f000000, 0x3f0000003f000000), v77);
                v75 = v77;
            }
        } else {
            v77 = *(uint128_t *)&local_2c8[16];
            v76 = *(uint128_t *)&local_2c8[48];
            v78 = v_fadd32x4(v77, v76);
            v75 = v77;
        }
    } else {
        v75 = *(uint128_t *)&local_2c8[16];
        v76 = *(uint128_t *)&local_2c8[48];
        v77 = v_fmul32x4(v_fadd32x4(v75, *(uint128_u *)&local_2c8[80]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v78 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v76, *(uint128_u *)&local_2c8[112]), v77);
    }
    v79 = v_fmul32x4(v78, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v80 = v_fsub32x4(v77, v79);
    *(uint128_t *)((void *)a2 + 144) = v79;
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
    if (v73) {
        if (v47 == 3) {
            v86 = v_fsub32x4(v75, v76);
            v87 = v_fsub32x4(v79, v76);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v85), 0, 0, 1, 2, 7);
            v89 = v_shuffle32x4(v_fmul32x4(v86, v85), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v93 = rcpps(v92);
            v94 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v86), v87);
        } else {
            v95 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), 0x3f800000));
            v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v94 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), 0x3f800000)), v95);
        }
    } else {
        v98 = *(uint128_t *)&local_2c8[112];
        v99 = v_fsub32x4(*(uint128_t *)&local_2c8[80], v98);
        v100 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v79, v98), v85), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v99, v85), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v105 = rcpps(v104);
        v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v99), v_fsub32x4(v98, v79));
    }
    *(uint128_t *)v2 = v85;
    v106 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    *(uint128_t *)((void *)a2 + 112) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v94);
    return 1;
}
