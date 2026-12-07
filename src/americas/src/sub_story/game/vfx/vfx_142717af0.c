#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142717af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8100.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1452a1060.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1500.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2530.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2580.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d27a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142717af0(struct s_142717af0_0 *a1, struct s_142717af0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc4_32;
    if (v1 != a1->f0xc0_32) {
        a2->f0x11c_32 = a2->f0x11c_32 + 1;
        a1->f0xc4_32 = v1 + 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 200) = a2;
    }
    return;
}

void *sub_142717b20(struct s_142717b20_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142717b20_32 *v3;

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 200);
        if (v3->f0x28_32 == a2->f0x28_32 && v3->f0xd0_32 == a3->f0x0_32 && v3->f0xd4_32 == a3->f0x4_32 && v3->f0xd8_32 == a3->f0x8_32 && v3->f0xdc_32 == a3->f0xc_32 && v3->f0xe0_32 == a3->f0x10_32 && v3->f0xe4_32 == a3->f0x14_32 && v3->f0xe8_32 == a3->f0x18_32 && v3->f0xec_32 == a3->f0x1c_32 && v3->f0xf0_32 == a3->f0x20_32 && v3->f0xf4_32 == a3->f0x24_32 && v3->f0xf8_32 == a3->f0x28_32 && v3->f0xfc_32 == a3->f0x2c_32 && v3->f0x100_32 == a3->f0x30_32 && v3->f0x104_32 == a3->f0x34_32 && v3->f0x108_32 == a3->f0x38_32 && v3->f0x10c_32 == a3->f0x3c_32 && v3->f0x110_32 == a3->f0x40_32 && v3->f0x114_32 == a3->f0x44_32) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            v3 = NULL;
            break;
        }
    }
    return (void *)v3;
}

uint64_t sub_142717c60(struct s_142717af0_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3)
{
    struct s_142717c60_33 *v1;

    sub_140004b40(&g_1477bc190);
    v1 = (struct s_142717c60_33 *)sub_142717b20(a1, a2, a3);
    if (v1 == NULL) {
        v1 = (struct s_142717c60_33 *)sub_144f97130(288);
        if (v1 != NULL) {
            *(uint64_u *)((void *)v1 + 24) = 0;
            *(uint32_u *)((void *)v1 + 32) = 0;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint32_u *)((void *)v1 + 88) = 0;
            *(uint32_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)v1 = 0;
            *(uint32_u *)((void *)v1 + 72) = 0;
            *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
            }
            v1->f0x11c_32 = 0;
            *(uint128_u *)((void *)v1 + 184) = 0;
            *(uint32_u *)((void *)v1 + 200) = 0;
            *(v256_u *)((void *)v1 + 239) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 207) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 249) = v256(0, 0, 0, 0);
            sub_142717db0(v1, a2, a3);
            sub_142717af0(a1, v1);
        }
    } else {
        v1->f0x11c_32 = v1->f0x11c_32 + 1;
    }
    sub_144d9dab0(&g_1477bc190);
    return (uint64_t)v1;
}

