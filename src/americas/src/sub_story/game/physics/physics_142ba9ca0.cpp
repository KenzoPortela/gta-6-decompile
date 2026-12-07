#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ba9ca0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/network/network_141ca50d0.h"
#include "americas/src/sub_story/game/audio/audio_141f8bb40.h"
#include "americas/src/sub_story/game/camera/camera_141fcbca0.h"
#include "americas/src/sub_story/game/physics/physics_14211cc20.h"
#include "americas/src/sub_story/game/physics/physics_14211cc50.h"
#include "americas/src/sub_story/game/physics/physics_14211cc80.h"
#include "americas/src/sub_story/game/physics/physics_14211ccb0.h"
#include "americas/src/sub_story/game/physics/physics_14211cce0.h"
#include "americas/src/sub_story/game/physics/physics_14211cd10.h"
#include "americas/src/sub_story/game/physics/physics_14211cd40.h"
#include "americas/src/sub_story/game/physics/physics_14211cd70.h"
#include "americas/src/sub_story/game/task/ai_144838b30.h"
#include "americas/src/sub_story/game/task/ai_144838b50.h"
#include "americas/src/sub_story/game/task/ai_144838b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"
#include "americas/src/sub_story/game/scene/scene_144da2cd0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/peds/peds_144eb1450.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_1454f9a40.h"
#include "americas/src/sub_story/game/physics/physics_14554c170.h"
#include "americas/src/sub_story/game/physics/physics_14556dfe0.h"
#include "americas/src/sub_story/game/physics/physics_1455a0840.h"
#include "americas/src/sub_story/game/physics/physics_1455a0860.h"
#include "americas/src/sub_story/game/audio/audio_1455a6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b51a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14633bdc0::vf3(uint8_t a2, uint64_t a3)
{
    void *v1, *v7, *v9, *v12;
    uint8_t v2, v6;
    struct s_142ba9ca0_32 *v3;
    struct s_142ba9ca0_33 *v4;
    uint64_t v5, v8, v10, v11;
    uint8_t local_48[5];

    if (a2 != 8) {
        return;
    }
    if (this->f0x104_8 == 1) {
        sub_142ba9da0(this);
        a3 = (uint32_t)a3;
    }
    v1 = (void *)this->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + ((int8_t)a3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
    if (v2 == 30) {
        return;
    }
    v3 = ((struct s_142ba9ca0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142ba9ca0_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    sub_1455b51a0(this, ((struct s_1400554e0_0 *)(local_48)));
    v5 = *(uint32_u *)local_48;
    v6 = *(uint8_t *)&local_48[4];
    v7 = ((char *)((void *)v4)) + 24;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)((void *)this)) + (v8 << 3) + 24);
        if (v9 == NULL) {
            sub_144838b30(local_48, (uint8_t)v8);
            v10 = v4->f0x10_32;
            v11 = *(uint32_u *)local_48;
            v12 = NULL;
        } else {
            v12 = ((char *)(v9)) + v5 * 72;
            *(uint8_t *)(((char *)(v12)) + 68) = v6;
            sub_144838b30(local_48, (uint8_t)v8);
            v10 = v4->f0x10_32;
            v11 = *(uint32_u *)local_48;
        }
        sub_144da2cd0(((struct s_14003bdc0_0 *)(((char *)(v7)) + v10 * 48)), v11, v12);
        v8 = v8 + 1;
    } while (v8 != 21);
    return;
}

