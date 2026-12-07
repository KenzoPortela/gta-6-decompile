#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_140511d30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d510.h"

void class_1463066d0::vf13(struct s_140511d40_1 *a2, struct s_140a9d6c0_2 *a3)
{
    int32_t v1;
    struct s_140a9d720_2 *v2;
    uint64_t v3;

    if ((*(uint32_u *)(a2->f0x0_64 + 956) & 0x2004000) == 0) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = (struct s_140a9d720_2 *)a3->f0x0_64;
            v3 = (int64_t)v1 * 176;
            do {
                sub_140a9d720(this, a2, v2);
                v2 = ((struct s_140511d30_2 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    return;
}

void sub_140a9d720(struct class_1463066d0 *a1, struct s_140a9d720_1 *a2, struct s_140a9d720_2 *a3)
{
    uint64_t r10;
    uint64_t r11;
    struct s_140a9d720_32 *v1;
    struct s_140a9d720_33 *v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v34, v35, v36, v38, v39, v43, v46, v47, v48, v50, v54, v55, v63, v64, v65, v66, v67, v68, v71,
        v72, v80, v86, v91, v92, v93, v94, v95, v96;
    float v4, v5, v6, v73, v74, v79;
    bool v7, v75, v90;
    uint32_t v26, v28, v29, v30, v31, v32, v33, v49, v57, v58, v69, v70, v76, v77, v78, v81, v84, v88,
        v97;
    uint64_t v27, v45, v52, v56, v87, v102, v103;
    struct s_140a9d720_34 *v37;
    struct s_140a9d720_35 *v40;
    uint16_t v41;
    void *v42, *v51, *v53, *v60, *v61, *v85;
    struct s_140a9d720_36 *v44;
    struct s_140a9d720_37 *v59;
    struct s_144e4be50_0 *v62;
    v256_t v82, v83, v89, v105;
    uint8_t v98, v99, v100, v101;
    struct s_140a9d720_38 *v104;
    uint8_t local_1a8[188];
    uint128_t local_e8;
    uint128_t local_d8;

    if ((a3->f0x8a_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_140a9d720_32 *)a2->f0x8_64;
    v2 = (struct s_140a9d720_33 *)sub_144f3d7e0(a3->f0xaa_16, ((struct s_144f3d7e0_1 *)(a2->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    __unknown("unlifted vcvtph2ps",   a3->f0x56_16,   &v3);
    if (!(as_f32((uint32_t)v3) >= a1->f0x58_f32)) {
        return;
    }
    v4 = a1->f0x50_f32;
    if (v4 > -1.0f) {
        v5 = a1->f0x48_f32;
        v6 = a1->f0x4c_f32;
        v7 = f32_unordered(v5, 0.0f);
        if ((f32_lessgreater(v5, 0.0f) || v7 || v6 != 0.0f) && (v8 = *(uint128_t *)(((char *)((void *)v2)) + 16), v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v12 = rsqrtps(v11), v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = v_fmuladd32x4(v_fneg32x4(v15), v15, u128(0x3f8000003f800000, 0x3f8000003f800000)), v17 = rsqrtps(v16), v18 = v_shuffle32x4((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v6), 0, 4, -1, -1), v19 = v_fmul32x4(v18, v18), v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0), v22 = rsqrtps(v21), v23 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), v15, 0, 0, 4, 4), v24 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle32x4(v23, v23, 0, 2, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v4))) {
            return;
        }
    }
    v26 = a3->f0x8c_32;
    v27 = (uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
    v28 = (uint32_t)(v26 + (v27 >> 32)) * 0x19660d + 0x3c6ef35f;
    v29 = (v28 >> 16) ^ v28;
    v30 = v28 * 0x19660d + (uint32_t)(v27 >> 32);
    v31 = (v30 >> 16) ^ v30;
    v32 = v31 * 0x19660d + v29;
    if (a1->f0x82_8 != 1) {
        v33 = v32 * 0x19660d + v31;
        v34 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v33 >> 16) ^ v33) << 32) | ((v32 >> 16) ^ v32)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v35 = (uint128_t)as_u32(as_f32(((v32 >> 9) ^ (v32 >> 25)) | 0x3f800000) + -1.0f);
        v34 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    }
    v36 = a3->f0x1c_32;
    v37 = (struct s_140a9d720_34 *)a2->f0x0_64;
    v38 = -(uint32_t)a1->f0x38_8;
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = (struct s_140a9d720_35 *)sub_144e36e50(((struct s_14052fd70_32 *)(v1->f0x98_64)));
    v41 = a1->f0x18_16;
    if (v41 == 0) {
        v42 = (void *)a1->f0x28_64;
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v43 = *(uint128_t *)v42;
        }
    } else {
        v44 = (struct s_140a9d720_36 *)a1->f0x10_64;
        v45 = (uint64_t)v41 - 1;
        v43 = *(uint128_t *)(((char *)((void *)v44)) + ((uint64_t)(uint32_t)v45 << 5) + 16);
        if (v41 != 1) {
            v46 = v44->f0x20_32;
            v47 = *(uint128_t *)&v44->f0x20_32;
            v48 = *(uint128_t *)(((char *)((void *)v44)) + 48);
            if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = *(uint128_t *)v44;
                v50 = v48;
                v48 = *(uint128_t *)(((char *)((void *)v44)) + 16);
            } else {
                v51 = ((char *)((void *)v44)) + 80;
                v49 = v47;
                for (;;) {
                    v52 = v45 - 1;
                    if (v45 == 1) goto L_b16;
                    v53 = ((char *)(v51)) - 16;
                    v54 = *(uint32_u *)v53;
                    v47 = *(uint128_t *)v53;
                    v50 = *(uint128_t *)v51;
                    if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v45 = v52;
                        v51 = ((char *)(v51)) + 32;
                        v49 = v47;
                        v48 = v50;
                    } else {
                        break;
                    }
                }
            }
            v43 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fsub32x4(v39, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0))), v_fsub32x4(v50, v48), v48);
        }
    }
