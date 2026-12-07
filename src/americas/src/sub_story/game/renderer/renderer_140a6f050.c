#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/task/ai_1402ecab0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"

int8_t sub_140a6f050(void)
{
    sub_140a6f060();
    return 1;
}

void sub_140a6f060(void)
{
    if ((uint8_t)sub_1451adfc0() == 0) {
        return;
    }
    sub_140a6f080(); return;
}

void sub_140a6f080(void)
{
    uint32_t v1, v8, v10;
    uint8_t v2, v3, v5;
    uint64_t v4;
    struct s_1451ae730_16 *v6;
    struct s_1451ae730_0 *v7;
    struct s_140a6f080_32 *v9;
    uint128_t local_48;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_149edb9b4;
    if (v1 == 3) {
        sub_140a6f260();
    } else if (v1 != 0) {
        return;
    }
    *(uint8_t *)&g_149edb1a8 = (*(uint8_t *)&g_149edb1a8 + 1) & 3;
    v2 = *(uint8_t *)&g_149edb1ab & 1;
    v3 = (*(uint8_t *)&g_149edb1a9 + 1) & 3;
    *(uint8_t *)&g_149edb1a9 = v3;
    *(uint8_t *)&g_149edb1ab = v2 ^ 1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint8_t *)&g_149edb1aa = (*(uint8_t *)&g_149edb1aa + 1) & 3;
    }
    if (v2 != 0) {
        *(uint8_t *)&g_149edb1ac = (*(uint8_t *)&g_149edb1ac + 1) & 3;
    }
    sub_140a6f200();
    sub_140a6f3a0();
    *(uint32_u *)&g_149edb9b0 = 0;
    *(uint8_t *)&g_149edb9b8 = 0;
    local_20 = 0x4cbebc204cbebc20;
    local_18 = *(uint128_t *)&g_149ed88e0;
    local_48 = 0;
    v4 = sub_144f413e0(&local_18, &g_149edb9b0, 1, 0, __unset(stack_28), __unset(stack_30), 1, &local_20, 0);
    v5 = (*(float_u *)&g_149edb9b0 > *(float_u *)&g_149ed88e8) & ((uint32_t)v4 != 0);
    *(uint8_t *)&g_149edb9b8 = v5;
    v6 = (struct s_1451ae730_16 *)((void * (*)(FD_ANYARGS))sub_145110770)(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = (struct s_1451ae730_0 *)sub_1451ae700();
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = 0x1ffff;
            goto L_b10;
        }
        v6 = (struct s_1451ae730_16 *)sub_1451ae730(v7, __noarg, __noarg, __noarg);
        if (v6 == NULL) {
            v8 = 0x1ffff;
            goto L_b10;
        }
    }
    v9 = *(ptr_u *)&g_14abbe8c8;
    v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
L_b10:
    *(uint32_u *)&g_149edd9a0 = v8;
    *(uint32_u *)&g_149edb9b4 = 1;
    return;
}

void sub_140a6f200(void)
{
    int8_t v1;
    struct s_144daf0b0_0 *v2;
    uint128_t local_18;

    v1 = *(uint8_t *)(g_14ab75f2c + *(uint8_t *)&g_149e56d90);
    if (v1 >= 0) {
        v2 = (struct s_144daf0b0_0 *)sub_144ea6020((uint8_t)v1);
        if (v2 != NULL) {
            *(uint128_t *)&g_149ed8900 = *(uint128_t *)&g_149ed88e0;
            sub_144daf0b0(v2, &local_18);
            *(uint128_t *)&g_149ed88e0 = local_18;
        }
    }
    return;
}

