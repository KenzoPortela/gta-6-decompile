#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14444e0e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/physics/physics_140653e30.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/system/system_1420f2750.h"
#include "americas/src/sub_story/game/physics/physics_1444324e0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_14444eca0.h"
#include "americas/src/sub_story/game/physics/physics_144896330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"
#include "americas/src/sub_story/game/physics/physics_1450b8240.h"
#include "americas/src/sub_story/game/physics/physics_145188870.h"
#include "americas/src/sub_story/game/audio/audio_1451e4b90.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/physics/physics_1453a4e90.h"
#include "americas/src/sub_story/game/physics/physics_1453d2f30.h"
#include "americas/src/sub_story/game/physics/physics_1453e9eb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"

void sub_14444e0e0(struct s_14444e0e0_0 *a1, void *a2)
{
    struct s_14444e0e0_32 *v1;
    struct s_14444e0e0_33 *v2, *v6, *v8, *v16, *v20, *v58, *v60, *v75, *v82, *v83, *v85, *v86, *v89, *v100;
    uint16_t v3;
    struct s_14444e0e0_35 *v4;
    uint128_t v5, v7;
    struct s_14444e0e0_36 *v9;
    uint32_t v10, v11, v12, v13, v14, v15, v19, v23, v24, v32, v38, v41, v44, v45, v51, v54, v55, v59,
        v61, v65, v66, v67, v68, v69, v70, v72, v74, v76, v79, v80, v84, v87, v92, v97;
    int32_t v17, v21, v25, v33;
    uint64_t v18, v27, v39, v40, v42, v46, v48, v49, v52, v56, v73, v77, v93, v94, v98, v99;
    struct s_14444e0e0_40 *v22;
    void *v26, *v28, *v29, *v37, *v43, *v47, *v53, *v57, *v63, *v64, *v78, *v88, *v91, *v96;
    struct s_14444e0e0_41 *v30;
    struct s_14444e0e0_42 *v31;
    struct s_14444e0e0_43 *v34, *v36, *v50;
    struct s_14444e0e0_37 *v35, *v81;
    struct s_14444e0e0_44 *v62;
    bool v71;
    struct s_14444e0e0_45 *v90;
    struct s_14444e0e0_46 *v95;
    uint64_t local_16b0;
    uint64_t local_16a8;
    uint8_t local_f30[1904];
    uint8_t local_7b8[1912];

    __chkstk();
    v1 = (struct s_14444e0e0_32 *)a1->f0x0_64;
    sub_1406cbbe0(&local_16b0);
    v2 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    if (v2->f0xc0f8_64 == 0) {
        v3 = *(uint32_u *)(v2->f0x48_64 + 20);
        sub_145188880((void *)a1 + 8);
        v4 = (struct s_14444e0e0_35 *)sub_144f97130(32);
        if (v4 != NULL) {
            sub_1406cbe10(v4, (uint16_t)(*(uint32_u *)(a1->f0x0_64 + 16) + 1), a1->f0x20c30_32);
        }
        *(ptr_u *)(a1->f0x20ec8_64 + 0xc0f8) = v4;
        sub_145188870();
        if (v3 == 0) {
            sub_1453e9eb0(*(uint64_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 0xc0f8) + 8));
        }
    }
    sub_140653e30((void *)a1 + 0x20ba0);
    v5 = *(uint128_t *)a2;
    v6 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v7 = rcpps(v5);
    v6->f0x30_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v7), as_f32((uint32_t)v7));
    v6->f0x28_32 = a1->f0x20bf8_16;
    v6->f0x34_32 = 0;
    v6->f0x2c_32 = *(uint16_u *)(a1->f0x0_64 + 120);
    v6->f0x38_32 = 0;
    v6->f0x3c_32 = 0;
    v6->f0x40_32 = 0;
    v6->f0xc0d8_32 = 0;
    v6->f0x60_8 = 0;
    *(uint8_t *)(a1->f0x20ec8_64 + 97) = 0;
    *(uint32_u *)(a1->f0x20ec8_64 + 152) = 0;
    v8 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    if ((uint16_t)*(uint32_u *)(v8->f0x48_64 + 20) == 0) {
        v9 = (struct s_14444e0e0_36 *)v8->f0xc0d0_64;
        v10 = v8->f0x28_32;
        if (v9 == NULL) {
            v11 = 0;
        } else {
            v11 = v9->f0x4_32;
        }
        v12 = v11 + v10 + *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 0x141a8) + 120);
        if (v12 < 2) {
            v13 = 1;
        } else {
            v14 = *(uint32_u *)&g_149fd6aa8;
            v15 = v12 - 1;
            v13 = v15 >= v14 ? v14 : v15;
        }
        sub_144896330(&local_16a8, sub_1451f6e60, v13);
        *(ptr_u *)(a1->f0x20ec8_64 + 16) = &local_16a8;
        sub_144896330(local_f30, sub_1451f6e60, 5);
        v16 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v17 = (int32_t)v13 > -2 ? v13 : 0xfffffffe;
        v16->f0x18_64 = (uint64_t)local_f30;
        *(uint32_u *)&local_f30[1900] = 1;
        v16->f0x78_32 = v17 + 3;
        v16->f0x7c_32 = 0;
        v18 = a1->f0x20ec8_64 + 0xc0e8;
        v19 = atomic_add32(v18, (uint32_t)(v17 + 5));
        sub_144896330(local_7b8, sub_1444413c0, 1);
        sub_144da4020(&local_16a8, a1->f0x20ec8_64);
        sub_144da4020(local_f30, a1->f0x20ec8_64);
        if (*(uint8_t *)&g_14a95dea8 == 1 && a1->f0x20c36_8 == 1) {
            *(uint8_t *)(a1->f0x20eb8_64 + 0x20baa) = 0;
        }
        sub_14444ea20(a1->f0x0_64);
        sub_14444eb70(a1->f0x0_64);
        sub_1450b8240(a1->f0x0_64);
        v20 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v21 = v20->f0x6c_32;
        if (v21 >= 1) {
            v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8);
            v23 = 0;
            v24 = v21;
            v25 = v21;
            do {
                v26 = (void *)v20->f0x70_64;
                v27 = v23;
                v28 = (void *)v22->f0x68_64;
                v29 = v26 + (v27 << 2);
                v30 = *(ptr_u *)(v28 + ((uint32_t)((uint64_t)*(uint16_u *)v29 * 5) << 4));
                if (v30 != NULL && v30->f0x28_8 != 1) {
                    v31 = *(ptr_u *)(v28 + ((uint32_t)((uint64_t)*(uint16_u *)(v29 + 2) * 5) << 4));
                    if (v31 != NULL && v31->f0x28_8 != 1) goto continue_b26;
                }
                v32 = v24 - 1;
                if (v32 != v23) {
                    *(uint32_u *)v29 = *(uint32_u *)(v26 + ((uint64_t)v32 << 2));
                    v27 = v20->f0x6c_32 - 1;
                }
                v20->f0x6c_32 = v27;
                v23 = v23 - 1;
                v25 = v25 - 1;
                v24 = v27;
            continue_b26:
                v33 = v23 + 1;
                v23 = v33;
            } while ((int32_t)v23 < v25);
            v20 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        }
        v34 = (struct s_14444e0e0_43 *)v20->f0x90_64;
        v35 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
        if (v34 == NULL) {
            sub_145188880((void *)a1 + 8);
            v36 = (struct s_14444e0e0_43 *)sub_144f97130(16);
            *(uint128_u *)v36 = 0;
            *(ptr_u *)(a1->f0x20ec8_64 + 144) = v36;
            v37 = (void *)sub_144d9c140(8, 32);
            v38 = v36->f0x4_32;
            if (v38 != 0) {
                memcpy(v37, v36->f0x8_64, (uint64_t)v38 << 4);
            }
            v39 = v36->f0x8_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v36->f0x8_64 = (uint64_t)v37;
            v36->f0x0_32 = 2;
            sub_145188870();
            v34 = *(ptr_u *)(a1->f0x20ec8_64 + 144);
        }
        v40 = v35->f0x8_64;
        v41 = v34->f0x4_32;
        if (v41 != v34->f0x0_32) {
            v42 = v41;
            v43 = (void *)v34->f0x8_64;
        } else {
            v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
            v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 4);
            v45 = v34->f0x4_32;
            if (v45 != 0) {
                memcpy(v43, v34->f0x8_64, (uint64_t)v45 << 4);
            }
            v46 = v34->f0x8_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            v34->f0x8_64 = (uint64_t)v43;
            v34->f0x0_32 = v44;
            v42 = v34->f0x4_32;
        }
        v34->f0x4_32 = v42 + 1;
        v47 = v43 + ((uint64_t)(uint32_t)v42 << 4);
        *(uint64_u *)v47 = v40;
        *(uint64_u *)(v47 + 8) = v40;
        v48 = v35->f0x8_64;
        v49 = v35->f0x28_64;
        v50 = *(ptr_u *)(a1->f0x20ec8_64 + 144);
        v51 = v50->f0x4_32;
        if (v51 != v50->f0x0_32) {
            v52 = v51;
            v53 = (void *)v50->f0x8_64;
        } else {
            v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
            v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 4);
            v55 = v50->f0x4_32;
            if (v55 != 0) {
                memcpy(v53, v50->f0x8_64, (uint64_t)v55 << 4);
            }
            v56 = v50->f0x8_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            v50->f0x8_64 = (uint64_t)v53;
            v50->f0x0_32 = v54;
            v52 = v50->f0x4_32;
        }
        v50->f0x4_32 = v52 + 1;
        v57 = v53 + ((uint64_t)(uint32_t)v52 << 4);
        *(uint64_u *)v57 = v48;
        *(uint64_u *)(v57 + 8) = v49;
        *(uint32_u *)(a1->f0x20ec8_64 + 156) = 2;
        v58 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v59 = atomic_add32((uint64_t)&v58->f0x50_32, 0x80000000);
        if (v59 != 0) {
            v58->f0x54_32 = v59;
            sub_144daa220(v58->f0x58_64, v59);
        }
        *(uint8_t *)(a1->f0x20ec8_64 + 96) = 1;
        v60 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v60->f0xc0e8_32 != 0) {
            v61 = atomic_add32((uint64_t)&v60->f0xc0e8_32, 0x80000000);
            if (v61 != 0) {
                sub_1401784d0(v60->f0xc0f0_64);
            }
            v60->f0xc0e8_32 = 0;
        }
        v62 = *(ptr_u *)(a1->f0x20ec8_64 + 128);
        if (v62->f0x4_32 != v62->f0x8_32) {
            v63 = (void *)v62 + 4;
            v64 = (void *)v62 + 8;
            do {
                v65 = v62->f0x0_32;
                v66 = v65 - 1;
                for (;;) {
                    v67 = *(uint32_u *)v63;
                    v68 = v67 + 1;
                    v69 = *(uint32_u *)(v62->f0x10_64 + ((uint64_t)(v67 & v66) << 2));
                    if (v69 != v68) goto continue_14444e6e0;
                    v70 = atomic_cas32((uint64_t)v63, v67, v68);
                    v71 = v67 == v70;
                    v72 = v71 ? (uint64_t)v67 : (uint64_t)v70;
                    if (!v71) goto continue_14444e6e0;
                    v73 = (uint64_t)(v72 & v66) << 2;
                    v74 = *(uint32_u *)(v62->f0x18_64 + v73);
                    *(uint32_u *)(v62->f0x10_64 + v73) = v67 + v65;
                    v75 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
                    v76 = v75->f0x6c_32;
                    if (v76 == v75->f0x68_32) {
                        sub_1457fab00((void *)v75 + 104, (v76 < 2 ? 1 : v76 >> 1) + v76);
                        v77 = v75->f0x6c_32;
                    } else {
                        v77 = v76;
                    }
                    v78 = (void *)v75->f0x70_64;
                    v75->f0x6c_32 = v77 + 1;
                    *(uint32_u *)(v78 + ((uint64_t)(uint32_t)v77 << 2)) = v74;
                    v62 = *(ptr_u *)(a1->f0x20ec8_64 + 128);
                    v79 = v62->f0x4_32;
                    v80 = v62->f0x8_32;
                    v63 = (void *)v62 + 4;
                    v64 = (void *)v62 + 8;
                    break;
                continue_14444e6e0:
                    if (v68 > v69) {
                        v79 = *(uint32_u *)v63;
                        v80 = *(uint32_u *)v64;
                        break;
                    }
                }
            } while (v79 != v80);
        }
        v81 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
        sub_1420f2750(v81->f0x8_64);
        sub_1420f2750(v81->f0x28_64);
        if (*(uint8_t *)&g_14a95dea8 == 1 && a1->f0x20c36_8 == 1) {
            sub_140a357a0(a1->f0x20eb8_64);
        }
        sub_145030d30(&local_16a8);
        *(uint64_u *)(a1->f0x20ec8_64 + 16) = 0;
        sub_145030d30(local_f30);
        v82 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v82->f0x18_64 = 0;
        sub_144da4020(local_7b8, v82);
        sub_145030d30(local_7b8);
        v83 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v83->f0xc0c0_32 != 0) {
            v84 = atomic_add32((uint64_t)&v83->f0xc0c0_32, 0x80000000);
            if (v84 != 0) {
                sub_1401784d0(v83->f0xc0c8_64);
            }
            v83->f0xc0c0_32 = 0;
        }
        *(uint32_u *)(a1->f0x20ec8_64 + 80) = 0;
        sub_1406cc290(local_7b8);
    } else {
        sub_144896330(&local_16a8, sub_144441240, *(uint32_u *)&g_149fd6aa8);
        *(ptr_u *)(a1->f0x20ec8_64 + 16) = &local_16a8;
        sub_144896330(local_f30, sub_1444413c0, 1);
        sub_144da4020(&local_16a8, a1->f0x20ec8_64);
        sub_145030d30(&local_16a8);
        v85 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v85->f0x10_64 = 0;
        sub_144da4020(local_f30, v85);
        sub_145030d30(local_f30);
        v86 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v86->f0xc0c0_32 != 0) {
            v87 = atomic_add32((uint64_t)&v86->f0xc0c0_32, 0x80000000);
            if (v87 != 0) {
                sub_1401784d0(v86->f0xc0c8_64);
            }
            v86->f0xc0c0_32 = 0;
        }
    }
    sub_1406cc290(local_f30);
    sub_1406cc290(&local_16a8);
    v88 = (void *)v1 + 0x14180;
    local_16a8 = (uint64_t)&g_14a95dee8;
    sub_1400fd6e0(&g_14a95dee8);
    v89 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v90 = (struct s_14444e0e0_45 *)v89->f0xc0e0_64;
    v91 = (void *)v90->f0x8_64;
    v92 = v90->f0x4_32;
    if (v92 != 0) {
        v93 = (uint64_t)v92 << 1;
        v94 = 0;
        do {
            sub_1451e4b90(v88, ((uint32_t)((uint64_t)*(uint16_u *)(v91 + v94) * 9) << 4) + v1->f0x14188_64);
            v94 = v94 + 2;
        } while (v93 != v94);
        v89 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    }
    v95 = (struct s_14444e0e0_46 *)v89->f0xa0_64;
    v96 = (void *)v95->f0x8_64;
    v97 = v95->f0x4_32;
    if (v97 != 0) {
        v98 = (uint64_t)v97 << 3;
        v99 = 0;
        do {
            sub_1453d2f30(v88, *(uint64_u *)(v96 + v99));
            v99 = v99 + 8;
        } while (v98 != v99);
    }
    sub_14098cf70(&local_16a8);
    v100 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v100->f0xc0f8_64 = 0;
    v100->f0x90_64 = 0;
    sub_1406cbbd0(local_16b0);
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 8) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 160) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 0xc0e0) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 168) + 4) = 0;
    *(uint16_u *)(a1->f0x20ec8_64 + 178) = 0;
    return;
}