void sub_142717db0(struct s_142717db0_0 *a1, struct s_142717db0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint64_t v1, v3, v4, v5, v10, v14, v17, v18, v19, v24, v25, v30, v36, v37, v44, v45, v50, v56, v57,
        v61, v63, v65, v66, v71, v80, v81, v82, v89, v91, v95, v96, v101, v102, v109, v111, v112, v117,
        v123, v126, v133, v135, v137, v139, v141, v150, v152, v166, v168;
    uint32_t v2, v6, v69, v72, v77, v79, v83, v85, v88, v93, v97, v100, v103, v105, v108, v115, v118,
        v124, v125, v127, v129, v132, v138, v143, v144, v146, v149, v154, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v167, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197;
    struct s_142717db0_32 *v7;
    struct s_142717db0_33 *v8, *v11;
    uint128_t v9, v23, v28, v35, v39, v43, v48, v55, v59;
    uint16_t v12, v15, v68, v70, v114, v116;
    struct s_142717db0_34 *v13, *v20, *v98, *v140;
    void *v16, *v21, *v22, *v26, *v27, *v31, *v32, *v33, *v34, *v41, *v42, *v46, *v47, *v51, *v52, *v53,
        *v54, *v62, *v64, *v73, *v74, *v75, *v84, *v86, *v87, *v99, *v104, *v106, *v107, *v119, *v120,
        *v121, *v128, *v130, *v131, *v142, *v145, *v147, *v148, *v198;
    v256_t v29, v38, v40, v49, v58, v60;
    struct s_142717db0_35 *v67;
    struct s_142717db0_38 *v76;
    struct s_142717db0_39 *v78;
    struct s_1454d2580_0 *v90;
    struct s_142717db0_36 *v92;
    struct s_142717db0_37 *v94;
    struct s_1454d2580_0 *v110;
    struct s_142717db0_40 *v113;
    struct s_142717db0_41 *v122, *v136;
    struct s_1454d2580_0 *v134;
    struct s_1454d2580_0 *v151;
    struct s_142717db0_42 *v153;
    struct s_142717db0_44 *v155;
    struct s_142717db0_45 *v169;
    struct s_142717db0_46 *v170;
    uint8_t local_11a8[288];
    uint8_t local_1088[32];
    uint8_t local_1068[4096];

    __chkstk();
    v1 = *(uint64_u *)&g_1492c7410;
    *(ptr_u *)&local_11a8[64] = a2;
    v2 = a2->f0x28_32;
    *(ptr_u *)&local_11a8[48] = a1;
    a1->f0x28_32 = v2;
    *(v256_u *)&local_11a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11a8[56] = v1;
    *(v256_u *)&local_11a8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[144] = v256(0, 0, 0, 0);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 2;
        v6 = *(uint32_u *)(a3 + v5);
        if (v6 == 0) goto continue_b4;
        v7 = *(ptr_u *)&local_11a8[56];
        *(uint32_u *)(*(uint64_u *)&local_11a8[48] + v5 + 208) = v6;
        v1 = sub_1452a1500(v7->f0x28_64, v7->f0x30_16, v6);
        *(uint64_u *)(local_11a8 + (v3 << 3) + 144) = v1;
        if (v1 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | *(uint8_t *)(v1 + 144));
            if (*(uint8_t *)(v1 + 145) != 0) break;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 != 18);
    *(uint64_u *)&local_11a8[104] = v4;
    v8 = (struct s_142717db0_33 *)((v1 & 0xffffffffffffff00) | 1);
    v9 = v_eq32x4(xmm7, xmm7);
    *(uint32_u *)&local_11a8[36] = (uint32_t)(uint64_t)v8;
    v10 = 0;
    v11 = NULL;
    v12 = 0;
    v13 = NULL;
    do {
        v14 = *(uint64_u *)(local_11a8 + (v10 << 3) + 144);
        if (v14 == 0) goto continue_b47;
        v8 = (struct s_142717db0_33 *)sub_14001cef0(v14);
        v15 = v8->f0x8_16;
        if (v15 == 0) goto continue_b47;
        v16 = (void *)v8->f0x0_64;
        *(uint64_u *)&local_11a8[40] = v10;
        v17 = (uint32_t)v15 << 2;
        v18 = 0;
        do {
            if ((uint16_t)(uint64_t)v11 != v12) goto continue_b45;
            v19 = (uint64_t)v12 << 3;
            v20 = (struct s_142717db0_34 *)sub_144d9c140(4, v19 + 128);
            memcpy(v20, v13, v19);
            v21 = (void *)v20 + v19;
            v22 = v21 + 8;
            v23 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
            v24 = v_truncsats32to16x4(v_eq64x2(v23, 0));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v9);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            v26 = v21 + 16;
            v27 = v21 + 24;
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            v28 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v23), v256(0, 0, 0, 0)));
            v29 = concat256_128(v28, v28);
            v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            v31 = v21 + 48;
            v32 = v21 + 56;
            v33 = v21 + 32;
            v34 = v21 + 40;
            v35 = v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2);
            v36 = v_truncsats32to16x4(v_eq64x2(v35, 0));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v9);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)v33 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)v34 = 0;
            }
            v38 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v35), v256(0, 0, 0, 0));
            v39 = v_truncsats32to16x8(v38);
            v40 = concat256_128(v39, v39);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)v31 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint32_u *)v32 = 0;
            }
            v41 = v21 + 64;
            v42 = v21 + 72;
            v43 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
            v44 = v_truncsats32to16x4(v_eq64x2(v43, 0));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v9);
            if (((uint8_t)v45 & 1) != 0) {
                *(uint32_u *)v41 = 0;
            }
            v46 = v21 + 80;
            v47 = v21 + 88;
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint32_u *)v42 = 0;
            }
            v48 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2), v43), v256(0, 0, 0, 0)));
            v49 = concat256_128(v48, v48);
            v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v50 & 1) != 0) {
                *(uint32_u *)v46 = 0;
            }
            if (((uint8_t)(v50 >> 16) & 1) != 0) {
                *(uint32_u *)v47 = 0;
            }
            v51 = v21 + 96;
            v52 = v21 + 112;
            v53 = v21 + 104;
            v54 = v21 + 120;
            v55 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v53, 0, 2);
            v56 = v_truncsats32to16x4(v_eq64x2(v55, 0));
            v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v9);
            if (((uint8_t)(v57 >> 32) & 1) != 0) {
                *(uint32_u *)v51 = 0;
            }
            if (((uint8_t)(v57 >> 48) & 1) != 0) {
                *(uint32_u *)v53 = 0;
            }
            v58 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2), v55), v256(0, 0, 0, 0));
            v59 = v_truncsats32to16x8(v58);
            v60 = concat256_128(v59, v59);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint32_u *)v54 = 0;
            }
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v13 = v20;
            v12 = (uint32_t)v12 + 16;
        continue_b45:
            v8 = (struct s_142717db0_33 *)(uint64_t)(uint32_t)((uint64_t)v11 + 1);
            v61 = v18 + 4;
            v62 = (void *)v13 + ((uint64_t)(uint16_t)(uint64_t)v11 << 3);
            *(uint32_u *)v62 = *(uint32_u *)(v16 + v18);
            *(uint8_t *)(v62 + 4) = 1;
            v11 = v8;
            v18 = v61;
        } while (v17 != v18);
        v10 = *(uint64_u *)&local_11a8[40];
        *(uint32_u *)&local_11a8[36] = 0;
        v11 = v8;
    continue_b47:
        v10 = v10 + 1;
    } while (v10 != 18);
    v63 = (uint16_t)(uint64_t)v11;
    if ((*(uint8_t *)&local_11a8[36] & 1) == 0) {
        *(uint32_u *)&local_11a8[36] = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if ((uint16_t)(uint64_t)v11 != 0) {
            sub_141d4f830(v13, (void *)v13 + (v63 << 3), v63);
        }
    }
    v64 = *(ptr_u *)&local_11a8[48];
    *(uint32_u *)&local_11a8[32] = 0;
    *(uint32_u *)&local_11a8[40] = 0;
    *(v256_u *)(v64 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(v64 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v64 + 96) = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1088[24] = local_1068;
    *(uint64_u *)&local_1088[16] = 256;
    *(ptr_u *)&local_11a8[72] = (void *)v13 + (v63 << 3);
    v65 = 0;
    do {
        v66 = *(uint64_u *)(local_11a8 + (v65 << 3) + 144);
        *(uint64_u *)&local_11a8[112] = v65;
        if (v66 == 0) goto continue_b87;
        v67 = (struct s_142717db0_35 *)sub_1405926e0(v66);
        v68 = v67->f0x8_16;
        v69 = v68 + *(uint32_u *)&local_11a8[32];
        if (*(uint32_u *)&local_1088[16] >= v69) {
            v70 = v68;
        } else {
            if (v69 < 257) {
                v71 = (uint64_t)local_1068;
            } else {
                v71 = sub_144d9c140(8, (uint64_t)v69 << 4);
            }
            v72 = *(uint32_u *)&local_1088[20];
            v73 = *(ptr_u *)&local_1088[24];
            if (__builtin_expect(!!(v72 != 0), 1)) {
                memcpy(v71, v73, (uint64_t)v72 << 4);
                v73 = *(ptr_u *)&local_1088[24];
            }
            if (((v73 == NULL) | ((void *)local_1068 == v73)) == 0) {
                sub_144d9c130(v73);
            }
            *(uint64_u *)&local_1088[24] = v71;
            *(uint32_u *)&local_1088[16] = v69;
            v70 = v67->f0x8_16;
        }
        if (v70 == 0) goto continue_b87;
        v74 = (void *)v67->f0x0_64;
        v75 = v74 + ((uint64_t)v70 << 2);
        if (__builtin_expect(!!((*(uint8_t *)&local_11a8[36] & 1) == 0), 0)) {
            do {
                v76 = *(ptr_u *)&local_11a8[56];
                v77 = *(uint32_u *)v74;
                v78 = (struct s_142717db0_39 *)sub_1454d2530(v76->f0x40_64, v76->f0x48_16, v77);
                if (v78 == NULL) goto continue_b86;
                if ((uint16_t)(uint64_t)v11 != 0) {
                    v79 = v78->f0x8_32;
                    v80 = 0;
                    do {
                        if (*(uint32_u *)((void *)v13 + (v80 << 3)) == v79) goto continue_b86;
                        v80 = v80 + 1;
                    } while (v63 != v80);
                }
                v81 = VCALL(v78, 2)(v78, __noarg, v77);
                v82 = sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v81);
                if ((int32_t)v81 > 700 || (uint8_t)v82 != 0) goto continue_b86;
                v83 = *(uint32_u *)&local_1088[20];
                v84 = *(ptr_u *)&local_1088[24];
                *(uint32_u *)&local_1088[20] = v83 + 1;
                v85 = *(uint32_u *)&local_11a8[40];
                if (v84 != NULL) {
                    v86 = v84 + ((uint64_t)v83 << 4);
                    *(uint32_u *)v86 = v81;
                    *(uint16_u *)(v86 + 4) = v85;
                    *(ptr_u *)(v86 + 8) = v78;
                }
                v87 = (void *)v78->f0x0_64;
                *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                v88 = v85 + 1;
                *(uint32_u *)&local_11a8[40] = v88;
                v89 = VTCALL(v87, 2)(v78, v88);
                v90 = *(ptr_u *)&local_11a8[48];
                v91 = (uint64_t)v90 + ((uint64_t)((uint32_t)v89 >> 5) << 2) + 96;
                *(uint32_u *)v91 = *(uint32_u *)v91 | ((uint32_t)1 << ((uint8_t)v89 & 0x1f));
                sub_1454d2580(v90, v78);
            continue_b86:
                v74 = v74 + 4;
            } while (v74 != v75);
        } else {
            do {
                v92 = *(ptr_u *)&local_11a8[56];
                v93 = *(uint32_u *)v74;
                v94 = (struct s_142717db0_37 *)sub_1454d2530(v92->f0x40_64, v92->f0x48_16, v93);
                if (v94 == NULL) goto continue_b74;
                if ((uint16_t)(uint64_t)v11 == 0) {
                    v95 = __clobbered_rdx;
                    v96 = v93;
                } else {
                    v97 = v94->f0x8_32;
                    v95 = v63;
                    v98 = v13;
                    do {
                        v96 = v95 >> 1;
                        v99 = (void *)v98 + (v96 << 3);
                        v100 = *(uint32_u *)v99;
                        v95 = v100 >= v97 ? v96 : ~v96 + v95;
                        v98 = (struct s_142717db0_34 *)(v100 < v97 ? (uint64_t)v99 + 8 : (uint64_t)v98);
                    } while ((int64_t)v95 > 0);
                    if ((uint64_t)v98 != *(uint64_u *)&local_11a8[72] && v98->f0x0_32 == v97) goto continue_b74;
                }
                v101 = VCALL(v94, 2)(v94, v95, v96);
                v102 = sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v101);
                if ((int32_t)v101 > 700 || (uint8_t)v102 != 0) goto continue_b74;
                v103 = *(uint32_u *)&local_1088[20];
                v104 = *(ptr_u *)&local_1088[24];
                *(uint32_u *)&local_1088[20] = v103 + 1;
                v105 = *(uint32_u *)&local_11a8[40];
                if (__builtin_expect(!!(v104 != NULL), 0)) {
                    v106 = v104 + ((uint64_t)v103 << 4);
                    *(uint32_u *)v106 = v101;
                    *(uint16_u *)(v106 + 4) = v105;
                    *(ptr_u *)(v106 + 8) = v94;
                }
                v107 = (void *)v94->f0x0_64;
                *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                v108 = v105 + 1;
                *(uint32_u *)&local_11a8[40] = v108;
                v109 = VTCALL(v107, 2)(v94, v108);
                v110 = *(ptr_u *)&local_11a8[48];
                v111 = (uint64_t)v110 + ((uint64_t)((uint32_t)v109 >> 5) << 2) + 96;
                *(uint32_u *)v111 = *(uint32_u *)v111 | ((uint32_t)1 << ((uint8_t)v109 & 0x1f));
                sub_1454d2580(v110, v94);
            continue_b74:
                v74 = v74 + 4;
            } while (v74 != v75);
        }
    continue_b87:
        v112 = *(uint64_u *)&local_11a8[112];
        v65 = v112 + 1;
    } while (v112 != 17);
    if ((*(uint8_t *)&local_11a8[104] & 1) == 0) {
        v113 = *(ptr_u *)&local_11a8[64];
        do {
            v114 = v113->f0x20_16;
            v115 = v114 + *(uint32_u *)&local_11a8[32];
            if (*(uint32_u *)&local_1088[16] >= v115) {
                v116 = v114;
            } else {
                if (v115 < 257) {
                    v117 = (uint64_t)local_1068;
                } else {
                    v117 = sub_144d9c140(8, (uint64_t)v115 << 4);
                }
                v118 = *(uint32_u *)&local_1088[20];
                v119 = *(ptr_u *)&local_1088[24];
                if (v118 != 0) {
                    memcpy(v117, v119, (uint64_t)v118 << 4);
                    v119 = *(ptr_u *)&local_1088[24];
                }
                if (((v119 == NULL) | ((void *)local_1068 == v119)) == 0) {
                    sub_144d9c130(v119);
                }
                *(uint64_u *)&local_1088[24] = v117;
                *(uint32_u *)&local_1088[16] = v115;
                v116 = v113->f0x20_16;
            }
            *(ptr_u *)&local_11a8[64] = v113;
            if (v116 == 0) goto continue_b122;
            v120 = (void *)v113->f0x18_64;
            v121 = v120 + ((uint64_t)v116 << 3);
            if (__builtin_expect(!!((*(uint8_t *)&local_11a8[36] & 1) == 0), 0)) {
                do {
                    v122 = *(ptr_u *)v120;
                    v123 = VCALL(v122, 2)(v122);
                    if ((int32_t)v123 > 700) goto continue_b121;
                    if ((uint8_t)sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v123) != 0) goto continue_b121;
                    v124 = *(uint32_u *)&local_11a8[40];
                    if ((uint16_t)(uint64_t)v11 != 0) {
                        v125 = v122->f0x8_32;
                        v126 = 0;
                        do {
                            if (*(uint32_u *)((void *)v13 + (v126 << 3)) == v125) goto continue_b121;
                            v126 = v126 + 1;
                        } while (v63 != v126);
                    }
                    v127 = *(uint32_u *)&local_1088[20];
                    v128 = *(ptr_u *)&local_1088[24];
                    v129 = v127 + 1;
                    *(uint32_u *)&local_1088[20] = v129;
                    if (v128 != NULL) {
                        v130 = v128 + ((uint64_t)v127 << 4);
                        *(uint32_u *)v130 = v123;
                        *(uint16_u *)(v130 + 4) = v124;
                        *(ptr_u *)(v130 + 8) = v122;
                    }
                    v131 = (void *)v122->f0x0_64;
                    *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                    v132 = v124 + 1;
                    *(uint32_u *)&local_11a8[40] = v132;
                    v133 = VTCALL(v131, 2)(v122, v129, v132);
                    v134 = *(ptr_u *)&local_11a8[48];
                    v135 = (uint64_t)v134 + ((uint64_t)((uint32_t)v133 >> 5) << 2) + 96;
                    *(uint32_u *)v135 = *(uint32_u *)v135 | ((uint32_t)1 << ((uint8_t)v133 & 0x1f));
                    sub_1454d2580(v134, v122);
                continue_b121:
                    v120 = v120 + 8;
                } while (v120 != v121);
            } else {
                do {
                    v136 = *(ptr_u *)v120;
                    v137 = VCALL(v136, 2)(v136);
                    if ((int32_t)v137 > 700) goto continue_b110;
                    if ((uint8_t)sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v137) != 0) goto continue_b110;
                    if ((uint16_t)(uint64_t)v11 != 0) {
                        v138 = v136->f0x8_32;
                        v139 = v63;
                        v140 = v13;
                        do {
                            v141 = v139 >> 1;
                            v142 = (void *)v140 + (v141 << 3);
                            v143 = *(uint32_u *)v142;
                            v139 = v143 >= v138 ? v141 : ~v141 + v139;
                            v140 = (struct s_142717db0_34 *)(v143 < v138 ? (uint64_t)v142 + 8 : (uint64_t)v140);
                        } while ((int64_t)v139 > 0);
                        if ((uint64_t)v140 != *(uint64_u *)&local_11a8[72] && v140->f0x0_32 == v138) goto continue_b110;
                    }
                    v144 = *(uint32_u *)&local_1088[20];
                    v145 = *(ptr_u *)&local_1088[24];
                    *(uint32_u *)&local_1088[20] = v144 + 1;
                    v146 = *(uint32_u *)&local_11a8[40];
                    if (v145 != NULL) {
                        v147 = v145 + ((uint64_t)v144 << 4);
                        *(uint32_u *)v147 = v137;
                        *(uint16_u *)(v147 + 4) = v146;
                        *(ptr_u *)(v147 + 8) = v136;
                    }
                    v148 = (void *)v136->f0x0_64;
                    *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                    v149 = v146 + 1;
                    *(uint32_u *)&local_11a8[40] = v149;
                    v150 = VTCALL(v148, 2)(v136, v149);
                    v151 = *(ptr_u *)&local_11a8[48];
                    v152 = (uint64_t)v151 + ((uint64_t)((uint32_t)v150 >> 5) << 2) + 96;
                    *(uint32_u *)v152 = *(uint32_u *)v152 | ((uint32_t)1 << ((uint8_t)v150 & 0x1f));
                    sub_1454d2580(v151, v136);
                continue_b110:
                    v120 = v120 + 8;
                } while (v120 != v121);
            }
        continue_b122:
            v153 = *(ptr_u *)&local_11a8[56];
            v113 = (struct s_142717db0_40 *)sub_140ef8e20(v153->f0x10_64, v153->f0x18_16, *(uint32_u *)(*(uint64_u *)&local_11a8[64] + 44));
        } while (v113 != NULL);
    }
    v154 = *(uint32_u *)&local_1088[20];
    v155 = *(ptr_u *)&local_11a8[48];
    v156 = *(uint32_u *)&local_11a8[32];
    *(uint64_u *)local_1088 = *(uint64_u *)&local_1088[24];
    *(uint32_u *)&local_1088[8] = v154;
    sub_1454d27a0(v155, local_1088, v156);
    v157 = v155->f0x60_32;
    v158 = v155->f0x64_32;
    v159 = v155->f0x68_32;
    v160 = v155->f0x6c_32;
    v161 = v155->f0x70_32;
    v162 = v155->f0x74_32;
    v163 = v155->f0x78_32;
    v164 = v155->f0x7c_32;
    v165 = v155->f0x80_32;
    *(uint32_u *)&local_11a8[56] = v155->f0x84_32;
    *(uint32_u *)&local_11a8[32] = v155->f0x88_32;
    *(uint32_u *)&local_11a8[72] = v155->f0x8c_32;
    *(uint32_u *)&local_11a8[112] = v155->f0x90_32;
    *(uint32_u *)&local_11a8[36] = v155->f0x94_32;
    *(uint32_u *)&local_11a8[64] = v155->f0x98_32;
    *(uint32_u *)&local_11a8[104] = v155->f0x9c_32;
    *(uint32_u *)&local_11a8[100] = v155->f0xa0_32;
    *(uint32_u *)&local_11a8[96] = v155->f0xa4_32;
    *(uint32_u *)&local_11a8[92] = v155->f0xa8_32;
    *(uint32_u *)&local_11a8[88] = v155->f0xac_32;
    *(uint32_u *)&local_11a8[84] = v155->f0xb0_32;
    v166 = 0;
    v167 = v155->f0xb4_32;
    do {
        v168 = *(uint64_u *)(local_11a8 + (v166 << 3) + 144);
        if (v168 != 0) {
            *(uint32_u *)&local_11a8[124] = v165;
            *(uint32_u *)&local_11a8[132] = v161;
            *(uint32_u *)&local_11a8[128] = v164;
            *(uint32_u *)&local_11a8[40] = v167;
            *(uint64_u *)&local_11a8[136] = v166;
            v169 = (struct s_142717db0_45 *)sub_1452a14f0(v168);
            v170 = *(ptr_u *)&local_11a8[48];
            v171 = *(uint32_u *)&local_11a8[132];
            v172 = *(uint32_u *)&local_11a8[128];
            v173 = *(uint32_u *)&local_11a8[124];
            v174 = *(uint32_u *)&local_11a8[56];
            v175 = ~v169->f0x0_32 & v157;
            v170->f0x60_32 = v175;
            v176 = ~v169->f0x4_32 & v158;
            v170->f0x64_32 = v176;
            v177 = ~v169->f0x8_32 & v159;
            v170->f0x68_32 = v177;
            v178 = ~v169->f0xc_32 & v160;
            v170->f0x6c_32 = v178;
            v179 = ~v169->f0x10_32 & v171;
            v170->f0x70_32 = v179;
            v180 = ~v169->f0x14_32 & v162;
            v170->f0x74_32 = v180;
            v181 = ~v169->f0x18_32 & v163;
            v170->f0x78_32 = v181;
            v182 = ~v169->f0x1c_32 & v172;
            v170->f0x7c_32 = v182;
            v183 = ~v169->f0x20_32 & v173;
            v170->f0x80_32 = v183;
            v184 = ~v169->f0x24_32 & v174;
            v170->f0x84_32 = v184;
            *(uint32_u *)&local_11a8[56] = v184;
            v185 = ~v169->f0x28_32 & *(uint32_u *)&local_11a8[32];
            v170->f0x88_32 = v185;
            *(uint32_u *)&local_11a8[32] = v185;
            v186 = ~v169->f0x2c_32 & *(uint32_u *)&local_11a8[72];
            v170->f0x8c_32 = v186;
            *(uint32_u *)&local_11a8[72] = v186;
            v187 = ~v169->f0x30_32 & *(uint32_u *)&local_11a8[112];
            v170->f0x90_32 = v187;
            *(uint32_u *)&local_11a8[112] = v187;
            v188 = ~v169->f0x34_32 & *(uint32_u *)&local_11a8[36];
            v170->f0x94_32 = v188;
            *(uint32_u *)&local_11a8[36] = v188;
            v189 = ~v169->f0x38_32 & *(uint32_u *)&local_11a8[64];
            v170->f0x98_32 = v189;
            *(uint32_u *)&local_11a8[64] = v189;
            v190 = ~v169->f0x3c_32 & *(uint32_u *)&local_11a8[104];
            v170->f0x9c_32 = v190;
            *(uint32_u *)&local_11a8[104] = v190;
            v191 = ~v169->f0x40_32 & *(uint32_u *)&local_11a8[100];
            v170->f0xa0_32 = v191;
            *(uint32_u *)&local_11a8[100] = v191;
            v192 = ~v169->f0x44_32 & *(uint32_u *)&local_11a8[96];
            v170->f0xa4_32 = v192;
            *(uint32_u *)&local_11a8[96] = v192;
            v193 = ~v169->f0x48_32 & *(uint32_u *)&local_11a8[92];
            v170->f0xa8_32 = v193;
            *(uint32_u *)&local_11a8[92] = v193;
            v194 = ~v169->f0x4c_32 & *(uint32_u *)&local_11a8[88];
            v170->f0xac_32 = v194;
            *(uint32_u *)&local_11a8[88] = v194;
            v195 = ~v169->f0x50_32 & *(uint32_u *)&local_11a8[84];
            v170->f0xb0_32 = v195;
            v196 = *(uint32_u *)&local_11a8[40];
            *(uint32_u *)&local_11a8[84] = v195;
            *(uint32_u *)&local_11a8[40] = ~v169->f0x54_32 & v196;
            v197 = *(uint32_u *)&local_11a8[40];
            v170->f0xb4_32 = v197;
            v166 = *(uint64_u *)&local_11a8[136];
            v165 = v183;
            v161 = v179;
            v164 = v182;
            v162 = v180;
            v163 = v181;
            v157 = v175;
            v158 = v176;
            v159 = v177;
            v160 = v178;
            v167 = v197;
        }
        v166 = v166 + 1;
    } while (v166 != 18);
    *(uint32_u *)&local_1088[20] = 0;
    v198 = *(ptr_u *)&local_1088[24];
    if (((v198 == NULL) | ((void *)local_1068 == v198)) == 0) {
        sub_144d9c130(v198);
    }
    if (v12 != 0 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    return;
}
