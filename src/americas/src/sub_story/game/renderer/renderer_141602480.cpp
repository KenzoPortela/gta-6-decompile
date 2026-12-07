#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141602480.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62e00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146401e50::vf27(struct s_141602480_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v8, v10, v11;
    struct s_144f62a80_2 *v3;
    void *v4, *v7, *v9, *v13;
    struct s_144f62a80_2 *v6;
    struct s_1400ca9a0_1 *v12;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 == 2) {
        v2 = sub_1400c7ff0(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3, 0);
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184]))) == 0) {
            v2 = sub_140026c90(((void *)(*(uint64_u *)&local_3b78[15184])));
        } else {
            v2 = sub_141602660(this);
        }
        this->f0x391_8 = 0;
    } else {
        if (v1 != 4) {
            return v1;
        }
        v2 = sub_1400c7b70(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v5 = *(uint8_t *)&g_14a952378;
        v6 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        *(uint64_u *)&local_3b78[15184] = 0;
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + v5 + 192) << 3) + 16) + 32)), v6, 0);
        v8 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184])))));
        v9 = *(ptr_u *)&local_3b78[15184];
        if ((uint8_t)v8 == 0) {
            sub_140026c90(v9);
        } else {
            v10 = VCALL(v9, 1)(v9);
            sub_141602670(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v10 == 2));
            sub_1400cb1a0(this);
        }
        v11 = sub_1400c7bb0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
        v12 = ((struct class_146696f80 *)(*(ptr_u *)&local_3b78[15184]));
        if ((uint8_t)v11 != 0) {
            v2 = (sub_1400e6ce0(this, v12) & 0xffffffffffffff00) | 2;
        } else {
            v2 = sub_1400ca760(this, v12);
            if ((uint8_t)v2 != 0) goto L_b7;
            v2 = 0;
        }
        this->f0x36c_32 = 0xbf800000;
        this->f0x61_8 = v2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    L_b7:
        this->f0x392_8 = 0;
    }
    v13 = *(ptr_u *)&local_3b78[15184];
    if (v13 == NULL) {
        return v2;
    }
    v2 = VCALL(v13, 0)(v13, 0);
    return v2;
}

uint64_t sub_141602660(struct class_146401e50 *a1)
{
    return sub_1400c8190(a1, 1);
}

void sub_141602670(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_568[80];
    uint8_t local_518[146];
    uint8_t local_418[288];
    uint8_t local_2f8[288];
    uint8_t local_1d8[208];
    uint8_t local_108[216];

    sub_1400c88d0(((struct s_1400c8630_1 *)(local_568)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_418)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_2f8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_1d8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_108)));
    if (a1->f0x38e_8 == 1) {
        a1->f0x38f_8 = 1;
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c9200(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))));
    } else {
        sub_1400cc190(a1, *(uint8_t *)&local_518[145]);
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        sub_141602840(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400d2560_3 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c84b0(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))), 1);
        if ((*(uint8_t *)&local_518[145] & 2) == 0) goto L_b2;
    }
    sub_1400dc5f0(a1, a2, ((struct s_1400dc5f0_2 *)(local_568)), ((uint64_t)(local_418)), ((uint64_t)(local_1d8)));