void sub_14444ea20(struct s_14444ea20_0 *a1)
{
    struct s_14444ea20_33 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    struct s_14444ea20_34 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_14444ea20_33 *)a1->f0x141a8_64;
    v2 = v1->f0x48_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x48_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v5->f0x13a4_16 = v5->f0x13a4_16 + 1;
                v5->f0x1370_16 = v5->f0x1370_16 + 1;
                v5->f0x12e8_16 = v5->f0x12e8_16 + 1;
                sub_1453a4e90(a1->f0x141a8_64);
                sub_14444eca0(a1->f0x141a8_64);
                v5->f0x1370_16 = v5->f0x1370_16 - 1;
                v5->f0x12e8_16 = v5->f0x12e8_16 - 1;
                v5->f0x13a4_16 = v5->f0x13a4_16 - 1;
                return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x48_32, v2, v2 + 0x10000);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x58_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x58_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = v1->f0x58_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x58_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x58_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 88, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x58_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}

void sub_14444eb70(struct s_14444eb70_0 *a1)
{
    struct s_14444eb70_33 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_14444eb70_33 *)a1->f0x141a8_64;
    v2 = v1->f0x48_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x48_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
                *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
                sub_1444324e0(a1->f0x141a8_64);
                sub_14444eca0(a1->f0x141a8_64);
                *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
                return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x48_32, v2, v2 + 0x10000);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x58_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x58_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = v1->f0x58_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x58_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x58_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 88, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x58_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}