void sub_140a6f260(void)
{
    struct s_145456170_0 *v1;
    struct s_145456170_0 *v2;
    struct s_145456170_0 *v3;
    struct s_145456170_0 *v4;
    struct s_145456170_0 *v5;
    struct s_145456170_0 *v6;
    struct s_145456170_0 *v7;
    struct s_145456170_0 *v8;
    struct s_145456170_0 *v9;
    struct s_145456170_0 *v10;
    struct s_145456170_0 *v11;
    struct s_145456170_0 *v12;
    struct s_145456170_0 *v13;
    struct s_145456170_0 *v14;
    struct s_145456170_0 *v15;
    struct s_145456170_0 *v16;
    struct s_145456170_0 *v17;
    struct s_145456170_0 *v18;

    v1 = *(ptr_u *)&g_149edb110;
    if (v1 != NULL) {
        sub_145456170(v1);
    }
    v2 = *(ptr_u *)&g_149edb118;
    if (v2 != NULL) {
        sub_145456170(v2);
    }
    v3 = *(ptr_u *)&g_149edb120;
    if (v3 != NULL) {
        sub_145456170(v3);
    }
    v4 = *(ptr_u *)&g_149edb128;
    if (v4 != NULL) {
        sub_145456170(v4);
    }
    v5 = *(ptr_u *)&g_149edb130;
    if (v5 != NULL) {
        sub_145456170(v5);
    }
    v6 = *(ptr_u *)&g_149edb138;
    if (v6 != NULL) {
        sub_145456170(v6);
    }
    v7 = *(ptr_u *)&g_149edb140;
    if (v7 != NULL) {
        sub_145456170(v7);
    }
    v8 = *(ptr_u *)&g_149edb148;
    if (v8 != NULL) {
        sub_145456170(v8);
    }
    v9 = *(ptr_u *)&g_149edb150;
    if (v9 != NULL) {
        sub_145456170(v9);
    }
    v10 = *(ptr_u *)&g_149edb158;
    if (v10 != NULL) {
        sub_145456170(v10);
    }
    v11 = *(ptr_u *)&g_149edb160;
    if (v11 != NULL) {
        sub_145456170(v11);
    }
    v12 = *(ptr_u *)&g_149edb168;
    if (v12 != NULL) {
        sub_145456170(v12);
    }
    v13 = *(ptr_u *)&g_149edb170;
    if (v13 != NULL) {
        sub_145456170(v13);
    }
    v14 = *(ptr_u *)&g_149edb178;
    if (v14 != NULL) {
        sub_145456170(v14);
    }
    v15 = *(ptr_u *)&g_149edb180;
    if (v15 != NULL) {
        sub_145456170(v15);
    }
    v16 = *(ptr_u *)&g_149edb188;
    if (v16 != NULL) {
        sub_145456170(v16);
    }
    v17 = *(ptr_u *)&g_149edb190;
    if (v17 != NULL) {
        sub_145456170(v17);
    }
    v18 = *(ptr_u *)&g_149edb198;
    if (v18 == NULL) {
        return;
    }
    sub_145456170(v18); return;
}