L_b2:
    *(uint32_u *)&local_568[68] = 0;
    v3 = *(uint64_u *)&local_568[72];
    if ((uint64_t)local_518 != v3 && v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_141602840(struct s_141602840_0 *a1, struct s_1400d2560_1 *a2, struct s_1400c95c0_2 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v11;
    struct s_141602840_32 *v3, *v6;
    void *v4, *v7, *v8, *v9, *v10;
    struct s_1400c95c0_3 *v5;

    v1 = a6;
    v2 = a5;
    sub_141603540(a1, a2, a3, a4, v2);
    sub_1400d2560(a1, a2, a3, a4, v2, v1, 1);
    v3 = (struct s_141602840_32 *)a1->f0x188_64;
    v4 = ((char *)((void *)a1)) + 172;
    sub_1400d9710(a1, a2, a3, v3, ((uint64_t)(a4)), ((uint64_t)(v4)));
    if ((v3->f0x1a4_8 & 0x20) == 0) {
        sub_1400c9a10(a1, a2, a3, v3, ((uint64_t)(a4)), ((uint64_t)(v4)));
    } else {
        sub_141602a40(a1, a2, a3, ((struct s_141602a40_3 *)(v3)), ((uint64_t)(a4)), ((uint64_t)(v4)));
    }
    v5 = (struct s_1400c95c0_3 *)a1->f0x198_64;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, v5, v2, a1->f0xc8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, v5, v2, a1->f0xc8_8);
    v6 = (struct s_141602840_32 *)a1->f0x188_64;
    v7 = ((char *)((void *)a4)) + 288;
    v8 = ((char *)((void *)a1)) + 180;
    v9 = ((char *)((void *)v6)) + 432;
    sub_1400d9710(a1, a2, a3, ((struct s_1400c9200_32 *)(v9)), ((uint64_t)(v7)), ((uint64_t)(v8)));
    if ((v6->f0x354_8 & 0x20) == 0) {
        sub_1400c9a10(a1, a2, a3, ((struct s_1400c9200_32 *)(v9)), ((uint64_t)(v7)), ((uint64_t)(v8)));
    } else {
        sub_141602a40(a1, a2, a3, ((struct s_141602a40_3 *)(v9)), ((uint64_t)(v7)), ((uint64_t)(v8)));
    }
    v10 = (void *)(a1->f0x198_64 + 176);
    v11 = v2 + 208;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v10)), v11, a1->f0xd8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v10)), v11, a1->f0xd8_8);
    return;
}