L_b16:
    v55 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34), v34);
    if (v40 == NULL) {
        v56 = v29;
    } else {
        v57 = v40->f0x28_32;
        if (v57 == 0) {
            v56 = v29;
        } else {
            v58 = a1->f0x30_32;
            v56 = v40->f0x20_64;
            v59 = ((struct s_140a9d720_37 *)(*(ptr_u *)(v56 + ((uint64_t)(v58 % v57) << 3))));
            v60 = ((char *)((void *)a3)) + 128;
            v61 = ((char *)((void *)v37)) + 944;
            while (v59 != NULL) {
                if (v58 != v59->f0x0_32) goto continue_140a9d9ad;
                v62 = (struct s_144e4be50_0 *)v59->f0x8_64;
                if (v62 == NULL) break;
                *(uint128_t *)local_1a8 = v39;
                local_d8 = v43;
                sub_144e4be50(v62, &local_e8, &local_d8, local_1a8, ((uint64_t)(v60)), ((uint64_t)(v61)));
                v43 = local_e8;
                v56 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                break;
            continue_140a9d9ad:
                v59 = (struct s_140a9d720_37 *)v59->f0x10_64;
            }
        }
    }
    v63 = (uint32_t)v43;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
    v66 = (uint32_t)v55;
    v67 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v64), v64);
    v68 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fsub32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v65), v65);
    if (a1->f0x89_8 != 0) {
        v69 = v67;
        v70 = v68;
    } else {
        v71 = (uint128_t)as_u32(v1->f0x80_f32 * v37->f0x2b4_f32);
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v69 = v_fmul32x4(v72, v67);
        v70 = v_fmul32x4(v72, v68);
    }
    v73 = a1->f0x9c_f32;
    v74 = a1->f0xa0_f32;
    v75 = f32_unordered(v73, 1.0f);
    if (f32_lessgreater(v73, 1.0f) || v75 || v74 != 1.0f) {
        v76 = v26 * 0x19660d + 0xdf26be93;
        v77 = v26 * 0x17385ca9 + 0x2c0a7e7b;
        v78 = ((v77 >> 16) ^ v77) * 0x19660d + ((v76 >> 16) ^ v76);
        v79 = f32_fma(v74 - v73, as_f32(((v78 >> 9) ^ (v78 >> 25)) | 0x3f800000) + -1.0f, v73);
    } else {
        v79 = 1.0f;
    }
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[48] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[56] = 0xffff;
    *(uint32_u *)local_1a8 = (uint32_t)sub_144e98420(((uint64_t)(v37)));
    *(uint32_u *)&local_1a8[4] = a1->f0x54_32;
    *(uint32_u *)&local_1a8[8] = a1->f0x94_32;
    v80 = *(uint128_t *)v2;
    *(uint128_t *)&local_1a8[80] = v80;
    v81 = v2->f0x1c_32;
    *(uint128_t *)&local_1a8[96] = *(uint128_u *)(((char *)((void *)v2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_1a8[112] = v69;
    *(uint32_u *)&local_1a8[116] = v70;
    *(float_u *)&local_1a8[120] = v79 * a1->f0x5c_f32;
    v82 = *(v256_u *)(((char *)((void *)a1)) + 100);
    v83 = v_shuffle64x4(v82, v82, 0, 0, 1, 3);
    v84 = a1->f0x90_32;
    v85 = ((char *)((void *)a1)) + 116;
    v86 = *(uint128_u *)v85;
    v87 = *(uint128_u *)&a1->f0x84_32;
    v88 = a1->f0x7c_32;
    v89 = *(v256_u *)v85;
    v90 = (a1->f0x84_32 >> 8) & 1;
    *(v256_u *)&local_1a8[124] = v_shuffle64x4(v_shuffle32x8(v83, zext256_128(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 96), (uint128_t)a1->f0x98_32, 0, 4, 2, 3)), 8, 9, 2, 3, 4, 5, 6, 7), concat256_128(*(uint128_u *)v85, trunc128_256(v83)), 0, 5, 2, 6);
    *(uint32_u *)&local_1a8[156] = v84;
    *(uint8_t *)&local_1a8[164] = (uint8_t)(v86 >> 96);
    *(uint8_t *)&local_1a8[165] = (uint8_t)(v86 >> 104);
    *(uint8_t *)&local_1a8[166] = (uint8_t)(v86 >> 120);
    *(uint8_t *)&local_1a8[167] = v87;
    *(uint32_u *)&local_1a8[172] = v88;
    *(uint8_t *)&local_1a8[168] = (uint8_t)(v87 >> 16);
    *(uint8_t *)&local_1a8[169] = v2->f0x44_8;
    *(uint8_t *)&local_1a8[170] = (uint8_t)(v87 >> 32);
    if (v90) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v91);
        v92 = v_fmuladd32x4(v91, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
        v93 = (v92 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v94 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v92, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v93), v_sitof32x4(v_add32x4(v_lshr32x4(v92, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v95 = v_ftosi_rne32x4(v_fadd32x4(v94, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v96 = v_fsub32x4(v94, v_sitof32x4(v95));
        v97 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v91, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v91, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v95, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v91, 0, 1, 2, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v98 = v97;
        v99 = v97 >> 8;
        v100 = v97 >> 16;
        v101 = v97 >> 24;
    } else {
        v98 = 255;
        v99 = 255;
        v100 = 255;
        v101 = 255;
    }
    *(uint8_t *)&local_1a8[184] = v98;
    *(uint8_t *)&local_1a8[185] = v99;
    *(uint8_t *)&local_1a8[186] = v100;
    *(uint8_t *)&local_1a8[187] = v101;
    if (extract1_256(v89, 152)) {
        v102 = (uint32_t)(int16_t)v37->f0xc54_16;
    } else {
        v102 = 0xffffffff;
    }
    v103 = ((uint64_t)(uint32_t)(v80 >> 96) << 32) | v81;
    *(uint32_u *)&local_1a8[160] = v102;
    v104 = ((struct s_14001df60_1 *)(*(ptr_u *)&g_146b16378));
    *(uint64_u *)&local_1a8[176] = v103;
    v105 = *(v256_u *)v2;
    *(v256_u *)&local_1a8[48] = *(v256_u *)(((char *)((void *)v2)) + 32);
    *(v256_u *)&local_1a8[16] = v105;
    ((fn_t)v104->f0x190_64)(*(uint64_u *)&g_14a92da40, local_1a8, v103, v102);
    return;
}
