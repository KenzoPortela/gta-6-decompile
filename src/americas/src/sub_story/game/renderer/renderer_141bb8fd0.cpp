#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb8fd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/audio/audio_1420c77c0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1465e3ad0::vf10()
{
    struct class_1463ce850 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v37, v42, v69, v70, v93, v114, v116, v137, v156, v160, v161, v165,
        v177, v178;
    struct class_1463ce850 *v3;
    struct class_1463ce850 *v5;
    struct class_1463ce850 *v7;
    struct class_1463ce850 *v9;
    uint128_t v11, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v66, v67, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v85, v86, v87, v88, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v103, v104, v105, v109, v110, v112, v115, v117, v118,
        v119, v121, v122, v123, v124, v125, v126, v127, v128, v133, v134, v135, v136, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v169,
        v170, v171, v172, v173;
    int32_t v15, v36, v44, v45, v101, v102, v111, v120, v159, v175, v181, v182;
    void *v21, *v39, *v40, *v49, *v80, *v130, *v164, *v166, *v168, *v174, *v176, *v180, *v183;
    struct s_141bb8fd0_32 *v35;
    uint16_t v38, v59, v84;
    float v41, v100;
    struct s_141bb8fd0_33 *v43, *v46;
    struct class_1466228f0 *v48;
    struct class_1463ce850 *v68;
    struct s_14026db50_1 *v71;
    struct s_144f65500_0 *v106;
    struct s_14031b0b0_2 *v107;
    v256_t v108, v132;
    struct s_144f65500_0 *v113;
    struct s_144f65500_0 *v129;
    struct s_14031b0b0_2 *v131;
    struct s_144f65500_0 *v157;
    int32_t v158, v162, v163, v184;
    struct s_141bb8fd0_34 *v167;
    struct s_141bb8fd0_35 *v179;
    uint8_t local_22f8[96];
    uint8_t local_2298[32];
    uint8_t local_2278[176];
    uint128_t local_21c8;
    uint8_t local_21b8[48];
    uint128_t local_2188;
    uint128_t local_2178;
    uint128_t local_2168;
    uint128_t local_2158;
    uint8_t local_2148[64];
    uint8_t local_2108[32];
    uint8_t local_20e8[48];
    uint8_t local_20a8[32];
    uint8_t local_2088[32];
    uint8_t local_2068[48];
    uint8_t local_2028[32];
    uint8_t local_2008[32];
    uint8_t local_1fe8[48];
    uint8_t local_1f98[60];
    uint8_t local_1f58[496];
    uint8_t local_1d58[624];
    uint8_t local_1ad8[1165];
    uint8_t local_15c8[32];
    uint8_t local_15a8[8];
    uint8_t local_15a0[1125];
    uint8_t local_1018[1165];
    uint8_t local_b08[16];
    uint8_t local_5f8[16];

    __chkstk();
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf39(v1, 13);
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    *(uint64_u *)&local_22f8[64] = v2;
    v4 = v3->vt->vf39(v3, 0);
    v5 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v6 = v5->vt->vf39(v5, 3);
    v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v8 = v7->vt->vf39(v7, 4);
    v9 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v10 = v9->vt->vf39(v9, 15);
    this->f0x280_32 = 0;
    if ((int32_t)this->f0x2a0_32 < 1) {
        return;
    }
    v11 = this->f0x6d8_32;
    *(ptr_u *)&local_22f8[72] = ((char *)((void *)this)) + 192;
    v12 = v8 | v10 | (v6 | v4);
    *(ptr_u *)&local_22f8[88] = ((char *)((void *)this)) + 720;
    *(ptr_u *)&local_22f8[80] = ((char *)((void *)this)) + 728;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v14);
    *(uint128_t *)&local_2278[48] = v14;
    v15 = 0;
    v16 = u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v18 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    for (;;) {
        sub_141bba390(this, local_2278, v15);
        v19 = *(uint128_t *)local_2278;
        v20 = *(uint32_u *)&local_2278[4];
        v21 = ((char *)((void *)this)) + 688;
        v22 = *(uint128_t *)v21;
        v23 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16 ^ v19, 0, 4, -1, -1));
        *(uint128_t *)&local_21b8[32] = v22;
        v24 = v_shuffle32x4(v_fadd32x4(v23, v22), *(uint128_u *)&local_21b8[32], 0, 1, 2, 7);
        *(uint128_t *)&local_21b8[16] = v22;
        v25 = v_shuffle32x4(v_fsub32x4(v22, v23), *(uint128_u *)&local_21b8[16], 0, 1, 2, 7);
        *(ptr_u *)local_2298 = this;
        v26 = v_fround_rtz32x4(v_fmul32x4(v17, v24));
        v27 = v_fround_rtz32x4(v_fmul32x4(v17, v25));
        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v25), 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_2008 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v29);
        *(uint128_t *)&local_2008[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v31);
        *(v256_u *)&local_1d58[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1d58 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[40] = 0xffff;
        *(v256_u *)&local_1d58[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[104] = 0xffff;
        *(v256_u *)&local_1d58[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[168] = 0xffff;
        *(v256_u *)&local_1d58[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[232] = 0xffff;
        *(v256_u *)&local_1d58[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[296] = 0xffff;
        *(v256_u *)&local_1d58[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[360] = 0xffff;
        *(v256_u *)&local_1d58[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[424] = 0xffff;
        *(v256_u *)&local_1d58[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[488] = 0xffff;
        *(v256_u *)&local_1d58[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[552] = 0xffff;
        *(v256_u *)&local_1d58[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d58[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d58[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1d58[616] = 0xffff;
        ((struct s_14086ba80_0 * (*)(FD_ANYARGS))sub_14086ba80)(local_15c8,   &v34);
        v35 = (struct s_141bb8fd0_32 *)sub_144febb80(local_15c8);
        local_21c8 = v_shuffle32x4(v34, (uint128_t)this->f0x6dc_32, -1, -1, 4, -1);
        *(uint128_t *)local_21b8 = v_fmul32x4(v18, v19);
        sub_14086bb70(v35, local_2008, local_21b8, &local_21c8);
        sub_144f65500(v35, local_1d58, 10, 0);
        if (*(uint64_u *)&local_22f8[88] != (uint64_t)local_15a8) {
            *(uint32_u *)&local_15a8[4] = 0;
            v36 = this->f0x2d4_32;
            if (v36 != 0) {
                if (*(uint32_u *)local_15a8 < v36) {
                    *(uint32_u *)local_15a8 = v36;
                }
                memcpy(local_15a0, ((void *)(*(uint64_u *)&local_22f8[80])), (uint64_t)v36 << 2);
                *(uint32_u *)&local_15a8[4] = v36;
            }
        }
        *(uint64_u *)&local_5f8[8] = 0;
        sub_141bba380(&local_5f8[8]);
        *(ptr_u *)local_5f8 = local_2298;
        sub_1451ae490(((struct s_140095710_0 *)(local_15c8)), local_5f8);
        v37 = *(uint64_u *)&local_22f8[64];
        *(uint64_u *)&local_15a0[1096] = v12;
        *(uint64_u *)&local_15a0[1104] = v37;
        *(uint8_t *)&local_15a0[1124] = 14;
        *(uint64_u *)&local_15a0[1112] = 0;
        sub_1404128b0(((struct s_140095710_0 *)(local_15c8)));
        v38 = v35->f0x1a_16;
        if (__builtin_expect(!!(v38 != 0), 1)) {
            v39 = (void *)v35->f0x0_64;
            v40 = ((char *)(v39)) + 62;
            v41 = 3.4028235e38f;
            v42 = 0;
            v43 = NULL;
            v44 = 0;
            do {
                v45 = *(uint32_u *)(((char *)(v40)) - 30);
                if (v45 == 0) {
                    v46 = (struct s_141bb8fd0_33 *)(uint64_t)v45;
                    goto continue_b14;
                }
                v47 = *(uint32_u *)(((char *)(v40)) - 38);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v46 = (struct s_141bb8fd0_33 *)(uint64_t)v45;
                    goto continue_b14;
                }
                v48 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                *(uint128_t *)&local_22f8[48] = v17;
                v46 = (struct s_141bb8fd0_33 *)v48->f0x28_64;
                v49 = ((char *)((void *)v46)) + ((uint32_t)(uint16_t)v45 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v49)) + 8) == (uint16_t)(v45 >> 16)), 1)) {
                    v46 = ((struct s_1400fabc0_1 *)(*(ptr_u *)v49));
                    if (v46 != NULL) {
                        v50 = *(uint128_t *)v21;
                        v51 = *(uint128_t *)(((char *)((void *)v35)) + 48);
                        v52 = *(uint128_t *)(((char *)((void *)v35)) + 96);
                        v53 = *(uint32_u *)(((char *)(v40)) - 14);
                        v54 = *(uint128_t *)(((char *)((void *)v35)) + 64);
                        v55 = *(uint32_u *)(((char *)(v40)) - 6);
                        v56 = *(uint128_t *)(((char *)((void *)v35)) + 80);
                        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v58 = *(uint32_u *)(((char *)(v40)) - 18);
                        v59 = *(uint16_u *)(((char *)(v40)) - 2);
                        v60 = *(uint32_u *)(((char *)(v40)) - 10);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v40,   &v61);
                        v62 = (uint32_t)v61;
                        __unknown("unlifted vcvtph2ps",   v59,   &v63);
                        v64 = (uint32_t)v63;
                        v65 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v52))), v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52)))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v50)));
                        v17 = *(uint128_t *)&local_22f8[48];
                        v66 = v_fmul32x4(v65, v65);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        if (!(v41 > as_f32((uint32_t)v67))) goto continue_b14;
                        v41 = as_f32((uint32_t)v67);
                        v43 = v46;
                        v44 = v42;
                        goto continue_b14;
                    }
                }
                v17 = *(uint128_t *)&local_22f8[48];
            continue_b14:
                v42 = v42 + 1;
                v40 = ((char *)(v40)) + 64;
            } while (v38 != v42);
            if (v43 != NULL) {
                v68 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                *(uint64_u *)&local_22f8[48] = v12;
                v69 = v43->f0xf8_64;
                *(ptr_u *)&local_22f8[40] = v43;
                v70 = v68->vt->vf39(v68, 2, v46);
                v71 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_22f8[40]));
                v12 = *(uint64_u *)&local_22f8[48];
                if (__builtin_expect(!!((v70 & v69) == 0), 1)) {
                    v72 = *(uint128_t *)(((char *)((void *)this)) + 704);
                    sub_14026db50(local_2148, v71, (uint32_t)(uint16_t)*(uint128_t *)&local_2278[48] | 0x10000);
                    v73 = v_fsub32x4(*(uint128_t *)local_2148, v72);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) >= 1.0f)) {
                        v76 = *(uint128_t *)(((char *)((void *)v35)) + 48);
                        v77 = *(uint128_t *)(((char *)((void *)v35)) + 96);
                        v78 = *(uint128_t *)(((char *)((void *)v35)) + 64);
                        v79 = *(uint128_t *)(((char *)((void *)v35)) + 80);
                        *(uint128_t *)&local_2278[32] = v18;
                        *(uint128_t *)&local_2298[16] = v16;
                        v80 = ((char *)(v39)) + ((uint64_t)v44 << 6);
                        v81 = *(uint32_u *)(((char *)(v80)) + 48);
                        v82 = *(uint32_u *)(((char *)(v80)) + 56);
                        v83 = *(uint32_u *)(((char *)(v80)) + 52);
                        v84 = *(uint16_u *)(((char *)(v80)) + 60);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v80)) + 62),   &v85);
                        v86 = *(uint32_u *)(((char *)(v80)) + 44);
                        v87 = (uint32_t)v85;
                        __unknown("unlifted vcvtph2ps",   v84,   &v88);
                        v89 = (uint32_t)v88;
                        v90 = *(uint64_u *)(((char *)(v80)) + 16);
                        v91 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v77))), v_fmuladd32x4(v79, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v77)))));
                        v92 = v_fround_rtz32x4(v_fmul32x4(v17, v91));
                        v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                        v94 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v92, u128(0xc2000000c2000000, 0xc2000000c2000000), v91), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
                        v95 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        *(uint32_u *)&local_1f98[56] = 0;
                        *(uint32_u *)&local_2148[60] = 0;
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = rsqrtps(v97);
                        v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v90);
                        if (this->f0x6e0_8 != 1) {
                            v100 = 3.4028235e38f;
                            v101 = 0x3f000000;
                            v102 = 0;
                        } else {
                            *(v256_u *)&local_1f58[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_1f58 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[40] = 0xffff;
                            *(v256_u *)&local_1f58[80] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[64] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[96] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[104] = 0xffff;
                            *(v256_u *)&local_1f58[144] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[128] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[160] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[168] = 0xffff;
                            *(v256_u *)&local_1f58[208] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[192] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[224] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[232] = 0xffff;
                            *(v256_u *)&local_1f58[272] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[256] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[288] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[296] = 0xffff;
                            *(v256_u *)&local_1f58[336] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[320] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[352] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[360] = 0xffff;
                            *(v256_u *)&local_1f58[400] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[384] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[416] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[424] = 0xffff;
                            *(v256_u *)&local_1f58[464] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1f58[448] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_1f58[480] = 0xffffffff00000000;
                            *(uint16_u *)&local_1f58[488] = 0xffff;
                            *(uint128_t *)&local_2278[160] = v_fadd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v103 = v_shuffle32x4(v94, *(uint128_u *)&local_2278[160], 0, 1, 6, 3);
                            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)local_2028 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v105, v105, 1, 3), v103);
                            *(uint128_t *)&local_2028[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v104, v104, 1, 3), v94);
                            sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
                            v106 = (struct s_144f65500_0 *)sub_144febb80(local_5f8);
                            local_2158 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            sub_1453159b0(v106, local_2028, &local_2158);
                            sub_144f65500(v106, local_1f58, 8, 0);
                            v107 = ((struct s_14031b0b0_2 *)(*(ptr_u *)&local_22f8[40]));
                            v108 = *(v256_u *)(((char *)((void *)v107)) + 80);
                            *(v256_u *)&local_1ad8[16] = *(v256_u *)(((char *)((void *)v107)) + 96);
                            *(v256_u *)local_1ad8 = v108;
                            v109 = *(uint128_t *)(((char *)((void *)v107)) + 128);
                            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_1ad8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v109);
                            v111 = (uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), 0, v107, local_1ad8);
                            if (v111 == 0) {
                                v100 = 3.4028235e38f;
                                v101 = 0x3f000000;
                            } else {
                                v112 = v99 ^ *(uint128_u *)&local_2298[16];
                                *(uint64_u *)&local_2298[8] = *(uint64_u *)&local_22f8[40] + 80;
                                v113 = (struct s_144f65500_0 *)sub_144febb80(local_1ad8);
                                v114 = (v111 << 6) + (uint64_t)local_1f98;
                                v115 = 0x3f000000;
                                v100 = 3.4028235e38f;
                                v116 = (uint64_t)v111 + 1;
                                do {
                                    v117 = *(uint128_t *)v114;
                                    v118 = *(uint32_u *)(v114 + 8);
                                    *(v256_u *)&local_2068[16] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_2068 = v256(0, 0, 0, 0);
                                    *(uint64_u *)&local_2068[32] = 0xffffffff00000000;
                                    *(uint16_u *)&local_2068[40] = 0xffff;
                                    v119 = v_shuffle32x4(v117, v_fadd32x4(v117, u128(0x3eb333343eb33334, 0x3eb333343eb33334)), 0, 1, 6, 3);
                                    *(uint128_t *)local_2088 = v_fmuladd32x4(v99, u128(0x3f0000003f000000, 0x3f0000003f000000), v119);
                                    *(uint128_t *)&local_2088[16] = v_fmuladd32x4(v112, u128(0x3f0000003f000000, 0x3f0000003f000000), v119);
                                    sub_144f63ee0(((struct s_14010a590_0 *)(local_1ad8)));
                                    local_2168 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                                    sub_1453159b0(v113, local_2088, &local_2168);
                                    sub_144f65500(v113, local_2068, 1, 0);
                                    if (*(uint64_u *)&local_22f8[88] != (uint64_t)&local_1ad8[32]) {
                                        *(uint32_u *)&local_1ad8[36] = 0;
                                        v120 = this->f0x2d4_32;
                                        if (v120 != 0) {
                                            if (__builtin_expect(!!(*(uint32_u *)&local_1ad8[32] < v120), 0)) {
                                                *(uint32_u *)&local_1ad8[32] = v120;
                                            }
                                            memcpy(&local_1ad8[40], ((void *)(*(uint64_u *)&local_22f8[80])), (uint64_t)v120 << 2);
                                            *(uint32_u *)&local_1ad8[36] = v120;
                                        }
                                    }
                                    *(uint64_u *)&local_b08[8] = 0;
                                    sub_141bba380(&local_b08[8]);
                                    *(ptr_u *)local_b08 = local_2298;
                                    sub_1451ae490(((struct s_140095710_0 *)(local_1ad8)), local_b08);
                                    *(uint64_u *)&local_1ad8[1136] = *(uint64_u *)&local_22f8[48];
                                    *(uint64_u *)&local_1ad8[1144] = *(uint64_u *)&local_22f8[64];
                                    *(uint8_t *)&local_1ad8[1164] = 14;
                                    *(uint64_u *)&local_1ad8[1152] = 0;
                                    if (__builtin_expect(!!((uint32_t)sub_140411110(((struct s_140095710_0 *)(local_1ad8))) == 0), 0)) {
                                        v121 = v_shuffle64x2(v117, v117, 1, 2);
                                        if (!(v100 > as_f32((uint32_t)v121))) goto continue_b32;
                                        *(uint128_t *)&local_2278[16] = v121;
                                        *(uint128_t *)&local_2278[144] = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                                        v122 = v_shuffle32x4(v94, *(uint128_u *)&local_2278[144], 0, 1, 6, 3);
                                        *(uint128_t *)&local_2278[128] = v122;
                                        v123 = v_shuffle32x4(v_fmuladd32x4(v99, u128(0xbf000000bf000000, 0xbf000000bf000000), v122), *(uint128_u *)&local_2278[128], 0, 1, 2, 7);
                                        v124 = v_fround_rtz32x4(v_fmul32x4(v17, v123));
                                        v125 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v124));
                                        v126 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v124, u128(0xc2000000c2000000, 0xc2000000c2000000), v123), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v123), 0, 1, 2, 7);
                                        v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(v256_u *)&local_20e8[16] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_20e8 = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_20e8[32] = 0xffffffff00000000;
                                        *(uint16_u *)&local_20e8[40] = 0xffff;
                                        *(uint128_t *)local_20a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v128, v128, 1, 3), v126);
                                        *(uint128_t *)&local_20a8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v122);
                                        sub_144f63ee0(((struct s_14010a590_0 *)(local_b08)));
                                        v129 = (struct s_144f65500_0 *)sub_144febb80(local_b08);
                                        local_2178 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                                        sub_1453159b0(v129, local_20a8, &local_2178);
                                        sub_144f65500(v129, local_20e8, 1, 0);
                                        v130 = *(ptr_u *)&local_2298[8];
                                        v131 = ((struct s_14031b0b0_2 *)(*(ptr_u *)&local_22f8[40]));
                                        v132 = *(v256_u *)v130;
                                        *(v256_u *)&local_1018[16] = *(v256_u *)(((char *)(v130)) + 16);
                                        *(v256_u *)local_1018 = v132;
                                        v133 = *(uint128_t *)(((char *)((void *)v131)) + 128);
                                        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_1018[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v134, v134, 1, 3), v133);
                                        if (__builtin_expect(!!((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_b08)), 0, v131, local_1018) == 0), 1)) {
                                            v115 = 0x3f000000;
                                        } else {
                                            v135 = *(uint128_t *)local_20e8;
                                            v136 = v_fround_rtz32x4(v_fmul32x4(v17, v135));
                                            v137 = v_truncsats32to16x4(v_ftosi_rtz32x4(v136));
                                            v138 = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v_fneg32x4(v136), u128(0x4200000042000000, 0x4200000042000000), v135), 4, 5, 2, 3), ((uint128_t)v137 << 64) | v137, 0, 1, 2, 4);
                                            *(uint128_t *)&local_2278[112] = v_sub16x8(v122, v138);
                                            v139 = v_shuffle32x4(v_fsub32x4(v122, v138), *(uint128_u *)&local_2278[112], 0, 1, 2, 7);
                                            *(uint128_t *)&local_2278[96] = v122;
                                            v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v141 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v140, v140, 1, 3), v139);
                                            v142 = v_fmul32x4(v141, v141);
                                            v143 = (uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                                            v145 = rsqrtps(v144);
                                            v115 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v144);
                                            v146 = v_shuffle32x4(v_fmuladd32x4(v99, v_fsub32x4(u128(0xbf028f5cbf028f5c, 0xbf028f5cbf028f5c), v115), v122), *(uint128_u *)&local_2278[96], 0, 1, 2, 7);
                                            v147 = v_fround_rtz32x4(v_fmul32x4(v17, v146));
                                            v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
                                            *(uint128_t *)&local_2278[80] = v_fadd32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v149 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v146, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v146), 0, 1, 2, 7), *(uint128_u *)&local_2278[80], 0, 1, 6, 3);
                                            *(uint128_t *)&local_2278[64] = v149;
                                            v150 = v_shuffle32x4(v_fadd32x4(v149, u128(0x80000000be800000, 0x8000000080000000)), *(uint128_u *)&local_2278[64], 0, 1, 2, 7);
                                            v151 = v_fround_rtz32x4(v_fmul32x4(v17, v150));
                                            v152 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
                                            v153 = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v_fneg32x4(v151), u128(0x4200000042000000, 0x4200000042000000), v150), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v150), 0, 1, 2, 7);
                                            v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(v256_u *)&local_1fe8[16] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_1fe8 = v256(0, 0, 0, 0);
                                            *(uint64_u *)&local_1fe8[32] = 0xffffffff00000000;
                                            *(uint16_u *)&local_1fe8[40] = 0xffff;
                                            *(uint128_t *)local_2108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v155, v155, 1, 3), v149);
                                            *(uint128_t *)&local_2108[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v154, v154, 1, 3), v153);
                                            sub_144f63ee0(((struct s_14010a590_0 *)(local_1018)));
                                            v156 = *(uint64_u *)&local_22f8[64];
                                            *(uint64_u *)&local_1018[1136] = *(uint64_u *)&local_22f8[48];
                                            *(uint64_u *)&local_1018[1144] = v156;
                                            *(uint8_t *)&local_1018[1164] = 14;
                                            *(uint64_u *)&local_1018[1152] = 0;
                                            v157 = (struct s_144f65500_0 *)sub_144febb80(local_1018);
                                            local_2188 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            sub_1453159b0(v157, local_2108, &local_2188);
                                            sub_144f65500(v157, local_1fe8, 1, 0);
                                            if (__builtin_expect(!!((uint32_t)sub_140411110(((struct s_140095710_0 *)(local_1018))) != 0), 0)) {
                                                v115 = 0x3f000000;
                                            }
                                        }
                                        v100 = as_f32((uint32_t)*(uint128_t *)&local_2278[16]);
                                    } else {
                                        v158 = *(uint32_u *)&local_1f98[56];
                                        if (v158 != 9) {
                                            v159 = *(uint32_u *)&local_2068[32];
                                            v160 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v159 << 4);
                                            if (__builtin_expect(!!(*(uint16_u *)(v160 + 8) != (uint16_t)(v159 >> 16)), 0)) {
                                                v161 = 0;
                                            } else {
                                                v161 = *(uint64_u *)v160;
                                            }
                                            *(uint32_u *)&local_1f98[56] = v158 + 1;
                                            *(uint64_u *)(local_22f8 + ((int64_t)v158 << 3) + 848) = v161;
                                            v162 = *(uint32_u *)&local_2148[60];
                                            *(uint32_u *)&local_2148[60] = v162 + 1;
                                            *(uint32_u *)(local_22f8 + ((int64_t)v162 << 2) + 456) = (uint32_t)(v117 >> 64);
                                        }
                                    }
                                continue_b32:
                                    v116 = v116 - 1;
                                    v114 = v114 - 64;
                                } while (v116 > 1);
                                v101 = v115;
                            }
                            v102 = *(uint32_u *)&local_1f98[56];
                        }
                        v163 = this->f0x280_32;
                        v164 = *(ptr_u *)&local_22f8[72];
                        v165 = (int64_t)v163 * 112;
                        this->f0x280_32 = v163 + 1;
                        v166 = ((char *)(v164)) + v165;
                        *(uint128_t *)(((char *)(v166)) + 64) = v94;
                        *(uint64_u *)local_1ad8 = 0;
                        *(uint64_u *)&local_1ad8[8] = 0x3f800000;
                        *(uint128_t *)local_b08 = v99;
                        sub_1416700e0(local_5f8, local_b08, local_1ad8);
                        v167 = ((struct s_141bb8fd0_34 *)(*(ptr_u *)&local_22f8[40]));
                        v16 = *(uint128_t *)&local_2298[16];
                        v12 = *(uint64_u *)&local_22f8[48];
                        v168 = ((char *)(v166)) + 80;
                        *(uint128_t *)v168 = *(uint128_t *)local_5f8;
                        v169 = *(uint128_t *)v168;
                        v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        v173 = rsqrtps(v172);
                        *(uint128_t *)v168 = v_fcmp_olt32x4(0, v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v169);
                        *(float_u *)(((char *)(v166)) + 96) = v100;
                        *(uint32_u *)(((char *)(v166)) + 100) = v101;
                        v18 = *(uint128_t *)&local_2278[32];
                        v174 = ((char *)(v166)) + 4;
                        v175 = v167->f0x10_32;
                        *(uint32_u *)v174 = 0;
                        v176 = *(ptr_u *)(((char *)(v166)) + 8);
                        *(uint32_u *)v174 = 1;
                        *(uint32_u *)v176 = v175;
                        if ((int32_t)v102 >= 1) {
                            v177 = v165 + *(uint64_u *)&local_22f8[72];
                            v178 = 0;
                            do {
                                if (!(v100 > *(float_u *)(local_22f8 + (v178 << 2) + 456))) goto continue_b45;
                                v179 = ((struct s_140cf3250_41 *)(*(ptr_u *)(local_22f8 + (v178 << 3) + 848)));
                                if (v179 == NULL) goto continue_b45;
                                v180 = (void *)(v177 + 4);
                                v181 = *(uint32_u *)v180;
                                if (v181 != *(uint32_u *)v177) {
                                    v182 = v179->f0x10_32;
                                    v183 = *(ptr_u *)(v177 + 8);
                                    *(uint32_u *)v180 = v181 + 1;
                                    *(uint32_u *)(((char *)(v183)) + ((uint64_t)v181 << 2)) = v182;
                                }
                            continue_b45:
                                v178 = v178 + 1;
                            } while (v102 != v178);
                        }
                    }
                }
            }
        }
        v184 = v15 + 1;
        if (v184 >= (int32_t)this->f0x2a0_32) break;
        v15 = v184;
    }
    return;
}

void sub_141bba380(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1420c77c0;
    return;
}

void sub_141bba390(struct class_1465e3ad0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 2) + 656);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    return;
}
