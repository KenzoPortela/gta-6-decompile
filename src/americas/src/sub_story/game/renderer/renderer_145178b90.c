#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145178b90(struct s_145178b90_0 *a1, struct s_145178b90_1 *a2)
{
    struct s_145178b90_33 *v1;
    uint32_t v2, v41, v48, v57, v68, v120, v129;
    float v3, v4, v8, v9, v13, v14, v16, v17, v20, v21, v22, v77, v136, v155;
    struct s_145178b90_71 *v5;
    uint64_t v6, v7, v10, v11, v18, v23, v24, v25, v28, v34, v36, v37, v38, v43, v52, v53, v55, v56, v58,
        v59, v61, v63, v69, v81, v86, v91, v99, v100, v101, v103, v105, v107, v109, v115, v116, v118,
        v119, v121, v122, v124, v140, v145, v150, v154, v157, v163, v164, v165;
    int32_t v12, v83, v142;
    uint128_t v15, v19, v31, v32, v71, v72, v73, v74, v75, v76, v79, v82, v84, v85, v87, v88, v89, v92,
        v93, v94, v130, v131, v132, v133, v134, v135, v138, v141, v143, v144, v146, v147, v148, v151,
        v152, v153;
    uint8_t v26, v50, v51, v113, v114;
    void *v27, *v47, *v78, *v97, *v137;
    struct s_145178b90_36 *v29, *v44, *v70, *v96, *v98, *v102, *v125;
    struct s_145178b90_37 *v30, *v62;
    uint16_t v33, v35, v45, v46, v54, v60, v64, v65, v80, v95, v117, v123, v139, v156, v162;
    struct s_145178b90_39 *v39;
    struct s_145178b90_40 *v40;
    struct s_145178b90_41 *v42;
    struct s_145178b90_43 *v49, *v111;
    struct s_145178b90_45 *v66;
    struct s_145178b90_46 *v67;
    struct s_145178b90_48 *v90;
    struct s_145178b90_52 *v104;
    struct s_145178b90_54 *v106;
    struct s_145178b90_56 *v108;
    struct s_145178b90_58 *v110;
    struct s_14517a520_1 *v112;
    struct s_145178b90_61 *v126;
    struct s_145178b90_62 *v127;
    struct s_145178b90_63 *v128;
    struct s_145178b90_65 *v149;
    struct s_145178b90_67 *v158;
    struct s_145178b90_68 *v159;
    struct s_145178b90_69 *v160;
    struct s_145178b90_70 *v161;
    uint8_t local_1928[80];
    uint8_t local_18d8[48];
    uint8_t local_18a8[2048];
    uint8_t local_10a8[4096];

    __chkstk();
    v1 = (struct s_145178b90_33 *)a1->f0x90_64;
    *(ptr_u *)&local_18d8[24] = a2;
    v2 = v1->f0x153c_32;
    if ((int32_t)v2 > 0) {
        v3 = v1->f0x30_f32;
        v4 = v3 + 1.5f;
        v5 = (void *)v1 + 60;
        v6 = 0;
        v7 = v2 < 256 ? (uint64_t)v2 : 256;
        for (;;) {
            v8 = v5->f0x8_f32;
            v9 = v5->f0xc_f32;
            v10 = v5->f0x0_64;
            v11 = (int32_t)v6;
            *(ptr_u *)(local_1928 + (v11 << 3) + 128) = v5;
            v12 = ((int32_t)v6 > 253 ? 254 : (uint32_t)v6) + 1;
            v13 = (v4 - v9) * v8;
            v14 = as_f32((uint32_t)v_select32x4(insert128((uint128_t)v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)v10);
            v15 = v_shuffle32x4(v_shuffle32x4((uint128_t)v10, insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v3 - v9), 0, 1, 2, 4);
            v16 = v14 + v13;
            *(uint128_t *)(local_1928 + (v11 << 4) + 2176) = v15;
            if (!(v16 > 0.0f) || !(1.0f > v16)) {
                v17 = v14 - v13;
                if (!(v17 > 0.0f)) {
                    v6 = (uint32_t)v12;
                    goto L_b155;
                }
                if (!(1.0f > v17)) {
                    v6 = (uint32_t)v12;
                    goto L_b155;
                }
            }
            *(ptr_u *)(local_1928 + ((int64_t)v12 << 3) + 128) = v5;
            v18 = (uint64_t)local_1928 + ((int64_t)v12 << 4) + 2176;
            *(uint128_t *)v18 = v15;
            *(float_u *)v18 = v14;
            v6 = (uint32_t)((v12 > 253 ? 254 : v12) + 1);
        L_b155:
            v19 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 1, 3, 3);
            v20 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)v19);
            v21 = v20 + v13;
            if (!(v21 > 0.0f) || !(1.0f > v21)) {
                v22 = v20 - v13;
                if (!(v22 > 0.0f)) goto L_b158;
                if (!(1.0f > v22)) goto L_b158;
            }
            v23 = (int32_t)v6;
            *(ptr_u *)(local_1928 + (v23 << 3) + 128) = v5;
            v24 = (uint64_t)local_1928 + (v23 << 4);
            *(uint128_t *)(v24 + 2176) = v15;
            *(float_u *)(v24 + 2180) = v20;
            v6 = ((int32_t)v6 > 253 ? 254 : (uint32_t)v6) + 1;
        L_b158:
            v5 = (void *)v5 + 28;
            v25 = v7 - 1;
            if (v7 == 1) break;
            v7 = v25;
        }
        a2 = *(ptr_u *)&local_18d8[24];
        if ((uint32_t)v6 != 0) {
            v26 = 0;
            goto L_b2;
        }
    }
    v26 = f32_max_x86(v1->f0x8058_f32, a1->f0xb0_f32 * v1->f0x8060_f32) == 0.0f;
    v6 = 0;