void sub_140a6f3a0(void)
{
    void *r15;
    void *r10;
    uint32_t v1, v4, v9, v10, v23, v24, v25, v58, v59, v60, v86, v87, v88, v108, v113, v117, v151;
    int32_t v2;
    uint128_t v3, v8, v19, v22, v32, v34, v54, v55, v56, v79, v80, v81, v82, v83, v96, v99, v103, v140,
        v147, v150, v152, v157, v158;
    uint8_t v5, v45, v48, v50, v52, v72, v100, v101, v104, v105, v107, v112, v116, v121, v155, v156;
    uint64_t v6, v11, v12, v13, v14, v15, v16, v17, v27, v28, v30, v40, v41, v46, v49, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v84, v85, v90, v91, v92, v93, v94,
        v109, v111, v114, v118, v120, v123, v125, v126, v127, v128, v130, v131, v132, v133, v137, v141,
        v142, v143, v144, v145, v146, v148, v149, v154;
    float v7, v20, v21, v31, v33, v36, v39, v42, v43, v44, v78, v89, v97, v102, v153;
    struct s_140a6f3a0_32 *v18;
    bool v26;
    void *v29, *v35, *v37, *v38, *v47, *v51, *v77, *v106, *v110, *v115, *v119, *v122, *v124, *v129, *v134,
        *v135, *v136, *v138;
    int64_t v53, v98, v139;
    uint16_t v57;
    struct s_140a6f3a0_33 *v95;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_174[4];
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (*(uint8_t *)&g_149e58138 != 0) {
        return;
    }
    local_16c = 0;
    local_170 = 0;
    sub_144fc44c0(&local_16c, &local_170, 2);
    v1 = local_16c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint128_t *)&g_149ed8900;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v5 = 0;
        v6 = 0;
        do {
            *(uint32_u *)local_174 = v4;
            if ((v5 & 1) != 0) {
                v7 = -1.0f;
            } else {
                v7 = 1.0f;
            }
            v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            v9 = (uint32_t)v5 & 1;
            v10 = v9 + 1;
            *(float_u *)local_1a0 = v7 * 0.5f;
            v11 = (uint64_t)(v9 * 768) + 0x149edad10;
            local_1b8 = v11;
            *(uint64_u *)local_1a8 = (uint64_t)(v10 << 4) + 0x149edb970;
            local_1b0 = (uint64_t)(v9 * 48) + 0x149edb970;
            v12 = (uint64_t)(v10 << 8) + 0x149edad10;
            v13 = (uint64_t)(v9 * 3072) + 0x149ed9d10;
            local_180 = v12;
            v14 = (uint64_t)(v9 * 192) + 0x149edb7b0;
            v15 = (uint64_t)(v10 << 10) + 0x149ed9d10;
            v16 = (uint64_t)(v10 << 6) + 0x149edb7b0;
            local_188 = v15;
            v17 = 0;
            v18 = (struct s_140a6f3a0_32 *)((v6 << 8) + 0x149edc1e0);
            do {
                v19 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v15 & 0xffffffffffffff00) | (uint8_t)(v17 > 3)), (uint8_t)((uint32_t)(v17 - 2) < 4), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v20 = (float)(int32_t)v17;
                v21 = (float)(int32_t)(v17 + 4);
                v22 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                v23 = f32_to_i64_trunc(f32_round_floor(0.5f * v20));
                v25 = (v23 + 1) & 3;
                v24 = v23 & 3;
                v26 = !(f32_fma(-f32_round_trunc(0.5f * v21), 2.0f, v21) > 0.0f);
                if (v26) {
                    v27 = *(uint64_u *)local_1a8;
                    v28 = v24 << 2;
                    v29 = (void *)(v27 + v28);
                    v30 = local_1b0 + v28;
                    v31 = *(float_u *)(v29 - 64);
                    v32 = *(uint32_u *)(v30 - 64);
                    v33 = f32_max_x86(v7 * *(float_u *)v30, v7 * *(float_u *)v29);
                    v34 = insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22) * *(float_u *)(v30 - 128), as_f32((uint32_t)v22) * *(float_u *)(v29 - 128))), 0, 32);
                } else {
                    v35 = *(ptr_u *)local_1a8;
                    v28 = v25 << 2;
                    v27 = v24 << 2;
                    r10 = (void *)local_1b0;
                    v36 = *(float_u *)local_1a0;
                    v37 = v35 + v28;
                    v38 = r10 + v28;
                    v39 = *(float_u *)(v37 - 128);
                    v40 = (uint64_t)v35 + v27;
                    v41 = (uint64_t)r10 + v27;
                    v42 = *(float_u *)(v38 - 128) + *(float_u *)(v41 - 128);
                    v32 = insert128(0x3f000000, as_u32(0.5f * (*(float_u *)(v38 - 64) + *(float_u *)(v41 - 64))), 0, 32);
                    *(float_u *)local_190 = 0.5f * (*(float_u *)(v37 - 64) + *(float_u *)(v40 - 64));
                    v43 = *(float_u *)v37 + *(float_u *)v40;
                    *(float_u *)local_198 = v39 + *(float_u *)(v40 - 128);
                    v44 = 0.5f * as_f32((uint32_t)v22);
                    v31 = *(float_u *)local_190;
                    v33 = f32_max_x86((*(float_u *)v38 + *(float_u *)v41) * v36, v36 * v43);
                    v34 = (uint128_t)as_u32(f32_max_x86(v42 * v44, v44 * *(float_u *)local_198));
                }
                v45 = 1;
                v46 = v24 << 6;
                v47 = (void *)(v11 + v46);
                if (*(uint8_t *)(v47 + 48) != 0) {
                    v48 = 1;
                } else {
                    v48 = *(uint8_t *)(v12 + v46 + 48);
                }
                if (*(uint8_t *)(v47 + 49) == 0) {
                    v45 = *(uint8_t *)(v12 + v46 + 49);
                }
                if (!v26) {
                    v49 = v25 << 6;
                    v50 = 1;
                    v51 = (void *)(v11 + v49);
                    if (*(uint8_t *)(v51 + 48) != 0) {
                        v52 = 1;
                    } else {
                        v52 = *(uint8_t *)(v12 + v49 + 48);
                    }
                    if (*(uint8_t *)(v51 + 49) == 0) {
                        v50 = *(uint8_t *)(v12 + v49 + 49);
                    }
                    v48 = v48 | v52;
                    v45 = v45 | v50;
                }
                v53 = f32_to_i64_trunc(f32_round_floor(v20 + v20));
                if (__builtin_expect(!!((uint32_t)v53 > 0xfffffffd), 0)) {
                    v54 = 0;
                    v55 = 0;
                    v56 = 0;
                    v57 = 0;
                } else {
                    v58 = (uint32_t)v53 & 0xf;
                    v59 = ((uint32_t)v53 + 1) & 0xf;
                    v60 = (uint32_t)(v53 + 2) & 0xf;
                    v61 = v59 << 2;
                    v62 = v58 << 2;
                    v63 = v60 << 2;
                    v64 = v59 << 6;
                    v65 = v60 << 6;
                    v66 = v16 + v62;
                    v67 = v16 + v61;
                    v68 = v14 + v61;
                    v69 = v58 << 6;
                    v70 = v13 + v64;
                    v71 = v13 + v65;
                    v72 = *(uint8_t *)(v70 + 48) | *(uint8_t *)(v71 + 48);
                    v73 = v13 + v69;
                    v74 = v16 + v63;
                    v75 = v14 + v62;
                    v76 = v14 + v63;
                    v77 = (void *)local_188;
                    v54 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v66, (uint128_t)*(uint32_u *)v75, 0, 4, 2, 3), v8), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v67, (uint128_t)*(uint32_u *)v68, 0, 4, 2, 3), v8)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v74, (uint128_t)*(uint32_u *)v76, 0, 4, 2, 3), v8));
                    v55 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v75 - 256), (uint128_t)*(uint32_u *)(v75 - 512), 0, 4, 2, 3), v19), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v68 - 256), (uint128_t)*(uint32_u *)(v68 - 512), 0, 4, 2, 3), v19)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v76 - 256), (uint128_t)*(uint32_u *)(v76 - 512), 0, 4, 2, 3), v19));
                    v56 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v66 - 256), (uint128_t)*(uint32_u *)(v66 - 512), 0, 4, 2, 3), v19), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v67 - 256), (uint128_t)*(uint32_u *)(v67 - 512), 0, 4, 2, 3), v19)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v74 - 256), (uint128_t)*(uint32_u *)(v74 - 512), 0, 4, 2, 3), v19));
                    v48 = v48 | *(uint8_t *)(v73 + 48) | v72;
                    v57 = *(uint128_t *)(v77 + v64 + 48) | *(uint128_u *)(v77 + v65 + 48) | *(uint128_u *)(v77 + v69 + 48);
                    v45 = v45 | *(uint8_t *)(v73 + 49) | (*(uint8_t *)(v70 + 49) | *(uint8_t *)(v71 + 49));
                    r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | v72);
                }
                v78 = f32_max_x86(v33, as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3)));
                v79 = v_fmax_x86_32x4(v_shuffle32x4(insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32) * as_f32((uint32_t)v19), v31 * as_f32((uint32_t)v19))), 0, 32), v34, 0, 4, 2, 3), v55);
                *(uint128_u *)((void *)v18 + 10) = 0;
                *(uint128_t *)v18 = 0;
                *(uint128_u *)((void *)v18 + 1034) = 0;
                *(uint128_t *)&v18->f0x400_64 = 0;
                v18->f0x8_f32 = v7 * v78;
                v18->f0x408_f32 = v7 * f32_max_x86(v78, as_f32((uint32_t)v54));
                v18->f0x0_64 = v_fmul32x4(v79, v19);
                v18->f0x400_64 = v_fmul32x4(v_fmax_x86_32x4(v79, v56), v19);
                v18->f0x18_8 = v48;
                v18->f0x418_8 = v57;
                v18->f0x19_8 = v45;
                v18->f0x419_8 = (uint8_t)(v57 >> 8);
                v80 = v_fsub32x4(*(uint128_t *)v18, v3);
                local_f8 = v80;
                v18->f0x10_32 = (uint32_t)sub_14510d340(&local_f8);
                v81 = v_fsub32x4(*(uint128_t *)&v18->f0x400_64, v3);
                local_108 = v81;
                v18->f0x410_32 = (uint32_t)sub_14510d340(&local_108);
                local_118 = v80;
                v18->f0x14_32 = (uint32_t)sub_14510d5b0(&local_118);
                local_128 = v81;
                v82 = sub_14510d5b0(&local_128);
                v11 = local_1b8;
                v12 = local_180;
                v18->f0x414_32 = v82;
                v17 = v17 + 1;
                v15 = __clobbered_rcx;
                r10 = (void *)__clobbered_r10;
                v18 = (void *)v18 + 32;
            } while (v17 != 8);
            v4 = 0;
            v5 = 1;
            v6 = 3;
            r10 = (void *)__clobbered_r10;
        } while ((*(uint8_t *)local_174 & 1) != 0);
        v2 = 1;
    }
    if (v2 >= (int32_t)local_170) {
        *(uint8_t *)&g_149edb9b9 = 1;
        return;
    }
    v83 = *(uint128_t *)&g_149ed8900;
    v84 = 0;
    v85 = 1;
    do {
        *(uint64_u *)local_1a0 = v84;
        if (((uint8_t)v84 & 1) == 0) {
            v86 = 1;
            v87 = 0;
            v88 = 2;
            v89 = 1.0f;
        } else {
            v86 = 2;
            v87 = 3;
            v88 = 1;
            v89 = -1.0f;
        }
        local_1b0 = (uint64_t)(v86 << 8) + 0x149edad10;
        local_180 = (uint64_t)(v86 << 4) + 0x149edb970;
        v90 = (uint64_t)(v86 << 6) + 0x149edb7b0;
        local_1b8 = (uint64_t)(v86 << 10) + 0x149ed9d10;
        v91 = (uint64_t)(v87 << 10) + 0x149ed9d10;
        v92 = (uint64_t)(v87 << 6) + 0x149edb7b0;
        *(uint64_u *)local_190 = v91;
        v93 = (uint64_t)(v88 << 10) + 0x149ed9d10;
        *(uint64_u *)local_198 = v93;
        local_188 = (uint64_t)(v88 << 6) + 0x149edb5b0;
        v94 = 0;
        v95 = (struct s_140a6f3a0_33 *)((v85 << 8) + 0x149edc1e0);
        do {
            v96 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v93 & 0xffffffffffffff00) | (uint8_t)(v94 > 3)), (uint8_t)((uint32_t)(v94 - 2) < 4), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = (float)(int32_t)v94;
            v98 = f32_to_i64_trunc(f32_round_floor(v97 + v97));
            if ((uint32_t)v98 > 0xfffffffd) {
                v99 = 0;
                v100 = 0;
                v101 = 0;
                v102 = 0.0f;
                v103 = 0;
                v104 = 0;
                v105 = 0;
            } else {
                v106 = *(ptr_u *)local_190;
                v107 = 1;
                v108 = (uint32_t)v98 & 0xf;
                v109 = v108 << 6;
                v110 = v106 + v109;
                if (__builtin_expect(!!(*(uint8_t *)(v110 + 48) != 0), 1)) {
                    v111 = (v93 & 0xffffffffffffff00) | 1;
                } else {
                    v111 = (v109 & 0xffffffffffffff00) | *(uint8_t *)(local_1b8 + v109 + 48);
                }
                *(uint8_t *)local_1a8 = v111;
                if (*(uint8_t *)(v110 + 49) == 0) {
                    v111 = local_1b8;
                    v110 = (void *)v109;
                    v107 = *(uint8_t *)(v111 + v109 + 49);
                }
                v112 = 1;
                v113 = (uint32_t)(v98 + 1) & 0xf;
                v114 = v113 << 6;
                v115 = v106 + v114;
                if (*(uint8_t *)(v115 + 48) != 0) {
                    v116 = 1;
                } else {
                    r15 = (void *)local_1b8;
                    v116 = *(uint8_t *)(r15 + v114 + 48);
                }
                if (*(uint8_t *)(v115 + 49) == 0) {
                    v112 = *(uint8_t *)(local_1b8 + v114 + 49);
                }
                v117 = ((uint32_t)v98 + 2) & 0xf;
                v118 = v117 << 6;
                v119 = v106 + v118;
                if ((*(uint8_t *)(v119 + 48) & 1) != 0) {
                    r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                } else {
                    v120 = local_1b8;
                    r15 = (void *)((v120 & 0xffffffffffffff00) | *(uint8_t *)(v120 + v118 + 48));
                }
                if (__builtin_expect(!!(*(uint8_t *)(v119 + 49) != 0), 0)) {
                    v121 = 1;
                } else {
                    v121 = *(uint8_t *)(local_1b8 + v118 + 49);
                }
                v122 = (void *)local_188;
                v123 = v117 << 2;
                v124 = *(ptr_u *)local_198;
                v125 = v108 << 2;
                v126 = v90 + v125;
                v127 = v92 + v125;
                v128 = (uint64_t)v124 + v109;
                v129 = v122 + v125;
                v130 = v113 << 2;
                v131 = v92 + v130;
                v132 = v90 + v130;
                v133 = v92 + v123;
                v134 = v122 + v130;
                v135 = v124 + v114;
                v136 = v124 + v118;
                v137 = v90 + v123;
                v138 = v122 + v123;
                v99 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v127 - 256), (uint128_t)*(uint32_u *)(v127 - 512), 0, 4, 2, 3), v96), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v126 - 256), (uint128_t)*(uint32_u *)(v126 - 512), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v131 - 256), (uint128_t)*(uint32_u *)(v131 - 512), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v132 - 256), (uint128_t)*(uint32_u *)(v132 - 512), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v133 - 256), (uint128_t)*(uint32_u *)(v133 - 512), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v137 - 256), (uint128_t)*(uint32_u *)(v137 - 512), 0, 4, 2, 3), v96));
                v100 = *(uint8_t *)(v135 + 48) | *(uint8_t *)(v136 + 48) | *(uint8_t *)(v128 + 48);
                v101 = *(uint8_t *)(v135 + 49) | *(uint8_t *)(v136 + 49) | *(uint8_t *)(v128 + 49);
                v102 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v89 * *(float_u *)v127, v89 * *(float_u *)v126), v89 * *(float_u *)v131), v89 * *(float_u *)v132), v89 * *(float_u *)v133), v89 * *(float_u *)v137);
                v103 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v129 + 256), (uint128_t)*(uint32_u *)v129, 0, 4, 2, 3), v96), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v134 + 256), (uint128_t)*(uint32_u *)v134, 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v138 + 256), (uint128_t)*(uint32_u *)v138, 0, 4, 2, 3), v96));
                v104 = v116 | (uint8_t)(uint64_t)r15 | *(uint8_t *)local_1a8;
                v105 = v112 | v121 | v107;
            }
            v139 = f32_to_i64_trunc(f32_round_floor(6.0f * v97));
            if ((uint32_t)v139 > 0xfffffff9) {
                v140 = 0;
            } else {
                v141 = ((uint32_t)v139 % 48) << 2;
                r15 = (void *)(uint64_t)((uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 2) / 48 * 0xffffffd0) + 2) << 2);
                v142 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 6) / 48 * 0xffffffd0) + 6) << 2;
                v143 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 1) / 48 * 0xffffffd0) + 1) << 2;
                v144 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 3) / 48 * 0xffffffd0) + 3) << 2;
                v145 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 5) / 48 * 0xffffffd0) + 5) << 2;
                v146 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 4) / 48 * 0xffffffd0) + 4) << 2;
                v140 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v141), (uint128_t)*(uint32_u *)(g_149edb270 + v141), 0, 4, 2, 3), v96), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v143), (uint128_t)*(uint32_u *)(g_149edb270 + v143), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + (uint64_t)r15), (uint128_t)*(uint32_u *)(g_149edb270 + (uint64_t)r15), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v144), (uint128_t)*(uint32_u *)(g_149edb270 + v144), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v146), (uint128_t)*(uint32_u *)(g_149edb270 + v146), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v145), (uint128_t)*(uint32_u *)(g_149edb270 + v145), 0, 4, 2, 3), v96)), v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v142), (uint128_t)*(uint32_u *)(g_149edb270 + v142), 0, 4, 2, 3), v96));
            }
            v147 = v_fmax_x86_32x4(v99, v140);
            v148 = (uint32_t)(v139 + (uint64_t)((uint32_t)(v139 + 47) / 48 * 0xffffffd0) + 47) << 2;
            v149 = (uint32_t)(v139 + (uint64_t)(((uint32_t)v139 + 7) / 48 * 0xffffffd0) + 7) << 2;
            v150 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v148), (uint128_t)*(uint32_u *)(g_149edb270 + v148), 0, 4, 2, 3);
            v151 = (uint32_t)f32_to_i64_trunc(f32_round_floor(0.5f * v97)) & 3;
            v152 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_149edb330 + v149), (uint128_t)*(uint32_u *)(g_149edb270 + v149), 0, 4, 2, 3);
            v153 = v89 * *(float_u *)(local_180 + ((uint64_t)v151 << 2));
            v154 = local_1b0 + (v151 << 6);
            v155 = v100 | *(uint8_t *)(v154 + 48);
            v156 = v101 | *(uint8_t *)(v154 + 49);
            *(uint128_u *)((void *)v95 + 10) = 0;
            *(uint128_t *)v95 = 0;
            *(uint128_u *)((void *)v95 + 1034) = 0;
            *(uint128_t *)&v95->f0x400_64 = 0;
            v95->f0x8_f32 = v89 * v102;
            v95->f0x408_f32 = v89 * f32_max_x86(v102, v153);
            v95->f0x0_64 = v_fmul32x4(v147, v96);
            v95->f0x400_64 = v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v147, v_fmax_x86_32x4(v_fmul32x4(v150, v96), v_fmul32x4(v152, v96))), v103), v96);
            v95->f0x18_8 = v104;
            v95->f0x418_8 = v155;
            v95->f0x19_8 = v105;
            v95->f0x419_8 = v156;
            v157 = v_fsub32x4(*(uint128_t *)v95, v83);
            local_138 = v157;
            v95->f0x10_32 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_14510d340)(&local_138, __noarg, __noarg);
            v158 = v_fsub32x4(*(uint128_t *)&v95->f0x400_64, v83);
            local_148 = v158;
            v95->f0x410_32 = (uint32_t)sub_14510d340(&local_148);
            local_158 = v157;
            v95->f0x14_32 = (uint32_t)sub_14510d5b0(&local_158);
            local_168 = v158;
            v95->f0x414_32 = (uint32_t)sub_14510d5b0(&local_168);
            v94 = v94 + 1;
            v93 = __clobbered_rcx;
            v91 = __clobbered_r8;
            v95 = (void *)v95 + 32;
        } while (v94 != 8);
        v84 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v85 = 2;
    } while ((*(uint8_t *)local_1a0 & 1) == 0);
    *(uint8_t *)&g_149edb9b9 = 1;
    return;
}