void sub_141602a40(struct s_141602a40_0 *a1, void *a2, struct s_1400c9d80_0 *a3, struct s_141602a40_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141602a40_32 *v1;
    struct s_141602a40_33 *v2;
    struct s_141602a40_34 *v3, *v115, *v151;
    uint32_t v4, v116, v152, v153;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v142, v143, v144, v145, v146, v147, v154, v156, v158, v159, v160, v161;
    uint64_t v6, v141, v150, v155, v157;
    void *v37, *v42, *v51, *v148, *v149;
    float v84;
    uint64_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_141602a40_32 *)a6;
    if ((v1->f0x4_8 & 1) == 0) {
        if (!(a4->f0x174_f32 > 0.0f)) {
            a4->f0x194_32 = 0;
            return;
        }
    }
    v2 = (struct s_141602a40_33 *)a5;
    local_1a0 = (uint64_t)a2;
    v3 = (struct s_141602a40_34 *)v2->f0x28_64;
    v4 = v2->f0x30_32;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_188);
        v5 = *(uint128_t *)local_188;
    }
    VCALL(v3, 17)(v3, local_188);
    v7 = *(uint128_t *)local_188;
    v8 = *(uint128_t *)&local_188[16];
    v9 = *(uint128_t *)&local_188[32];
    v10 = *(uint32_u *)local_188;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint32_u *)&local_188[20];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint32_u *)&local_188[40];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)(a1->f0x2f8_64 + 64);
    v17 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fsub32x4(v22, v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v11, v15) & v_fcmp_olt32x4(v13, v15), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v11, v13), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
    v33 = (uint32_t)v32;
    v34 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v5, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v5, 4, 1, 2, 7);
    v37 = ((char *)((void *)a4)) + 176;
    v38 = *(uint128_t *)v37;
    v39 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle64x2(v5, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v5))));
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v38);
    *(uint128_t *)local_f8 = v41;
    v42 = ((char *)((void *)v2)) + 112;
    v43 = *(uint128_t *)v42;
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
    v45 = *(uint128_t *)(((char *)((void *)a4)) + 192);
    local_118 = v41;
    local_138 = u128(0x3f800000, 0x0);
    local_128 = v45;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_118)), &local_128, ((struct s_140005030_32 *)(&local_108)), &local_138, ((uint64_t)(local_f8)));
    v46 = *(uint32_u *)&local_f8[8];
    local_198 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    *(uint128_t *)v37 = v_shuffle32x4(v38, local_198, 0, 1, 6, 3);
    v47 = sub_1400ca2a0(a1, a3, ((struct s_1400ca2a0_2 *)(a4)), v2);
    v48 = sub_1400c9d80(a3, ((struct s_1400c9d80_1 *)(a4)), v2->f0x110_8, v1->f0x4_8);
    v49 = sub_1400c9e20(a1, a3, v2->f0x110_8, v1->f0x0_32);
    v50 = sub_1400c9d60(a1->f0x60_8, v47, v48, v49);
    v51 = (void *)local_1a0;
    sub_1400cc8b0(a1, sub_1400ca040(a1, v51, v50, a3, ((uint64_t)(a4)), ((uint64_t)(v2)), ((uint64_t)(v1))), ((char *)((void *)a4)) + 404, ((char *)((void *)a4)) + 408, (uint32_t)v48, ((uint64_t)(a3)), ((uint64_t)(v2)));
    v52 = *(uint128_t *)v42;
    v53 = *(uint128_t *)(((char *)((void *)v2)) + 208);
    v54 = a4->f0x194_32;
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v53);
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v52);
    v59 = v_fsub32x4(v58, v56);
    v60 = v_fsub32x4(v_shuffle32x4(v58, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v52), 0, 1, 6, 3), v56);
    v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_shuffle32x4(v59, v59, 1, 2, 4, 7)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v61, rsqrtps(v64));
    v66 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v60, v59), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = rsqrtps(v72);
    v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
    v77 = rsqrtps(v76);
    v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
    v79 = v_fmul32x4(v74, v74);
    v80 = v_fmuladd32x4(v_fmul32x4(v79, v79), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v81 = v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v80), v78, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v80, v78));
    v82 = v_shuffle32x4(v_fmul32x4(v16, v65), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v84 = as_f32((uint32_t)v81 ^ 0x80000000);
        v16 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v84 = as_f32((uint32_t)v81);
    }
    a4->f0x190_f32 = v84;
    v85 = (uint128_t)as_u32(v84 * 0.31830987f);
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = (uint128_t)as_u32(v84 * 0.5f);
    v88 = (v86 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v89 = v_ftosi_rtz32x4(v_fadd32x4(v86, v88));
    v90 = v_sitof32x4(v89);
    v91 = v_fmuladd32x4(v90, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v87, v87, 0, 0, 0, 0)));
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v89 & u128(0x100000001, 0x100000001);
    v95 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
    v96 = v_select32x4(v_eq32x4(v94, 0), v95, v93);
    v97 = v_select32x4(v_sub32x4(0, v94), v95, v93);
    v98 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v89 & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v99 = v_select32x4(v_eq32x4(v_sub32x4(v89, v_eq32x4(v88, v88)) & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
    v100 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v101 = v_shuffle32x4(v100, v39, 0, 5, 2, 7);
    v102 = (uint32_t)v98;
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    v104 = v_shuffle32x4(v100, v39, 4, 1, 2, 7);
    v105 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v104, v104, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle64x2(v39, v100, 1, 2), v_fmuladd32x4(v103, v_shuffle32x4(v101, v101, 3, 2, 5, 4), v_fmul32x4(v39, v_shuffle32x4(v99, v99, 3, 3, 7, 7)))));
    VCALL(v51, 17)(v51, local_188, ((char *)((void *)a4)) + 404, v103);
    v106 = *(uint128_t *)local_188;
    v107 = *(uint128_t *)&local_188[16];
    v108 = *(uint128_t *)&local_188[32];
    v109 = *(uint32_u *)local_188;
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = *(uint32_u *)&local_188[20];
    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
    v113 = *(uint32_u *)&local_188[40];
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = (struct s_141602a40_34 *)v2->f0x28_64;
    v116 = v2->f0x30_32;
    v117 = v_shuffle32x4(v108, v_shuffle32x4(v106, v107, 0, 5, 2, 3), 4, 5, 2, 3);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 6), v_shuffle32x4(v117, v117, 1, 2, 4, 5));
    v119 = v_fadd32x4(v118, v_shuffle32x4(v117, v117, 0, 1, 6, 4));
    v120 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v117, v118), v119, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v121 = rsqrtps(v120);
    v122 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v106, 2, 0, 5, 4);
    v123 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v108, 0, 5, 2, 3);
    v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 4);
    v125 = v_fadd32x4(v122, v124);
    v126 = v_fsub32x4(v122, v124);
    v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v128 = v_shuffle32x4(v125, v126, 4, 1, 2, 3);
    v129 = v_shuffle32x4(v125, v126, 0, 5, 2, 3);
    v130 = (uint32_t)v127;
    v131 = (uint32_t)v_fcmp_olt32x4(0, v119);
    v132 = v_select32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v_shuffle32x4(v126, v120, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v110, v114) & v_fcmp_olt32x4(v112, v114), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v125, v126, 1, 0, 6, 6), v120, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v110, v112), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v129, v129, 1, 2), v120, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v128, v128, 0, 2, 5, 4), v120, 4, 1, 2, 3)))));
    v133 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
    v134 = v_shuffle32x4(v133, v105, 0, 5, 2, 7);
    v135 = (uint32_t)v132;
    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
    v137 = v_shuffle32x4(v133, v105, 4, 1, 2, 7);
    v138 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle64x2(v105, v133, 1, 2), v_fmuladd32x4(v136, v_shuffle32x4(v134, v134, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v105))));
    v139 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6)), v_shuffle32x4(v137, v137, 1, 0, 7, 6), v_fneg32x4(v138));
    if (v116 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v115->f0x8_64)))) {
        v140 = u128(0x3f80000000000000, 0x0);
    } else {
        v141 = VCALL(v115, 30)(v115, v116, v138, v136);
        VCALL(v115, 33)(v115, (uint32_t)v141, local_188);
        v140 = *(uint128_t *)local_188;
    }
    v142 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
    v143 = (uint32_t)v140;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_shuffle32x4(v142, v139, 0, 5, 2, 7);
    v146 = v_shuffle32x4(v142, v139, 4, 1, 2, 7);
    v147 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 2, 2, 6, 6)), v_shuffle32x4(v146, v146, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_shuffle64x2(v139, v142, 1, 2), v_fmuladd32x4(v144, v_shuffle32x4(v145, v145, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 3, 3, 7, 7), v139))))));
    v148 = ((char *)((void *)a4)) + 256;
    *(uint128_t *)v148 = v147;
    v149 = ((char *)((void *)a4)) + 320;
    *(uint128_t *)v149 = v_shuffle32x4(v98, v99, 0, 1, 2, 7);
    local_148 = v147;
    ((void (*)(FD_ANYARGS))sub_1400db0b0)(&local_148,   &v150);
    if ((uint8_t)v150 != 0) {
        return;
    }
    v151 = (struct s_141602a40_34 *)v2->f0x28_64;
    v152 = v2->f0x30_32;
    if (v152 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v151->f0x8_64)))) {
        v153 = v152;
        v154 = u128(0x3f80000000000000, 0x0);
    } else {
        v155 = VCALL(v151, 30)(v151, v152, __noarg, v144);
        VCALL(v151, 33)(v151, (uint32_t)v155, local_188);
        v151 = (struct s_141602a40_34 *)v2->f0x28_64;
        v153 = v2->f0x30_32;
        v154 = *(uint128_t *)local_188;
    }
    if (v153 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v151->f0x8_64)))) {
        v156 = u128(0x3f80000000000000, 0x0);
    } else {
        v157 = VCALL(v151, 30)(v151, v153);
        VCALL(v151, 33)(v151, (uint32_t)v157, local_188);
        v156 = *(uint128_t *)local_188;
    }
    v158 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
    v159 = (uint32_t)v156;
    v160 = v_shuffle32x4(v158, v154, 0, 5, 2, 7);
    v161 = v_shuffle32x4(v158, v154, 4, 1, 2, 7);
    *(uint128_t *)v148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6)), v_shuffle32x4(v161, v161, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle64x2(v154, v158, 1, 2), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v160, v160, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), v154))))));
    *(uint64_u *)v149 = 0;
    *(uint64_u *)(((char *)(v149)) + 8) = 0x3f80000000000000;
    return;
}