L_b2:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (void *)a1 + 160;
    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v29 = *(ptr_u *)v28;
    v30 = (void *)v29 + 0x12350;
    v31 = *(uint128_u *)v30;
    *(ptr_u *)&local_18d8[16] = v30;
    if (v26 == 0 || v1->f0x7fe1_8 == 0) {
        v32 = *(uint128_t *)((void *)v1 + 0x80a0);
        *(uint64_u *)&local_18d8[40] = v6;
        *(uint128_t *)v1 = insert128(v32, v1->f0x8058_64, 64, 64);
        v33 = v1->f0x20_16;
        if (v33 != 0) {
            v34 = (uint32_t)v33 >> 2;
            sub_144da8e20(v29, v33, sub_144e3d460(v29, v33, v1, 32));
            *(uint16_u *)((void *)v29 + (v34 << 1) + 0x70c0) = 0;
        }
        v35 = v1->f0x7ff0_16;
        if (v35 != 0) {
            v36 = (uint32_t)v35 >> 2;
            v37 = *(uint64_u *)(v1->f0x8038_64 + 40);
            v38 = (uint64_t)v29 + (v36 << 3) + 64;
            if (*(uint64_u *)v38 != v37) {
                *(uint64_u *)v38 = v37;
                v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
                sub_144d9dcb0(v29, v35, 0);
                *(uint16_u *)((void *)v29 + (v36 << 1) + 0x6200) = 0;
            }
        }
        v39 = (struct s_145178b90_39 *)v1->f0x7fe8_64;
        v40 = (struct s_145178b90_40 *)v39->f0x8_64;
        v41 = v39->f0x12_8;
        *(uint64_u *)local_18d8 = 0;
        v42 = *(ptr_u *)&local_18d8[16];
        *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v40->f0x38_32, (uint64_t)((v41 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
        if (*(uint128_u *)local_18d8 != *(uint128_u *)v42) {
            v42->f0x0_64 = *(uint64_u *)local_18d8;
            v42->f0x8_64 = *(uint64_u *)&local_18d8[8];
            v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
            v39 = (struct s_145178b90_39 *)v1->f0x7fe8_64;
        }
        v43 = *(uint64_u *)v39->f0x88_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = *(ptr_u *)v28;
        *(uint64_u *)local_18d8 = v43;
        sub_1402aab70(v44, v43 != 0, local_18d8, 0, 0, 0);
        v45 = *(uint16_u *)&g_149dd6f40;
        v46 = v29->f0x1236e_16;
        if (v46 != v45) {
            v29->f0x1236e_16 = v45;
            v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v45) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
        }
        sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v29, v1->f0x8020_64, v1->f0x7ff4_8, 0);
        if (v29->f0x1237d_8 != 4) {
            v29->f0x1237d_8 = 4;
            v29->f0x12520_64 = ((uint32_t)(v29->f0x123fd_8 != 4) << 18) | (v29->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (v29->f0x12320_64 != 0) {
            v29->f0x12320_64 = 0;
            v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
        }
        if (v29->f0x12530_32 != 0) {
            *(v256_t *)((void *)v29 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12618) = v256(0, 0, 0, 0);
            v29->f0x12523_8 = v29->f0x12523_8 | 0x20;
        }
        v29->f0x12530_32 = 0;
        sub_14517acc0(v29, 3, 0);
        if ((*(uint32_u *)v29->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v29) != 0) {
                v47 = (void *)v29->f0x12198_64;
                v48 = *(uint32_u *)v47;
                while ((v48 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_18d8[32] = v47;
                    sub_140037a50(v47, 0, 1);
                    v48 = *(uint32_u *)*(uint64_u *)&local_18d8[32];
                }
                sub_140056cb0(v29, __noarg, __noarg);
            }
        }
        v49 = (struct s_145178b90_43 *)v29->f0x12748_64;
        if (v49 != NULL) {
            v50 = v49->f0xa_8;
            if ((v50 & 0xf) != 0) {
                if ((v50 & 1) != 0) {
                    v51 = v29->f0x12750_8;
                    if (v29->f0x1236c_8 != v51) {
                        v29->f0x1236c_8 = v51;
                        v52 = v29->f0x12520_64;
                        if (v29->f0x123ec_8 == v51) {
                            v53 = v52 & 0xfffffffffff7ffff;
                        } else {
                            v53 = v52 | 0x80000;
                        }
                        v29->f0x12520_64 = v53;
                    }
                }
                if ((v50 & 2) != 0) {
                    v54 = v29->f0x12752_16;
                    if (v29->f0x1236e_16 != v54) {
                        v29->f0x1236e_16 = v54;
                        v55 = v29->f0x12520_64;
                        if (v29->f0x123ee_16 == v54) {
                            v56 = v55 & 0xffffffffffefffff;
                        } else {
                            v56 = v55 | 0x100000;
                        }
                        v29->f0x12520_64 = v56;
                    }
                }
                if ((v50 & 8) != 0) {
                    v57 = v29->f0x12758_32;
                    if (v29->f0x12368_32 != v57) {
                        v29->f0x12368_32 = v57;
                        v58 = v29->f0x12520_64;
                        if (v29->f0x123e8_32 == v57) {
                            v59 = v58 & 0xfffffffffdffffff;
                        } else {
                            v59 = v58 | 0x2000000;
                        }
                        v29->f0x12520_64 = v59;
                    }
                }
                if ((v50 & 4) != 0) {
                    v60 = v29->f0x12754_16;
                    if (v29->f0x12378_16 != v60) {
                        v29->f0x12378_16 = v60;
                        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v29->f0x12748_64 = 0;
        if (v29->f0x12330_64 != 0) {
            v29->f0x12330_64 = 0;
            v61 = v29->f0x12520_64;
            v29->f0x12520_64 = v29->f0x123b0_64 == 0 ? v61 & 0xfffffff37f46ffff : v61 | 0x480b90000;
        }
        if (v29->f0x1236e_16 != v46) {
            v29->f0x1236e_16 = v46;
            v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v46) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
        }
        sub_14517a520(v1, a2, local_10a8, local_18a8, v27, (uint32_t)*(uint64_u *)&local_18d8[40], 0, 0, v1->f0x7ff5_8, v1->f0x8000_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(ptr_u *)&local_18d8[16];
        v63 = *(uint64_u *)v28 + 0x1237c;
        if (*(uint8_t *)v63 == 1) {
            *(uint8_t *)v63 = 0;
        }
        sub_1402aac10(v1->f0x7fe8_64, 0);
    } else {
        v62 = v30;
    }
    v1->f0x7fe1_8 = v26;
    v64 = *(uint16_u *)&g_149dd6f40;
    v65 = v29->f0x1236e_16;
    if (v65 != v64) {
        v29->f0x1236e_16 = v64;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v64) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
    }
    v66 = (struct s_145178b90_45 *)v1->f0x8028_64;
    v67 = (struct s_145178b90_46 *)v66->f0x8_64;
    v68 = v66->f0x12_8;
    *(uint64_u *)local_18d8 = 0;
    *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v67->f0x38_32, (uint64_t)((v68 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    if (*(uint128_u *)local_18d8 != *(uint128_u *)v62) {
        v62->f0x0_64 = *(uint64_u *)local_18d8;
        v62->f0x8_64 = *(uint64_u *)&local_18d8[8];
        v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
        v66 = (struct s_145178b90_45 *)v1->f0x8028_64;
    }
    v69 = *(uint64_u *)v66->f0x88_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(ptr_u *)v28;
    *(uint64_u *)local_18d8 = v69;
    sub_1402aab70(v70, v69 != 0, local_18d8, 0, 1, 0);
    v71 = v1->f0x3f54_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8074_f32);
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = rcpps(v74);
    v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
    v77 = as_f32((uint32_t)v76) * 0.5f;
    v78 = (void *)v1 + 0x3f50;
    v79 = *(uint128_t *)v78;
    *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v76, insert128(v76, as_u32(v77 + as_f32((uint32_t)v79)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4), insert128(v76, as_u32(v77 + as_f32((uint32_t)v72)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v80 = v1->f0x20_16;
    if (v80 != 0) {
        v81 = (uint32_t)v80 >> 2;
        sub_144da8e20(v29, v80, sub_144e3d460(v29, v80, v1, 32));
        *(uint16_u *)((void *)v29 + (v81 << 1) + 0x70c0) = 0;
        v82 = v1->f0x3f54_32;
        v72 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v74 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8074_f32);
        v79 = *(uint128_t *)v78;
    }
    v83 = v1->f0x2a40_32;
    if (v83 >= 1) {
        v84 = v_fmuladd32x4(v74, v72, 0x3f000000);
        v85 = v_fmuladd32x4(v74, v79, 0x3f000000);
        v86 = (int64_t)v83 << 3;
        v87 = (uint32_t)v84;
        v88 = v_shuffle32x4(v_shuffle32x4(v74, v85, 0, 4, 1, 5), v_shuffle32x4(v74, v84, 0, 4, 1, 5), 0, 4, 1, 5);
        v89 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1->f0x34_32, 0, 4, 2, 3);
        v90 = (void *)v1 + 5440;
        v91 = 0;
        do {
            v92 = v90->f0x8_64;
            v93 = v90->f0x4_32;
            v94 = v90->f0x0_32;
            *(ptr_u *)(local_1928 + v91 + 128) = v90;
            *(uint128_t *)(local_1928 + (v91 << 1) + 2176) = v_shuffle32x4(insert128(v_fmuladd32x4(v88, v94, v85), (uint64_t)v_shuffle32x4(v_fdiv32x4(v89, v92), v_fsub32x4(v89, v92), 0, 5, 2, 3), 64, 64), v_fmuladd32x4(v88, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 0, 0, 0, 0)), 0, 5, 2, 3);
            v91 = v91 + 8;
            v90 = (void *)v90 + 28;
        } while (v86 != v91);
    }
    sub_14517a520(v1, a2, local_10a8, local_18a8, v27, v83, 1, 0, v1->f0x7ff6_8, v1->f0x8008_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v95 = *(uint16_u *)&g_149c3d7e8;
    v96 = *(ptr_u *)v28;
    if (v96->f0x12378_16 != v95) {
        v96->f0x12378_16 = v95;
        v96->f0x12522_8 = v96->f0x12522_8 | 0x20;
    }
    v97 = (void *)v96 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v97) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v97 = 0x3f8000003f800000;
        *(uint64_u *)(v97 + 8) = 0x3f8000003f800000;
        v96->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v96 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v96->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v96->f0x12360_64 != -1) {
        v96->f0x12360_64 = 0xffffffffffffffff;
        v96->f0x12522_8 = v96->f0x12522_8 | 0x20;
    }
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v96, v1->f0x8018_64, v1->f0x7ff8_8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v98 = *(ptr_u *)v28;
    v99 = *(uint64_u *)&g_149dd6f38;
    if (v98->f0x12320_64 != v99) {
        v98->f0x12320_64 = v99;
        v98->f0x12522_8 = v98->f0x12522_8 | 0x80;
    }
    if (v98->f0x1237d_8 != 17) {
        v98->f0x1237d_8 = 17;
        v98->f0x12520_64 = ((uint32_t)(v98->f0x123fd_8 != 17) << 18) | (v98->f0x12520_64 & 0xfffffffffffbffff);
    }
    v100 = v98->f0x12190_32;
    v101 = v100 << 2;
    *(uint32_u *)(g_149ab3b80 + v101) = 1;
    *(uint32_u *)(g_149ab3be0 + v101) = 12;
    v98->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v100 << 3)) = sub_14517a290(v98, 12, 24, g_149ab3bb0 + v101);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v102 = *(ptr_u *)v28;
    v103 = ((uint64_t)v102->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v104 = *(ptr_u *)v103;
    v104->f0x0_64 = 0;
    v104->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v104 + 16) = 0;
    *(uint64_u *)((void *)v104 + 24) = 0x3b80000000000000;
    v104->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v103 = (void *)v104 + 72;
    *(uint64_u *)((void *)v104 + 40) = 0;
    *(uint64_u *)((void *)v104 + 48) = 0x3b8000003f800000;
    v104->f0x38_64 = 0xffffffff00000000;
    v104->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v102 = *(ptr_u *)v28;
    }
    v105 = ((uint64_t)v102->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v106 = *(ptr_u *)v105;
    v106->f0x0_64 = 0;
    v106->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v106 + 16) = 0;
    *(uint64_u *)((void *)v106 + 24) = 0x3f80000000000000;
    v106->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v105 = (void *)v106 + 72;
    *(uint64_u *)((void *)v106 + 40) = 0;
    *(uint64_u *)((void *)v106 + 48) = 0x3f8000003b800000;
    v106->f0x38_64 = 0xffffffff00000000;
    v106->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v102 = *(ptr_u *)v28;
    }
    v107 = ((uint64_t)v102->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v108 = *(ptr_u *)v107;
    v108->f0x0_64 = 0x3f80000000000000;
    v108->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v108 + 16) = 0;
    *(uint64_u *)((void *)v108 + 24) = 0x3f7f000000000000;
    v108->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v107 = (void *)v108 + 72;
    *(uint64_u *)((void *)v108 + 40) = 0;
    *(uint64_u *)((void *)v108 + 48) = 0x3f7f00003f800000;
    v108->f0x38_64 = 0xffffffff00000000;
    v108->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v102 = *(ptr_u *)v28;
    }
    v109 = ((uint64_t)v102->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v110 = *(ptr_u *)v109;
    v110->f0x0_64 = 0x3f8000003f7f0000;
    v110->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v110 + 16) = 0;
    *(uint64_u *)((void *)v110 + 24) = 0x3f7f0000;
    v110->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v109 = (void *)v110 + 72;
    *(uint64_u *)((void *)v110 + 40) = 0;
    *(uint64_u *)((void *)v110 + 48) = 0x3f800000;
    v110->f0x38_64 = 0xffffffff00000000;
    v110->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v102 = *(ptr_u *)v28;
    }
    sub_1402aacf0(v102);
    v111 = (struct s_145178b90_43 *)v96->f0x12748_64;
    v112 = *(ptr_u *)&local_18d8[24];
    if (v111 != NULL) {
        v113 = v111->f0xa_8;
        if ((v113 & 0xf) != 0) {
            if ((v113 & 1) != 0) {
                v114 = v96->f0x12750_8;
                if (v96->f0x1236c_8 != v114) {
                    v96->f0x1236c_8 = v114;
                    v115 = v96->f0x12520_64;
                    if (v96->f0x123ec_8 == v114) {
                        v116 = v115 & 0xfffffffffff7ffff;
                    } else {
                        v116 = v115 | 0x80000;
                    }
                    v96->f0x12520_64 = v116;
                }
            }
            if ((v113 & 2) != 0) {
                v117 = v96->f0x12752_16;
                if (v96->f0x1236e_16 != v117) {
                    v96->f0x1236e_16 = v117;
                    v118 = v96->f0x12520_64;
                    if (v96->f0x123ee_16 == v117) {
                        v119 = v118 & 0xffffffffffefffff;
                    } else {
                        v119 = v118 | 0x100000;
                    }
                    v96->f0x12520_64 = v119;
                }
            }
            if ((v113 & 8) != 0) {
                v120 = v96->f0x12758_32;
                if (v96->f0x12368_32 != v120) {
                    v96->f0x12368_32 = v120;
                    v121 = v96->f0x12520_64;
                    if (v96->f0x123e8_32 == v120) {
                        v122 = v121 & 0xfffffffffdffffff;
                    } else {
                        v122 = v121 | 0x2000000;
                    }
                    v96->f0x12520_64 = v122;
                }
            }
            if ((v113 & 4) != 0) {
                v123 = v96->f0x12754_16;
                if (v96->f0x12378_16 != v123) {
                    v96->f0x12378_16 = v123;
                    v96->f0x12522_8 = v96->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v96->f0x12748_64 = 0;
    if (v96->f0x12330_64 != 0) {
        v96->f0x12330_64 = 0;
        v124 = v96->f0x12520_64;
        v96->f0x12520_64 = v96->f0x123b0_64 == 0 ? v124 & 0xfffffff37f46ffff : v124 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v125 = *(ptr_u *)v28;
    v126 = *(ptr_u *)&local_18d8[16];
    if (v125->f0x1237c_8 == 1) {
        v125->f0x1237c_8 = 0;
    }
    if (v1->f0x7fe0_8 == 1) {
        v127 = (struct s_145178b90_62 *)v1->f0x8030_64;
        v128 = (struct s_145178b90_63 *)v127->f0x8_64;
        v129 = v127->f0x12_8;
        *(uint64_u *)local_18d8 = 0;
        *(uint64_u *)&local_18d8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v128->f0x38_32, (uint64_t)((v129 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
        if (*(uint128_u *)local_18d8 != *(uint128_u *)v126) {
            v126->f0x0_64 = *(uint64_u *)local_18d8;
            v126->f0x8_64 = *(uint64_u *)&local_18d8[8];
            v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
            v127 = (struct s_145178b90_62 *)v1->f0x8030_64;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v125 = *(ptr_u *)v28;
        }
        *(ptr_u *)local_18d8 = v127;
        sub_1402aab70(v125, v127 != NULL, local_18d8, 0, 1, 0);
        v130 = v1->f0x3f64_32;
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8088_f32);
        v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
        v134 = rcpps(v133);
        v135 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134);
        v136 = as_f32((uint32_t)v135) * 0.5f;
        v137 = (void *)v1 + 0x3f60;
        v138 = *(uint128_t *)v137;
        *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v135, insert128(v135, as_u32(v136 + as_f32((uint32_t)v138)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4), insert128(v135, as_u32(v136 + as_f32((uint32_t)v131)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v139 = v1->f0x20_16;
        if (v139 != 0) {
            v140 = (uint32_t)v139 >> 2;
            sub_144da8e20(v29, v139, sub_144e3d460(v29, v139, v1, 32));
            *(uint16_u *)((void *)v29 + (v140 << 1) + 0x70c0) = 0;
            v141 = v1->f0x3f64_32;
            v131 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v133 = (uint128_t)as_u32(v1->f0x8070_f32 / v1->f0x8088_f32);
            v138 = *(uint128_t *)v137;
        }
        v142 = v1->f0x3f44_32;
        if (v142 >= 1) {
            v143 = v_fmuladd32x4(v133, v131, 0x3f000000);
            v144 = v_fmuladd32x4(v133, v138, 0x3f000000);
            v145 = (int64_t)v142 << 3;
            v146 = (uint32_t)v143;
            v147 = v_shuffle32x4(v_shuffle32x4(v133, v144, 0, 4, 1, 5), v_shuffle32x4(v133, v143, 0, 4, 1, 5), 0, 4, 1, 5);
            v148 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1->f0x38_32, 0, 4, 2, 3);
            v149 = (void *)v1 + 0x2a44;
            v150 = 0;
            do {
                v151 = v149->f0x8_64;
                v152 = v149->f0x0_32;
                v153 = v149->f0x4_32;
                *(ptr_u *)(local_1928 + v150 + 128) = v149;
                *(uint128_t *)(local_1928 + (v150 << 1) + 2176) = v_shuffle32x4(insert128(v_fmuladd32x4(v147, v152, v144), (uint64_t)v_shuffle32x4(v_fdiv32x4(v148, v151), v_fsub32x4(v148, v151), 0, 5, 2, 3), 64, 64), v_fmuladd32x4(v147, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 0, 0, 0, 0)), 0, 5, 2, 3);
                v150 = v150 + 8;
                v149 = (void *)v149 + 28;
            } while (v145 != v150);
        }
        sub_14517a520(v1, v112, local_10a8, local_18a8, v27, v142, 0, 1, v1->f0x7ff7_8, v1->f0x8010_64);
        v126 = *(ptr_u *)&local_18d8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v154 = *(uint64_u *)v28 + 0x1237c;
        if (*(uint8_t *)v154 == 1) {
            *(uint8_t *)v154 = 0;
        }
    }
    sub_1402aac10(v1->f0x8028_64, 0);
    if (v29->f0x1236e_16 != v65) {
        v29->f0x1236e_16 = v65;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v65) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
    }
    *(uint128_t *)local_18d8 = v31;
    if (*(uint128_t *)local_18d8 != *(uint128_u *)v126) {
        *(uint128_t *)v126 = *(uint128_t *)local_18d8;
        v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
    }
    v155 = v1->f0x8070_f32 / v1->f0x8074_f32;
    v1->f0x10_f32 = v155;
    v1->f0x14_f32 = v155;
    v1->f0x18_64 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0), *(uint128_u *)v78, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v156 = v1->f0x20_16;
    if (v156 != 0) {
        v157 = (uint32_t)v156 >> 2;
        sub_144da8e20(v29, v156, sub_144e3d460(v29, v156, v1, 32));
        *(uint16_u *)((void *)v29 + (v157 << 1) + 0x70c0) = 0;
    }
    sub_14517a220(v29);
    v158 = *(ptr_u *)*(uint64_u *)(v1->f0x8028_64 + 136);
    v159 = (struct s_145178b90_68 *)v158->f0x8_64;
    if ((uint16_t)(v159->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18d8[4] = v158->f0x1c_16;
        *(uint32_u *)local_18d8 = v158->f0x18_32;
        v29->f0x121a4_8 = 1;
        sub_144dbce00(v29, 0, v159, local_18d8, 259);
    }
    v160 = *(ptr_u *)(*(uint64_u *)(v1->f0x8030_64 + 8) + 40);
    v161 = (struct s_145178b90_70 *)v160->f0x8_64;
    if ((v161->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v161->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        v29->f0x121a4_8 = 1;
        *(uint32_u *)local_18d8 = 0xffffffff;
        *(uint16_u *)&local_18d8[4] = 0xffff;
    } else {
        if ((uint16_t)(v161->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        *(uint16_u *)&local_18d8[4] = v160->f0x16_16;
        *(uint32_u *)local_18d8 = v160->f0x12_32;
        v29->f0x121a4_8 = 1;
    }
    sub_144dbce00(v29, 0, v161, local_18d8, 259);
L_b103:
    v162 = v1->f0x7ff2_16;
    if (v162 != 0) {
        v163 = (uint32_t)v162 >> 2;
        v164 = *(uint64_u *)(*(uint64_u *)(v1->f0x8028_64 + 8) + 40);
        v165 = (uint64_t)v29 + (v163 << 3) + 64;
        if (*(uint64_u *)v165 != v164) {
            *(uint64_u *)v165 = v164;
            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v162 & 3));
            sub_144d9dcb0(v29, v162, 0);
            *(uint16_u *)((void *)v29 + (v163 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14517a220(struct s_14517a220_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x126b0_64;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
    }
    a1->f0x126b0_64 = 0;
    a1->f0x126d8_64 = 0;
    a1->f0x126a4_16 = a1->f0x126a4_16 & 0xf000;
    a1->f0x126a0_32 = 0;
    a1->f0x12420_64 = 0;
    a1->f0x12538_64 = 0;
    return;
}

void *sub_14517a290(struct s_14517a290_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v5, v6, v8, v10, v11, v13;
    uint32_t v3, v4, v7, v9, v12;

    v1 = *(uint64_u *)&g_1475df1b8;
    v2 = (uint64_t)a1 + 0x12698;
    if (a1->f0x126b0_64 != 0) {
        if (a1->f0x126d8_32 == a3) {
            v3 = a1->f0x126dc_32;
            v4 = v3 + a2;
            if (v4 <= a1->f0x126a0_32) {
                *(uint32_u *)a4 = v3;
                a1->f0x126dc_32 = v4;
                v5 = a1->f0x126b0_64;
                a1->f0x126d0_64 = (uint32_t)v5 - (uint32_t)v1 + *(uint64_u *)&g_1475df138;
                v6 = a3;
                if (a1->f0x12420_64 != v2 || a1->f0x12538_64 != v6) {
                    a1->f0x12420_64 = v2;
                    a1->f0x12538_64 = v6;
                    a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
                }
                a1->f0x12530_32 = 1;
                return (void *)(v5 + a3 * *(uint32_u *)a4);
            }
        }
    }
    a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    v7 = a3 * a2;
    if (v7 > 4095) {
        v8 = v7;
        v9 = a2;
    } else {
        v9 = 4096 / (uint64_t)a3;
        v8 = v9 * a3;
    }
    v10 = sub_14517a440(a1, v8);
    v11 = a1->f0x126b0_64;
    v12 = v10 - v1;
    if (v11 != 0) {
        sub_144da9f50(a1, v11);
    }
    a1->f0x126b0_64 = v10;
    a1->f0x126a4_16 = (a1->f0x126a4_32 & 0xfffff000) | (a3 & 0xfff);
    a1->f0x126a0_32 = v9;
    a1->f0x126d0_64 = v12 + *(uint64_u *)&g_1475df138;
    a1->f0x126dc_32 = a2;
    a1->f0x126d8_32 = a3;
    *(uint32_u *)a4 = 0;
    v13 = a3;
    if (a1->f0x12420_64 != v2 || a1->f0x12538_64 != v13) {
        a1->f0x12420_64 = v2;
        a1->f0x12538_64 = v13;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 1;
    return (void *)v10;
}

void *sub_14517a440(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14517a460(a1, a2);
    sub_144d9f420(v1);
    return v1;
}

uint64_t sub_14517a460(void *a1, uint32_t a2)
{
    return sub_14517a470(a1, a2);
}

uint64_t sub_14517a470(void *a1, uint32_t a2)
{
    return sub_14517a480(a1 + 0x12780, a2);
}

uint64_t sub_14517a480(struct s_14517a480_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1400049b0_16 *v3;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v2 = sub_1402aadc0(v1, a2);
    if (v2 == 0) {
        v3 = (struct s_1400049b0_16 *)a1->f0x88_64;
        a1->f0x88_64 = sub_1400049b0(v1, &local_38, &local_40);
        v4 = local_40;
        a1->f0x90_64 = local_38 + v4;
        a1->f0x98_32 = v4;
        v2 = sub_1402aadc0(v1, a2);
        if (v3 != NULL) {
            sub_144d9f4f0(v1, v3);
        }
    }
    return v2;
}

void sub_14517a520(struct s_14517a520_0 *a1, struct s_14517a520_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10)
{
    struct s_14517a520_33 *v1;
    float v2, v3, v4, v10, v26, v27, v28, v36, v37, v38, v39;
    uint64_t v5, v8, v16, v21, v22, v61, v62, v64, v65, v67, v68, v70;
    struct s_14517a520_36 *v6;
    uint16_t v7, v63, v69;
    int32_t v9, v11, v13, v14, v57;
    uint32_t v12, v17, v19, v54, v66;
    struct s_14517a520_39 *v15;
    void *v18, *v23, *v25, *v56;
    uint8_t v20, v59, v60;
    struct s_14517a520_42 *v24;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53;
    struct s_14517a520_44 *v55;
    struct s_14517a520_37 *v58;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4[12];

    v1 = (struct s_14517a520_33 *)a5;
    v2 = *(float_u *)((void *)a1 + (a8 == 0 ? ((uint64_t)a7 << 2) + 48 : 56));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x10_f32 * a1->f0x8060_f32;
    v4 = a1->f0x8058_f32 * 0.25f;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    a1->f0x0_32 = *(uint32_u *)&g_14ab4b724;
    a1->f0x4_f32 = v4;
    a1->f0x8_f32 = v3;
    a1->f0xc_32 = 0;
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        sub_144da8e20(v6, v7, sub_144e3d460(v6, v7, a1, 32));
        *(uint16_u *)((void *)v6 + (v8 << 1) + 0x70c0) = 0;
    }
    sub_14517acd0(a2->f0xc68_64, a2->f0xc70_64, v6, a10, a9, 0);
    v9 = a6;
    if (v9 > 0) {
        v10 = v2 + 1.5f;
        local_100 = v5;
        v11 = v9;
        v12 = 0;
        for (;;) {
            v13 = v11 - v12;
            v14 = v13 < 1024 ? v13 : 1024;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = *(ptr_u *)local_100;
            v16 = a1->f0x80b8_64;
            if (v15->f0x12320_64 != v16) {
                v15->f0x12320_64 = v16;
                v15->f0x12522_8 = v15->f0x12522_8 | 0x80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = *(ptr_u *)local_100;
            }
            if (v15->f0x1237d_8 != 4) {
                v15->f0x1237d_8 = 4;
                v15->f0x12520_64 = ((uint32_t)(v15->f0x123fd_8 != 4) << 18) | (v15->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = *(ptr_u *)local_100;
            }
            v15->f0x12530_32 = 1;
            v17 = v14 * 6;
            local_f8 = v17;
            v18 = (void *)sub_14517a290(v15, v17, 48, local_f4);
            if (v18 == NULL) {
                v19 = v14;
            } else {
                v20 = a8;
                if (v13 >= 1) {
                    v21 = (uint64_t)(uint32_t)(v14 > 1 ? v14 : 1) << 3;
                    v22 = 0;
                    do {
                        v23 = a4 + v22;
                        v24 = *(ptr_u *)v23;
                        v25 = a3 + (v22 << 1);
                        v26 = *(float_u *)(v25 + 4);
                        v27 = v24->f0xc_f32;
                        v28 = v24->f0x18_f32;
                        v29 = (uint128_t)as_u32((v10 - v27) * v24->f0x8_f32);
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = *(uint128_t *)v25;
                        v32 = (uint128_t)as_u32(v26 - as_f32((uint32_t)v30));
                        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                        v34 = (uint128_t)as_u32(as_f32((uint32_t)v30) + v26);
                        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                        if (v20 != 0) {
                            v36 = v28 * 0.1f;
                            v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), u128(0x3ee666663ee66666, 0x3ee666663ee66666), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v36), 0.15000004f, 0.45f)), 0, 32))) / a1->f0x8088_f32;
                            v38 = as_f32((uint32_t)v31) - v37;
                            v39 = v37 + as_f32((uint32_t)v31);
                            v40 = (uint128_t)as_u32(v38 - v39);
                            v31 = v_shuffle32x4(insert128(v31, (uint64_t)v_fsub32x4(v33, v35) & 0x7fffffff7fffffff, 64, 64), v_shuffle32x4(v40, v40, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 1, 2, 4);
                            *(uint128_t *)v25 = v31;
                            v24 = *(ptr_u *)v23;
                            v41 = v24->f0xc_32;
                            v42 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
                            v43 = v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0);
                        } else {
                            v44 = (uint32_t)v31;
                            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                            v41 = (uint128_t)as_u32(v27);
                            v42 = v_fsub32x4(v45, v30);
                            v43 = v_fadd32x4(v45, v30);
                        }
                        v46 = v24->f0x14_32;
                        v22 = v22 + 8;
                        v47 = v_shuffle32x4(v33, v46, 0, 4, 2, 3);
                        v48 = v_shuffle32x4(v35, v46, 0, 4, 2, 3);
                        v49 = insert128(v41, as_u32((as_f32((uint32_t)v41) - v2) / v24->f0x10_f32 + 1.0f), 0, 32);
                        v50 = v_shuffle32x4(v42, v49, 0, 4, 2, 3);
                        v51 = v_shuffle32x4(v43, v49, 0, 4, 2, 3);
                        v52 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
                        v53 = v_shuffle32x4(v51, v47, 0, 4, 1, 5);
                        *(uint128_t *)v18 = v_shuffle32x4(v50, v47, 0, 4, 1, 5);
                        *(uint128_t *)(v18 + 16) = v31;
                        *(float_u *)(v18 + 32) = v28;
                        *(uint128_t *)(v18 + 48) = v52;
                        *(uint128_t *)(v18 + 64) = v31;
                        *(float_u *)(v18 + 80) = v28;
                        *(uint128_t *)(v18 + 96) = v53;
                        *(uint128_t *)(v18 + 112) = v31;
                        *(float_u *)(v18 + 128) = v28;
                        *(uint128_t *)(v18 + 144) = v52;
                        *(uint128_t *)(v18 + 160) = v31;
                        *(float_u *)(v18 + 176) = v28;
                        *(uint128_t *)(v18 + 192) = v_shuffle32x4(v51, v48, 0, 4, 1, 5);
                        *(uint128_t *)(v18 + 208) = v31;
                        *(float_u *)(v18 + 224) = v28;
                        *(uint128_t *)(v18 + 240) = v53;
                        *(uint128_t *)(v18 + 256) = v31;
                        *(float_u *)(v18 + 272) = v28;
                        v18 = v18 + 288;
                    } while (v21 != v22);
                }
                *(uint64_u *)&local_f4[4] = (uint32_t)v14;
                v54 = *(uint32_u *)local_f4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v55 = *(ptr_u *)local_100;
                sub_14517acc0(v55, local_f8, v54);
                v19 = *(uint64_u *)&local_f4[4];
                if ((*(uint32_u *)v55->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v55) != 0) {
                        v56 = (void *)v55->f0x12198_64;
                        while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v56, 0, 1);
                        }
                        sub_140056cb0(v55, __noarg, __noarg);
                        v19 = *(uint64_u *)&local_f4[4];
                        v11 = a6;
                    }
                }
            }
            v57 = v12 + v19;
            if (v57 >= v11) break;
            v12 = v57;
        }
    }
    v58 = (struct s_14517a520_37 *)v6->f0x12748_64;
    if (v58 != NULL) {
        v59 = v58->f0xa_8;
        if ((v59 & 0xf) != 0) {
            if ((v59 & 1) != 0) {
                v60 = v6->f0x12750_8;
                if (v6->f0x1236c_8 != v60) {
                    v6->f0x1236c_8 = v60;
                    v61 = v6->f0x12520_64;
                    if (v6->f0x123ec_8 == v60) {
                        v62 = v61 & 0xfffffffffff7ffff;
                    } else {
                        v62 = v61 | 0x80000;
                    }
                    v6->f0x12520_64 = v62;
                }
            }
            if ((v59 & 2) != 0) {
                v63 = v6->f0x12752_16;
                if (v6->f0x1236e_16 != v63) {
                    v6->f0x1236e_16 = v63;
                    v64 = v6->f0x12520_64;
                    if (v6->f0x123ee_16 == v63) {
                        v65 = v64 & 0xffffffffffefffff;
                    } else {
                        v65 = v64 | 0x100000;
                    }
                    v6->f0x12520_64 = v65;
                }
            }
            if ((v59 & 8) != 0) {
                v66 = v6->f0x12758_32;
                if (v6->f0x12368_32 != v66) {
                    v6->f0x12368_32 = v66;
                    v67 = v6->f0x12520_64;
                    if (v6->f0x123e8_32 == v66) {
                        v68 = v67 & 0xfffffffffdffffff;
                    } else {
                        v68 = v67 | 0x2000000;
                    }
                    v6->f0x12520_64 = v68;
                }
            }
            if ((v59 & 4) != 0) {
                v69 = v6->f0x12754_16;
                if (v6->f0x12378_16 != v69) {
                    v6->f0x12378_16 = v69;
                    v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v6->f0x12748_64 = 0;
    if (v6->f0x12330_64 != 0) {
        v6->f0x12330_64 = 0;
        v70 = v6->f0x12520_64;
        v6->f0x12520_64 = v6->f0x123b0_64 == 0 ? v70 & 0xfffffff37f46ffff : v70 | 0x480b90000;
    }
    return;
}