void sub_142ba9da0(struct class_14633bdc0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v15, v17, v18, v19, v23, v40, v45, v47, v53, v54, v55,
        v57, v58, v61, v62, v64, v65, v67, v68, v69, v71, v72, v75, v76, v78, v79, v82, v85, v87, v88,
        v90, v91, v92, v93, v96, v98, v100, v101, v102, v103, v104, v106, v107, v108, v110, v126, v127,
        v131, v136, v141, v159, v177, v203, v205, v206, v207, v211, v219, v221;
    uint64_t v2, v20, v22, v27, v28, v29, v32, v41, v42, v49, v51, v56, v59, v63, v70, v73, v77, v84,
        v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123, v125, v128, v132, v137,
        v139, v143, v146, v147, v149, v150, v154, v157, v161, v164, v165, v167, v168, v172, v175, v179,
        v182, v183, v185, v186, v190, v193, v201, v202, v208, v209, v210, v212, v213, v215, v217, v218,
        v222, v223;
    void *v6, *v13, *v16, *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v46, *v48, *v60, *v66, *v74,
        *v80, *v89, *v94, *v97, *v99, *v105, *v121, *v122, *v124, *v129, *v133, *v134, *v135, *v144, *v145,
        *v148, *v151, *v152, *v153, *v155, *v156, *v162, *v163, *v166, *v169, *v170, *v171, *v173, *v174,
        *v180, *v181, *v184, *v187, *v188, *v189, *v191, *v192, *v195, *v198, *v204, *v214, *v220, *v224,
        *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238,
        *v239;
    uint128_t v10, v14, v95, v130;
    bool v21, v216;
    struct class_14633bdc0 *v24;
    struct s_142ba9da0_32 *v25;
    struct s_144da2980_0 *v26;
    struct s_142ba9da0_34 *v30;
    struct s_142ba9da0_35 *v43;
    struct s_142ba9da0_36 *v44;
    struct s_1455a6da0_0 *v50;
    struct s_144da2980_0 *v52;
    struct s_142ba9da0_37 *v81;
    struct s_142ba9da0_38 *v83;
    uint8_t v86, v196, v199;
    struct class_14633bdc0 *v138;
    struct s_14554c170_0 *v140, *v142;
    struct s_14554c170_0 *v158, *v160;
    struct s_14554c170_0 *v176, *v178;
    struct s_144eb1450_0 *v194;
    struct s_142ba9da0_39 *v197;
    struct s_1454f9a40_0 *v200;
    uint8_t local_1af8[24];
    uint8_t local_1ad8[6464];
    uint8_t local_d8[96];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    a1->f0xf4_32 = 0;
    a1->f0xe4_32 = 0;
    a1->f0xd4_32 = 0;
    sub_14556dfe0(((void *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x20_64)));
    a1->f0x20_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x28_64)));
    a1->f0x28_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x30_64)));
    a1->f0x30_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x38_64)));
    a1->f0x38_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x40_64)));
    a1->f0x40_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x48_64)));
    a1->f0x48_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x50_64)));
    a1->f0x50_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x58_64)));
    a1->f0x58_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x60_64)));
    a1->f0x60_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x68_64)));
    a1->f0x68_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x70_64)));
    a1->f0x70_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x78_64)));
    a1->f0x78_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x80_64)));
    a1->f0x80_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x88_64)));
    a1->f0x88_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x90_64)));
    a1->f0x90_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x98_64)));
    a1->f0x98_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xa0_64)));
    a1->f0xa0_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xa8_64)));
    a1->f0xa8_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xb0_64)));
    a1->f0xb0_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xb8_64)));
    a1->f0xb8_64 = 0;
    *(ptr_u *)&local_d8[64] = a1;
    *(ptr_u *)&local_1af8[16] = local_1ad8;
    *(uint64_u *)local_1af8 = 32;
    *(uint64_u *)local_1ad8 = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[8] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[208] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[216] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[416] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[424] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[624] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[632] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[832] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[840] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1040] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1048] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1248] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1256] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1456] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1464] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1664] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1672] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2080] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2088] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2288] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2296] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2496] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2504] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2704] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2712] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2912] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2920] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3120] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3128] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3328] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3336] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3536] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3544] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3952] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3960] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4160] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4168] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4368] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4376] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4576] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4584] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4784] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4792] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4992] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5000] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5200] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5208] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5408] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5416] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5616] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5624] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5824] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5832] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6032] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6040] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6240] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6248] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6448] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6456] = 0x8080808080808080;
    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)&local_d8[64] + 200);
        *(uint64_u *)&local_d8[48] = v2;
        *(uint64_u *)&local_d8[32] = v2 + ((uint64_t)v1 << 2);
        do {
            v3 = *(uint32_u *)&g_14ab75f90;
            if (v3 == 0) goto L_b101;
            v4 = v3 - 1;
            v5 = *(uint32_u *)*(uint64_u *)&local_d8[48];
            v6 = *(ptr_u *)&g_14ab75f98;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v4;
                v13 = ((char *)(v6)) + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + v18 * 48) != v5) goto continue_142baa1bb;
                        v19 = (v12 << 4) | v18;
                        v20 = (v18 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v19 >> 4) * 784);
                        v21 = v19 == -1;
                        v22 = v21 ? 0 : (v21 ? 0 : v20 + 16) + 8;
                        if (v21) goto L_b101;
                        v23 = *(uint32_u *)(v20 + 28);
                        v24 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                        *(uint64_u *)&local_d8[24] = v22;
                        if (v23 != 0) {
                            v25 = ((struct s_142ba9da0_32 *)(*(ptr_u *)(v20 + 32)));
                            *(ptr_u *)&local_d8[16] = ((char *)((void *)v25)) + ((uint64_t)v23 << 4);
                            do {
                                v26 = ((struct s_144da2980_0 *)(*(ptr_u *)(v25->f0x0_64 + 32)));
                                v27 = sub_144838b50(v26);
                                *(ptr_u *)&local_d8[88] = v26;
                                v28 = sub_144838b70(v26);
                                v29 = v25->f0x8_16;
                                *(ptr_u *)&local_d8[56] = v25;
                                v30 = ((struct s_142ba9da0_34 *)(*(ptr_u *)(((char *)((void *)v24)) + (v29 << 3) + 24)));
                                if (v30 == NULL) {
                                    v30 = (struct s_142ba9da0_34 *)sub_144e96700(((struct s_141035750_0 *)(&g_14a95df18)));
                                    if (v30 == NULL) {
                                        v30 = (struct s_142ba9da0_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 432, 16);
                                        if (v30 == NULL) goto L_b16;
                                    }
                                    v31 = ((char *)((void *)v30)) + 16;
                                    memset(((char *)((void *)v30)) + 4, 0, 428);
                                    v30->f0x8_64 = (uint64_t)v31;
                                    v30->f0x0_32 = 2;
                                    v30->f0x28_64 = (uint64_t)v30 + 48;
                                    v30->f0x20_32 = 8;
                                    v30->f0x50_64 = (uint64_t)v30 + 88;
                                    v30->f0x48_64 = 2;
                                    v30->f0x70_64 = (uint64_t)v30 + 120;
                                    v30->f0x68_32 = 8;
                                    v30->f0x98_64 = (uint64_t)v30 + 160;
                                    v30->f0x90_64 = 2;
                                    v30->f0xb8_64 = (uint64_t)v30 + 192;
                                    v30->f0xb0_32 = 8;
                                    v30->f0xe0_64 = (uint64_t)v30 + 232;
                                    v30->f0xd8_64 = 2;
                                    v30->f0x100_64 = (uint64_t)v30 + 264;
                                    v30->f0xf8_32 = 8;
                                    v30->f0x124_32 = 0;
                                    v30->f0x128_64 = (uint64_t)v30 + 304;
                                    v30->f0x120_32 = 2;
                                    v30->f0x148_64 = (uint64_t)v30 + 336;
                                    v30->f0x140_32 = 8;
                                    v30->f0x170_64 = (uint64_t)v30 + 376;
                                    v30->f0x168_64 = 2;
                                    v30->f0x190_64 = (uint64_t)v30 + 408;
                                    v30->f0x188_32 = 8;
                                L_b16:
                                    v32 = v25->f0x8_16;
                                    v33 = *(ptr_u *)(((char *)((void *)v24)) + (v32 << 3) + 24);
                                    if (v33 != NULL) {
                                        *(uint64_u *)&local_d8[72] = v32;
                                        v34 = ((char *)(v33)) + 432;
                                        do {
                                            *(uint32_u *)(((char *)(v34)) - 36) = 0;
                                            v35 = ((char *)(v34)) - 32;
                                            v36 = *(ptr_u *)v35;
                                            if (((v36 == NULL) | ((uint64_t)v34 - 24 == (uint64_t)v36)) == 0) {
                                                sub_144d9c130(((uint64_t)(v36)));
                                            }
                                            *(uint32_u *)(((char *)(v34)) - 40) = 8;
                                            *(uint64_u *)v35 = 0;
                                            v37 = ((char *)(v34)) - 64;
                                            v38 = *(ptr_u *)v37;
                                            v39 = ((char *)(v34)) - 68;
                                            v40 = *(uint32_u *)v39;
                                            if (v40 != 0) {
                                                v41 = (uint64_t)v40 << 3;
                                                v42 = 0;
                                                do {
                                                    v43 = ((struct s_142ba9da0_35 *)(*(ptr_u *)(((char *)(v38)) + v42)));
                                                    if (v43 == NULL) goto continue_b50;
                                                    v44 = (struct s_142ba9da0_36 *)v43->f0x18_64;
                                                    v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
                                                    if (v45 == 1) {
                                                        *(ptr_u *)&local_d8[40] = v33;
                                                        v46 = (void *)v43->f0x0_64;
                                                        *(ptr_u *)&local_d8[80] = v38;
                                                        VTCALL(v46, 0)(v43, 1);
                                                        v38 = *(ptr_u *)&local_d8[80];
                                                        v33 = *(ptr_u *)&local_d8[40];
                                                    }
                                                    if (v44 == NULL) goto continue_b50;
                                                    v47 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                                                    if (v47 == 1) {
                                                        v48 = (void *)v44->f0x0_64;
                                                        *(ptr_u *)&local_d8[80] = v38;
                                                        VTCALL(v48, 0)(v44, 1, v33);
                                                        v38 = *(ptr_u *)&local_d8[80];
                                                    }
                                                continue_b50:
                                                    v42 = v42 + 8;
                                                } while (v41 != v42);
                                                v38 = *(ptr_u *)v37;
                                                v24 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                            }
                                            *(uint32_u *)v39 = 0;
                                            if (((v38 == NULL) | ((uint64_t)v34 - 56 == (uint64_t)v38)) == 0) {
                                                sub_144d9c130(((uint64_t)(v38)));
                                            }
                                            v34 = ((char *)(v34)) - 72;
                                            *(uint32_u *)v34 = 2;
                                            *(uint64_u *)v37 = 0;
                                        } while (v34 != v33);
                                        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14a95df18)), ((uint64_t)(v33))) == 0) {
                                            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v33)));
                                        } else {
                                            sub_144eca860(((struct s_14033ded0_1 *)(&g_14a95df18)), v33);
                                        }
                                        v32 = *(uint64_u *)&local_d8[72];
                                        v25 = ((struct s_142ba9da0_32 *)(*(ptr_u *)&local_d8[56]));
                                    }
                                    *(ptr_u *)(((char *)((void *)v24)) + (v32 << 3) + 24) = v30;
                                }
                                if ((uint8_t)v27 <= (uint8_t)v28) {
                                    v49 = (uint8_t)v27;
                                    v50 = ((struct s_141f8bb40_0 *)(((char *)((void *)v30)) + v49 * 72));
                                    v51 = (uint8_t)v28 - v49 + 1;
                                    do {
                                        sub_1455a6da0(v50, ((struct s_142ba9da0_35 *)(v25->f0x0_64)), v25->f0xa_16);
                                        v50 = ((struct s_141f8bb40_0 *)(((char *)((void *)v50)) + 72));
                                        v51 = v51 - 1;
                                    } while (v51 != 0);
                                }
                                v52 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                v53 = (uint32_t)sub_1455a0840(v52);
                                *(uint32_u *)&local_d8[80] = v53;
                                if (v53 != 0) {
                                    v54 = 0;
                                    do {
                                        *(uint32_u *)&local_d8[72] = (uint32_t)sub_14211ccb0(v52, v54);
                                        v55 = (uint32_t)sub_14211cc80(v52, v54);
                                        v56 = sub_14211cc50(v52, v54);
                                        v57 = (uint32_t)sub_14211cc20(v52, v54);
                                        v58 = v24->f0xd4_32;
                                        if (v58 != v24->f0xd0_32) {
                                            v59 = v58;
                                            v60 = (void *)v24->f0xd8_64;
                                        } else {
                                            v61 = (v58 < 2 ? 1 : v58 >> 1) + v58;
                                            v60 = (void *)sub_144d9c140(8, (uint64_t)v61 << 4);
                                            v62 = v24->f0xd4_32;
                                            if (v62 != 0) {
                                                memcpy(v60, ((void *)(v24->f0xd8_64)), (uint64_t)v62 << 4);
                                            }
                                            v63 = v24->f0xd8_64;
                                            if (v63 != 0) {
                                                sub_144d9c130(v63);
                                            }
                                            v24 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                            v52 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                            v24->f0xd8_64 = (uint64_t)v60;
                                            v24->f0xd0_32 = v61;
                                            v59 = v24->f0xd4_32;
                                        }
                                        v64 = *(uint32_u *)&local_d8[72];
                                        v65 = v54 + 1;
                                        v24->f0xd4_32 = v59 + 1;
                                        v66 = ((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 4);
                                        *(uint32_u *)v66 = v56;
                                        *(uint32_u *)(((char *)(v66)) + 4) = v57;
                                        *(uint32_u *)(((char *)(v66)) + 8) = v64;
                                        *(uint32_u *)(((char *)(v66)) + 12) = v55;
                                        v54 = v65;
                                    } while (*(uint32_u *)&local_d8[80] != v54);
                                }
                                v67 = (uint32_t)sub_1455a0860(v52);
                                *(uint32_u *)&local_d8[80] = v67;
                                if (v67 == 0) goto continue_b41;
                                v68 = 0;
                                do {
                                    *(uint32_u *)&local_d8[72] = (uint32_t)sub_14211cd70(v52, v68);
                                    v69 = (uint32_t)sub_14211cd40(v52, v68);
                                    v70 = sub_14211cd10(v52, v68);
                                    v71 = (uint32_t)sub_14211cce0(v52, v68);
                                    v72 = v24->f0xf4_32;
                                    if (v72 != v24->f0xf0_32) {
                                        v73 = v72;
                                        v74 = (void *)v24->f0xf8_64;
                                    } else {
                                        v75 = (v72 < 2 ? 1 : v72 >> 1) + v72;
                                        v74 = (void *)sub_144d9c140(8, (uint64_t)v75 << 4);
                                        v76 = v24->f0xf4_32;
                                        if (v76 != 0) {
                                            memcpy(v74, ((void *)(v24->f0xf8_64)), (uint64_t)v76 << 4);
                                        }
                                        v77 = v24->f0xf8_64;
                                        if (v77 != 0) {
                                            sub_144d9c130(v77);
                                        }
                                        v24 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                        v52 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                        v24->f0xf8_64 = (uint64_t)v74;
                                        v24->f0xf0_32 = v75;
                                        v73 = v24->f0xf4_32;
                                    }
                                    v78 = *(uint32_u *)&local_d8[72];
                                    v79 = v68 + 1;
                                    v24->f0xf4_32 = v73 + 1;
                                    v80 = ((char *)(v74)) + ((uint64_t)(uint32_t)v73 << 4);
                                    *(uint32_u *)v80 = v70;
                                    *(uint32_u *)(((char *)(v80)) + 4) = v71;
                                    *(uint32_u *)(((char *)(v80)) + 8) = v78;
                                    *(uint32_u *)(((char *)(v80)) + 12) = v69;
                                    v68 = v79;
                                } while (*(uint32_u *)&local_d8[80] != v68);
                            continue_b41:
                                v25 = (struct s_142ba9da0_32 *)(*(uint64_u *)&local_d8[56] + 16);
                            } while ((uint64_t)v25 != *(uint64_u *)&local_d8[16]);
                        }
                        v81 = ((struct s_142ba9da0_37 *)(*(ptr_u *)&local_d8[24]));
                        v82 = v81->f0x14_32;
                        if (v82 == 0) goto L_b101;
                        v83 = (struct s_142ba9da0_38 *)v81->f0x18_64;
                        *(ptr_u *)&local_d8[72] = ((char *)((void *)v83)) + (uint64_t)v82 * 12;
                        for (;;) {
                            v84 = v83->f0x4_64;
                            v85 = v83->f0x0_32;
                            v86 = (uint8_t)v84 & 0x7f;
                            v87 = (uint32_t)v84 >> 7;
                            for (;;) {
                                v88 = *(uint32_u *)local_1af8;
                                v89 = *(ptr_u *)&local_1af8[16];
                                if (v88 == 0) {
                                    v90 = 0;
                                    v91 = 0;
                                } else {
                                    v92 = v88 - 1;
                                    v93 = v92 & v87;
                                    for (;;) {
                                        v94 = ((char *)(v89)) + (uint64_t)v93 * 208;
                                        v95 = *(uint128_t *)v94;
                                        v96 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v95));
                                        if (v96 != 0) {
                                            v97 = ((char *)(v94)) + 16;
                                            v98 = (uint16_t)v96;
                                            do {
                                                v99 = ((char *)(v97)) + (uint64_t)ctz32(v98) * 12;
                                                if (*(uint32_u *)(((char *)(v99)) + 4) == (uint32_t)v84 && *(uint32_u *)v99 == v85) goto break_b100;
                                                v100 = (v98 - 1) & v98;
                                                v98 = v100;
                                            } while (v98 != 0);
                                        }
                                        v101 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                                        if (v101 != 0) break;
                                        v93 = (v93 + 1) & v92;
                                    }
                                    v102 = *(uint32_u *)&local_1af8[4];
                                    if (v102 != v88 * 1392 / 100) {
                                        v103 = ctz32(v101);
                                        *(uint8_t *)(((char *)(v94)) + v103) = v86;
                                        *(uint32_u *)&local_1af8[4] = *(uint32_u *)&local_1af8[4] + 1;
                                        v104 = (v93 << 4) | v103;
                                        v105 = *(ptr_u *)&local_1af8[16];
                                        v106 = *(uint32_u *)local_1af8 << 4;
                                        if (v104 == v106) {
                                            v107 = v104;
                                        } else {
                                            v107 = v104;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v105)) + (uint64_t)(v107 >> 4) * 208 + (v107 & 0xf)))) break;
                                                v108 = v107 + 1;
                                                if (v106 == v108) {
                                                    v107 = v106;
                                                    break;
                                                }
                                                v107 = v108;
                                            }
                                        }
                                        v109 = (uint64_t)v105 + (uint64_t)(v107 >> 4) * 208 + (uint64_t)(v107 & 0xf) * 12;
                                        *(uint32_u *)(v109 + 16) = v85;
                                        *(uint64_u *)(v109 + 20) = v84;
                                        break;
                                    }
                                    v90 = v102;
                                    v91 = v88;
                                }
                                v110 = v90 << 1;
                                v111 = mulhi_u64((uint64_t)(v110 < 17 ? 16 : v110) * 100 + 86, 0x2f149902f149903) - 1;
                                v112 = (v111 >> 1) | v111;
                                v113 = (v112 >> 2) | v112;
                                v114 = (v113 >> 4) | v113;
                                v115 = (v114 >> 8) | v114;
                                v116 = (v115 >> 16) | v115;
                                *(uint64_u *)&local_d8[88] = (v116 + 1) >> 4;
                                if (v116 < 527) {
                                    v117 = (uint64_t)local_1ad8;
                                } else {
                                    v117 = sub_144d9c140(16, *(uint64_u *)&local_d8[88] * 208);
                                }
                                *(uint64_u *)&local_1af8[16] = v117;
                                *(ptr_u *)&local_d8[56] = ((char *)(v89)) + (uint64_t)v91 * 208;
                                v118 = *(uint64_u *)&local_d8[88];
                                *(uint32_u *)local_1af8 = v118;
                                v119 = v118 * 208;
                                v120 = 0;
                                do {
                                    *(uint64_u *)(v117 + v120) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v117 + v120))) + 8) = 0x8080808080808080;
                                    v120 = v120 + 208;
                                } while (v119 != v120);
                                *(ptr_u *)&local_d8[88] = v89;
                                if (v91 != 0) {
                                    do {
                                        v121 = *(ptr_u *)&local_d8[88];
                                        v122 = ((char *)(v121)) + 16;
                                        *(ptr_u *)&local_d8[80] = v122;
                                        v123 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v121)) + v123))) goto continue_b91;
                                            v124 = *(ptr_u *)&local_1af8[16];
                                            v125 = v123 * 12;
                                            v126 = *(uint32_u *)(((char *)(v122)) + v125 + 4);
                                            v127 = *(uint32_u *)local_1af8 - 1;
                                            v128 = (v126 >> 7) & v127;
                                            for (;;) {
                                                v129 = ((char *)(v124)) + v128 * 208;
                                                v130 = *(uint128_t *)v129;
                                                v131 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                                if (v131 != 0) break;
                                                v128 = ((uint32_t)v128 + 1) & v127;
                                            }
                                            v122 = *(ptr_u *)&local_d8[80];
                                            v132 = ctz32(v131);
                                            *(uint8_t *)(((char *)(v129)) + v132) = (uint8_t)v126 & 0x7f;
                                            v133 = ((char *)(v122)) + v125;
                                            v134 = ((char *)(v129)) + v132 * 12;
                                            *(uint32_u *)(((char *)(v134)) + 24) = *(uint32_u *)(((char *)(v133)) + 8);
                                            *(uint64_u *)(((char *)(v134)) + 16) = *(uint64_u *)v133;
                                            v121 = *(ptr_u *)&local_d8[88];
                                            *(uint8_t *)(((char *)(v121)) + v123) = 128;
                                        continue_b91:
                                            v123 = v123 + 1;
                                        } while (v123 != 16);
                                        v135 = ((char *)(v121)) + 208;
                                        *(ptr_u *)&local_d8[88] = v135;
                                    } while ((uint64_t)v135 != *(uint64_u *)&local_d8[56]);
                                }
                                if (((v89 == NULL) | ((void *)local_1ad8 == v89)) == 0) {
                                    sub_144d9c130(((uint64_t)(v89)));
                                }
                            }
                        break_b100:
                            v83 = ((struct s_142ba9da0_38 *)(((char *)((void *)v83)) + 12));
                            if ((uint64_t)v83 == *(uint64_u *)&local_d8[72]) goto L_b101;
                        }
                    continue_142baa1bb:
                        v136 = (v17 - 1) & v17;
                        v17 = v136;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        L_b101:
            v137 = *(uint64_u *)&local_d8[48] + 4;
            *(uint64_u *)&local_d8[48] = v137;
        } while (v137 != *(uint64_u *)&local_d8[32]);
    }
    v138 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
    v139 = v138->f0xd4_32;
    v140 = (struct s_14554c170_0 *)v138->f0xd8_64;
    sub_14554c170(v140, ((char *)((void *)v140)) + (v139 << 4), v139);
    v141 = v138->f0xd4_32;
    if (v141 != 0) {
        v142 = (struct s_14554c170_0 *)v138->f0xd8_64;
        v143 = (uint64_t)v141 << 4;
        v144 = ((char *)((void *)v142)) + v143;
        v145 = ((char *)((void *)v142)) - 16;
        v146 = v143 - 16;
        v147 = 0;
        while (v146 != v147) {
            v148 = ((char *)((void *)v142)) + v147;
            v149 = *(uint64_u *)v148;
            v150 = v147 + 16;
            if (v149 != *(uint64_u *)(((char *)(v148)) + 16)) {
                v147 = v150;
                continue;
            }
            if (*(uint64_u *)(((char *)(v148)) + 8) != *(uint64_u *)(((char *)(v148)) + 24)) {
                v147 = v150;
                continue;
            }
            v151 = ((char *)(v145)) + v147;
            v152 = ((char *)(v151)) + 16;
            if ((uint64_t)v151 + 48 != (uint64_t)v144) {
                do {
                    v153 = ((char *)((void *)v142)) + v150;
                    v154 = *(uint64_u *)(((char *)(v153)) + 16);
                    if (v149 != v154 || *(uint64_u *)(((char *)(v152)) + 8) != *(uint64_u *)(((char *)(v153)) + 24)) {
                        v155 = ((char *)(v152)) + 16;
                        *(uint64_u *)v155 = v154;
                        *(uint64_u *)(((char *)(v152)) + 24) = *(uint64_u *)(((char *)(v153)) + 24);
                        v152 = v155;
                    }
                    v150 = v150 + 16;
                    v149 = v154;
                } while (v146 != v150);
            }
            v156 = ((char *)(v152)) + 16;
            if (v156 == v144) break;
            v138->f0xd4_32 = v141 - (uint32_t)(((uint64_t)v144 - (uint64_t)v156) >> 4);
            break;
        }
    }
    v157 = v138->f0xe4_32;
    v158 = (struct s_14554c170_0 *)v138->f0xe8_64;
    sub_14554c170(v158, ((char *)((void *)v158)) + (v157 << 4), v157);
    v159 = v138->f0xe4_32;
    if (v159 != 0) {
        v160 = (struct s_14554c170_0 *)v138->f0xe8_64;
        v161 = (uint64_t)v159 << 4;
        v162 = ((char *)((void *)v160)) + v161;
        v163 = ((char *)((void *)v160)) - 16;
        v164 = v161 - 16;
        v165 = 0;
        while (v164 != v165) {
            v166 = ((char *)((void *)v160)) + v165;
            v167 = *(uint64_u *)v166;
            v168 = v165 + 16;
            if (v167 != *(uint64_u *)(((char *)(v166)) + 16)) {
                v165 = v168;
                continue;
            }
            if (*(uint64_u *)(((char *)(v166)) + 8) != *(uint64_u *)(((char *)(v166)) + 24)) {
                v165 = v168;
                continue;
            }
            v169 = ((char *)(v163)) + v165;
            v170 = ((char *)(v169)) + 16;
            if ((uint64_t)v169 + 48 != (uint64_t)v162) {
                do {
                    v171 = ((char *)((void *)v160)) + v168;
                    v172 = *(uint64_u *)(((char *)(v171)) + 16);
                    if (v167 != v172 || *(uint64_u *)(((char *)(v170)) + 8) != *(uint64_u *)(((char *)(v171)) + 24)) {
                        v173 = ((char *)(v170)) + 16;
                        *(uint64_u *)v173 = v172;
                        *(uint64_u *)(((char *)(v170)) + 24) = *(uint64_u *)(((char *)(v171)) + 24);
                        v170 = v173;
                    }
                    v168 = v168 + 16;
                    v167 = v172;
                } while (v164 != v168);
            }
            v174 = ((char *)(v170)) + 16;
            if (v174 == v162) break;
            v138->f0xe4_32 = v159 - (uint32_t)(((uint64_t)v162 - (uint64_t)v174) >> 4);
            break;
        }
    }
    v175 = v138->f0xf4_32;
    v176 = (struct s_14554c170_0 *)v138->f0xf8_64;
    sub_14554c170(v176, ((char *)((void *)v176)) + (v175 << 4), v175);
    v177 = v138->f0xf4_32;
    if (v177 != 0) {
        v178 = (struct s_14554c170_0 *)v138->f0xf8_64;
        v179 = (uint64_t)v177 << 4;
        v180 = ((char *)((void *)v178)) + v179;
        v181 = ((char *)((void *)v178)) - 16;
        v182 = v179 - 16;
        v183 = 0;
        while (v182 != v183) {
            v184 = ((char *)((void *)v178)) + v183;
            v185 = *(uint64_u *)v184;
            v186 = v183 + 16;
            if (v185 != *(uint64_u *)(((char *)(v184)) + 16)) {
                v183 = v186;
                continue;
            }
            if (*(uint64_u *)(((char *)(v184)) + 8) != *(uint64_u *)(((char *)(v184)) + 24)) {
                v183 = v186;
                continue;
            }
            v187 = ((char *)(v181)) + v183;
            v188 = ((char *)(v187)) + 16;
            if ((uint64_t)v187 + 48 != (uint64_t)v180) {
                do {
                    v189 = ((char *)((void *)v178)) + v186;
                    v190 = *(uint64_u *)(((char *)(v189)) + 16);
                    if (v185 != v190 || *(uint64_u *)(((char *)(v188)) + 8) != *(uint64_u *)(((char *)(v189)) + 24)) {
                        v191 = ((char *)(v188)) + 16;
                        *(uint64_u *)v191 = v190;
                        *(uint64_u *)(((char *)(v188)) + 24) = *(uint64_u *)(((char *)(v189)) + 24);
                        v188 = v191;
                    }
                    v186 = v186 + 16;
                    v185 = v190;
                } while (v182 != v186);
            }
            v192 = ((char *)(v188)) + 16;
            if (v192 == v180) break;
            v138->f0xf4_32 = v177 - (uint32_t)(((uint64_t)v180 - (uint64_t)v192) >> 4);
            break;
        }
    }
    v193 = 3;
    do {
        v194 = ((struct s_140075fa0_33 *)(*(ptr_u *)(((char *)((void *)v138)) + (v193 << 3))));
        if (v194 != NULL) {
            sub_144eb1450(v194);
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v194)) + 72)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v194)) + 144)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v194)) + 216)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v194)) + 288)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v194)) + 360)));
        }
        v193 = v193 + 1;
    } while (v193 != 24);
    v195 = (void *)v138->f0x8_64;
    v196 = *(uint8_t *)(((char *)(v195)) + (uint64_t)*(uint8_t *)&g_1499a9fe8 * 6 + 24);
    if (v196 != 30) {
        v197 = ((struct s_142ba9da0_39 *)(*(ptr_u *)(((char *)(v195)) + ((uint64_t)v196 << 3) + 160)));
        if (v197 != NULL) {
            v198 = (void *)v197->f0x18_64;
            v199 = *(uint8_t *)(((char *)(v198)) + *(uint8_t *)&g_14a95df30 + 192);
            if (v199 != 255) {
                v200 = ((struct s_1454f9a40_0 *)(*(ptr_u *)(((char *)(v198)) + ((uint64_t)v199 << 3) + 16)));
                if (v200 != NULL) {
                    v201 = ((uint64_t)*(uint32_u *)&local_1af8[4] * 12 + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v202 = (uint64_t)local_1af8 - v201;
                    v203 = *(uint32_u *)local_1af8;
                    v204 = *(ptr_u *)&local_1af8[16];
                    v205 = v203 << 4;
                    if (v205 == 0) {
                        v206 = 0;
                    } else {
                        v206 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v204)) + (uint64_t)(v206 >> 4) * 208 + (v206 & 0xf)))) break;
                            v207 = v206 + 1;
                            if (v205 == v207) {
                                v206 = v205;
                                break;
                            }
                            v206 = v207;
                        }
                    }
                    v208 = v203 & 0xfffffff;
                    v209 = v208 * 208;
                    v210 = (uint64_t)(v206 >> 4) * 208 + (v206 & 0xf) * 12;
                    if (v210 == v209) {
                        v211 = 0;
                    } else {
                        v212 = v209 + 16;
                        v213 = v210 + 16;
                        v211 = 0;
                        do {
                            v214 = ((char *)(v204)) + v213;
                            v215 = v202 + (uint64_t)v211 * 12;
                            *(uint32_u *)(v215 + 8) = *(uint32_u *)(((char *)(v214)) + 8);
                            *(uint64_u *)v215 = *(uint64_u *)v214;
                            v216 = v206 == v205;
                            for (;;) {
                                if (v216) {
                                    v217 = v208;
                                    v218 = 0;
                                    v206 = v205;
                                    break;
                                }
                                for (;;) {
                                    v219 = v206 + 1;
                                    if (v219 >= v205) {
                                        v216 = v219 == v205;
                                        v206 = v219;
                                        break;
                                    }
                                    v217 = v219 >> 4;
                                    v218 = v219 & 0xf;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v204)) + v217 * 208 + v218))) {
                                        v206 = v219;
                                        goto break_b157;
                                    }
                                    v206 = v219;
                                }
                            }
                        break_b157:
                            v211 = v211 + 1;
                            v213 = v217 * 208 + v218 * 12 + 16;
                        } while (v213 != v212);
                    }
                    *(uint64_u *)local_d8 = v202;
                    *(uint32_u *)&local_d8[8] = v211;
                    sub_1454f9a40(v200, ((struct s_14001b020_1 *)(local_d8)));
                    v138 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                }
            }
        }
    }
    v138->f0x104_8 = 0;
    v220 = *(ptr_u *)&local_1af8[16];
    v221 = *(uint32_u *)local_1af8;
    if (v221 != 0) {
        v222 = (uint64_t)v221 * 208;
        v223 = 0;
        do {
            v224 = ((char *)(v220)) + v223;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v224)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v224)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v224)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v224)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v224)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v224)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v224)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v224)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v224)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v224)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v224)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v224)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v224)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v224)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v224)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v223 = v223 + 208;
        } while (v222 != v223);
        v220 = *(ptr_u *)&local_1af8[16];
    }
    *(uint32_u *)&local_1af8[4] = 0;
    if ((void *)local_1ad8 != v220 && v220 != NULL) {
        sub_144d9c130(((uint64_t)(v220)));
    }
    return;
}
