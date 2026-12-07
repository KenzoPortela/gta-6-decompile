#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61510.h"
#include "americas/src/sub_story/game/network/network_143672c20.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/camera/camera_14383e4a0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_143848d90.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int32_t sub_1446bc5a0(struct s_1450e1ce0_1 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1446bc5a0_32 *v2;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_58[52];

    v1 = a2 & 0x1ffff;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (void *)((((a2 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64);
    v6 = sub_1450e1ce0(*(uint32_u *)(v5 + 156), a1, 1, 1, 0);
    if ((uint32_t)v6 == -1) {
        v7 = 0;
    } else {
        sub_14096f920(local_58, v5, (uint32_t)v6);
        v7 = (uint32_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_58[48], 0) ^ v_fcmp_uge32x4(0, (uint128_t)*(uint32_u *)(v5 + 72)));
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_1446bc660(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8, v12;
    uint64_t v2, v13, v14;
    struct s_140217870_0 *v3;
    struct s_1446bc660_32 *v4;
    struct s_1446bc660_33 *v7;
    struct s_140217870_1 *v9;
    struct s_1446bc660_34 *v10;
    struct s_1446bc660_35 *v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140217870_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1446bc660_33 *)a1->f0x3e0_64;
    v8 = a1->f0x310_32;
    v9 = (struct s_140217870_1 *)a1->f0x10_64;
    if ((uint8_t)sub_14384b360(v7->f0x4_32, v7->f0x8_64, a2, v8, 0x3dcccccd) != 0) {
        return 0;
    }
    v10 = (struct s_1446bc660_34 *)sub_144ed5ad0(v3, a2);
    v11 = (struct s_1446bc660_35 *)sub_144ed5ad0(v3, v8);
    if (((v11 == NULL) | (v10 == NULL)) == 0 && v10->f0x34_32 == v11->f0x34_32) {
        if ((uint8_t)sub_1446bcaa0(a1, a2, a3) != 0) {
            v12 = a1->f0x31c_32;
            v13 = sub_143841470(v9, v3, a1->f0x310_32, v12);
            v14 = sub_143841470(v9, v3, a2, v12);
            return (uint8_t)v14 ^ (uint8_t)v13 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1446bc7b0(struct class_1466652d0 *a1, struct s_1446bc7b0_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v13, v18;
    struct s_1446bc7b0_32 *v2;
    void *v8, *v16;
    struct s_1446bc7b0_33 *v9;
    struct s_1446bc7b0_34 *v12;
    bool v14;
    struct s_1446bc7b0_36 *v15;
    v256_t v17;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v5 >> 17;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ (v6 & 0x3ff)) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    v9 = (struct s_1446bc7b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(v8 + 156), (uint8_t)v7, (uint8_t)v6, (uint8_t)v4);
    v10 = (uint32_t)sub_140bd2f00(v9->f0x8_64, v9->f0xf40_32);
    if (v10 == 0) {
        r12 = 0xffffffff;
        return r12;
    }
    local_f0 = (uint64_t)v8 + 64;
    v11 = 0;
    for (;;) {
        v12 = (struct s_1446bc7b0_34 *)sub_144ed5b60(v9->f0x8_64, v9->f0xf40_32, v11);
        if (v12 == NULL) goto continue_b14;
        v13 = *(uint32_u *)(v12->f0x10_64 + 52);
        if (v13 == 4) goto continue_b14;
        if (v13 != 8) {
            v14 = (uint8_t)sub_1446bca20(v12->f0x3c_32, v12->f0x40_64, a2) != 0;
            r12 = v14 ? v11 : (uint32_t)r12;
            if (v14) {
                return r12;
            }
        } else {
            if ((a1->f0x1bb_8 & 1) == 0) goto continue_b14;
            v15 = (struct s_1446bc7b0_36 *)sub_144db62b0(v8);
            if (v15 != NULL) {
                if ((uint8_t)sub_14078cbf0(v15->f0x850_32, v15->f0x858_64, v12->f0x20_32) == 0) goto continue_b14;
            }
            if ((uint8_t)sub_1446bca20(a2->f0x3c_32, a2->f0x40_64, v12) == 0) goto continue_b14;
            if (a1->f0x314_32 != -1) break;
            if ((uint8_t)sub_143857350(v8) == 0) break;
            v16 = (void *)local_f0;
            v17 = *(v256_u *)v16;
            *(v256_u *)&local_98[16] = *(v256_u *)(v16 + 16);
            *(v256_u *)local_98 = v17;
            sub_14096c770(local_d8, v8, v11, 0, 0);
            local_e8 = 0;
            *(uint128_t *)&local_98[48] = *(uint128_t *)&local_d8[48];
            *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[32] = 0x3f800000;
            if ((uint8_t)sub_1417e9030(a1->f0x10_64, v8, local_98, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_d8, 0, 0x3e800000, &local_e8, 1, 0) != 0) break;
        }
    continue_b14:
        v18 = v11 + 1;
        if (v10 == v18) {
            r12 = 0xffffffff;
            return r12;
        }
        v11 = v18;
    }
    r12 = v11;
    return r12;
}

int8_t sub_1446bca20(uint32_t a1, void *a2, void *a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1446bca60;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142e61510(a1, a2, local_20);
}

int32_t sub_1446bca60(void *a1, struct s_1446bca60_1 *a2)
{
    void *v1, *v4;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    v2 = a2 != NULL;
    if (__builtin_expect(!!(((v1 != a2) & v2) != 1), 0)) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    } else {
        do {
            v4 = (void *)a2->f0x40_64;
            a2 = (struct s_1446bca60_1 *)sub_1414e3690(a2->f0x3c_32, v4);
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a2 != NULL);
        } while (a2 != NULL && a2 != v1);
    }
    return v3;
}

int32_t sub_1446bcaa0(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v16, v17, v22, v25, v27, v35, v37, v43;
    struct s_1446bcaa0_32 *v2;
    void *v8, *v21, *v24, *v34, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v99;
    struct s_140217870_1 *v9;
    uint16_t v10, v29, v39, v100;
    struct s_1446bcaa0_33 *v11, *v19, *v40, *v42, *v101;
    uint64_t v13, v14, v15, v18, v20, v23, v31, v33, v41, v44, v55, v57, v65, v66, v82, v84, v92, v93;
    struct s_140d8a700_0 *v26;
    struct s_1446bcaa0_35 *v28;
    struct s_1446bcaa0_36 *v30, *v32;
    struct s_1446bcaa0_37 *v36;
    struct s_1446bcaa0_38 *v38;
    uint128_t v53, v54, v56, v58, v60, v64, v68, v71, v80, v81, v83, v85, v87, v91, v95, v98;
    v256_t v59, v61, v62, v63, v67, v69, v70, v86, v88, v89, v90, v94, v96, v97;
    uint8_t local_194[8];
    uint32_t local_18c;
    uint8_t local_188[40];
    uint8_t local_160[258];

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v5 >> 17;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ (v6 & 0x3ff)) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    if (((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(v8 + 156), (uint8_t)v7, (uint8_t)v6, (uint8_t)v4)   == 0) {
        return 0;
    }
    v9 = (struct s_140217870_1 *)a1->f0x10_64;
    sub_14385e630(local_194, v8, v9, a2, a3);
    v10 = a1->f0x5a8_16;
    if (a1->f0x598_8 == 0) {
        if (v10 == 0) goto L_1446bcc1e;
        v11 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
        v12 = *(uint32_u *)local_194;
        v13 = (uint32_t)v10 << 4;
        v14 = 0;
        while (*(uint32_u *)((void *)v11 + v14) != v12) {
            v14 = v14 + 16;
            if (v13 == v14) goto L_1446bcc1e;
        }
        v15 = v10;
        v16 = v12;
    } else {
        if (v10 == 0) goto L_1446bcc1e;
        v11 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
        v17 = *(uint32_u *)local_194;
        v18 = v10;
        v19 = v11;
        do {
            v20 = v18 >> 1;
            v21 = (void *)v19 + (v20 << 4);
            v22 = *(uint32_u *)v21;
            v18 = v22 >= v17 ? v20 : ~v20 + v18;
            v19 = (struct s_1446bcaa0_33 *)(v22 < v17 ? (uint64_t)v21 + 16 : (uint64_t)v19);
        } while ((int64_t)v18 > 0);
        if ((uint64_t)v19 == ((uint32_t)v10 << 4) + (uint64_t)v11 || v19->f0x0_32 != v17) goto L_1446bcc1e;
        v15 = v10;
        v16 = v17;
    }
    do {
        v23 = v15 >> 1;
        v24 = (void *)v11 + (v23 << 4);
        v25 = *(uint32_u *)v24;
        v15 = v25 >= v16 ? v23 : ~v23 + v15;
        v11 = (struct s_1446bcaa0_33 *)(v25 < v16 ? (uint64_t)v24 + 16 : (uint64_t)v11);
    } while ((int64_t)v15 > 0);
    v26 = *(ptr_u *)(v11->f0x8_64 + 16);
    v27 = (uint32_t)sub_140d8a6f0(v26);
    return v27;
L_1446bcc1e:
    v28 = *(ptr_u *)&g_14a952388;
    v29 = v28->f0x88_16;
    if (v29 == 0) {
        return 0;
    }
    v30 = (struct s_1446bcaa0_36 *)v28->f0x80_64;
    v31 = v29;
    v32 = v30;
    do {
        v33 = v31 >> 1;
        v34 = (void *)v32 + (v33 << 4);
        v35 = *(uint32_u *)v34;
        v31 = v35 > 0x1a10b2a0 ? v33 : ~v33 + v31;
        v32 = (struct s_1446bcaa0_36 *)(v35 < 0x1a10b2a1 ? (uint64_t)v34 + 16 : (uint64_t)v32);
    } while ((int64_t)v31 > 0);
    if ((uint64_t)v32 == (uint64_t)v30 + ((uint32_t)v29 << 4) || v32->f0x0_32 != 0x1a10b2a1) {
        return 0;
    }
    v36 = (struct s_1446bcaa0_37 *)v32->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 5))(v36, 0xb80c9200, v31, v33)   == 0) {
        return 0;
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v9);
    sub_144ed0120(local_160, 1, v8);
    v37 = *(uint32_u *)local_194;
    *(uint64_u *)local_188 = 0x800000008;
    *(uint128_u *)&local_188[12] = 0;
    *(uint128_u *)&local_188[24] = 0;
    local_18c = 0x29264631;
    *(uint32_u *)&local_188[8] = v37;
    sub_143685bb0(v36->f0xe8_64, v36->f0xf0_16, local_188, local_160, &local_18c);
    v38 = (struct s_1446bcaa0_38 *)sub_144f97130(24);
    if (v38 != NULL) {
        sub_141912320(v38, 7);
    }
    a1->f0x598_8 = 0;
    v39 = a1->f0x5a8_16;
    v40 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
    if (__builtin_expect(!!(v39 != a1->f0x5aa_16), 0)) {
        v41 = v39;
        v42 = v40;
    } else {
        v43 = (uint32_t)v39 + 16;
        *(uint32_u *)&local_194[4] = v43;
        v42 = (struct s_1446bcaa0_33 *)sub_144d9c140(8, v43 << 4);
        v44 = (uint32_t)v39 << 4;
        memcpy(v42, v40, v44);
        v45 = (void *)v42 + v44;
        v46 = v45 + 32;
        v47 = v45 + 48;
        v48 = v45 + 16;
        v49 = v45 + 64;
        v50 = v45 + 80;
        v51 = v45 + 96;
        v52 = v45 + 112;
        v53 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v48, 0, 2);
        v54 = v_eq64x2(v53, 0);
        v55 = v_truncsats32to16x4(v54);
        v56 = v_eq32x4(v54, v54);
        v57 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v56);
        if (((uint8_t)v57 & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v58 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2);
        if (((uint8_t)(v57 >> 16) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2), v53);
        v60 = v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0)));
        v61 = concat256_128(v_truncsats32to16x8(v59), v60);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v56) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v62 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2), v58);
        v63 = concat256_128(v_truncsats32to16x8(v62), v60);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) ^ v56) >> 16) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v64 = v_eq64x2(v58, 0);
        v65 = v_truncsats32to16x4(v64);
        v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v_eq32x4(v64, v64));
        if (((uint8_t)(v66 >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v66 >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        v67 = v_eq64x4(v62, v256(0, 0, 0, 0));
        v68 = v_truncsats32to16x8(v67);
        v69 = concat256_128(v68, v68);
        v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
        v71 = v_eq32x4(trunc128_256(v70), trunc128_256(v70));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v70, 128) ^ v71) >> 32) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v71) >> 48) & 1) != 0) {
            *(uint32_u *)v52 = 0;
        }
        v72 = v45 + 160;
        v73 = v45 + 176;
        v74 = v45 + 128;
        v75 = v45 + 144;
        v76 = v45 + 192;
        v77 = v45 + 208;
        v78 = v45 + 224;
        v79 = v45 + 240;
        v80 = v_shuffle64x2((uint128_t)(uint64_t)v74, (uint128_t)(uint64_t)v75, 0, 2);
        v81 = v_eq64x2(v80, 0);
        v82 = v_truncsats32to16x4(v81);
        v83 = v_eq32x4(v81, v81);
        v84 = v_truncsats32to16x4((((uint128_t)v82 << 64) | v82) ^ v83);
        if (((uint8_t)v84 & 1) != 0) {
            *(uint32_u *)v74 = 0;
        }
        v85 = v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v77, 0, 2);
        if (((uint8_t)(v84 >> 16) & 1) != 0) {
            *(uint32_u *)v75 = 0;
        }
        v86 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v73, 0, 2), v80);
        v87 = v_truncsats32to16x8(v_eq64x4(v86, v256(0, 0, 0, 0)));
        v88 = concat256_128(v_truncsats32to16x8(v86), v87);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128) ^ v83) & 1) != 0) {
            *(uint32_u *)v72 = 0;
        }
        v89 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v79, 0, 2), v85);
        v90 = concat256_128(v_truncsats32to16x8(v89), v87);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) ^ v83) >> 16) & 1) != 0) {
            *(uint32_u *)v73 = 0;
        }
        v91 = v_eq64x2(v85, 0);
        v92 = v_truncsats32to16x4(v91);
        v93 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v_eq32x4(v91, v91));
        if (((uint8_t)(v93 >> 32) & 1) != 0) {
            *(uint32_u *)v76 = 0;
        }
        if (((uint8_t)(v93 >> 48) & 1) != 0) {
            *(uint32_u *)v77 = 0;
        }
        v94 = v_eq64x4(v89, v256(0, 0, 0, 0));
        v95 = v_truncsats32to16x8(v94);
        v96 = concat256_128(v95, v95);
        v97 = v_shuffle64x4(v96, v96, 0, 2, 1, 3);
        v98 = v_eq32x4(trunc128_256(v97), trunc128_256(v97));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v97, 128) ^ v98) >> 32) & 1) != 0) {
            *(uint32_u *)v78 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v94, v94, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v98) >> 48) & 1) != 0) {
            *(uint32_u *)v79 = 0;
        }
        if (v40 != NULL) {
            sub_144d9c130(v40);
        }
        a1->f0x5aa_16 = *(uint32_u *)&local_194[4];
        a1->f0x5a0_64 = (uint64_t)v42;
        v41 = a1->f0x5a8_16;
    }
    a1->f0x5a8_16 = v41 + 1;
    v99 = (void *)v42 + ((uint32_t)(uint16_t)v41 << 4);
    *(uint32_u *)v99 = v37;
    *(ptr_u *)(v99 + 8) = v38;
    if (a1->f0x598_8 == 0) {
        v100 = a1->f0x5a8_16;
        if (v100 != 0) {
            v101 = (struct s_1446bcaa0_33 *)a1->f0x5a0_64;
            sub_140a03670(v101, (void *)v101 + ((uint32_t)v100 << 4), v100);
        }
        a1->f0x598_8 = 1;
    }
    sub_143673500(v36, local_188, v38);
    v26 = (struct s_140d8a700_0 *)v38->f0x10_64;
    v27 = (uint32_t)sub_140d8a6f0(v26);
    return v27;
}

void sub_1446bd220(struct s_1446bd220_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_1446bc5a0(a1, a2) != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            local_19 = 1;
            sub_140264ac0(v2, 0x3b2b6d87a, &local_19, 200);
        }
    }
    return;
}

void sub_1446bd280(uint32_t a1, struct s_1446bd280_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        if (a2->f0x189_8 == 1) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            local_9 = 1;
            sub_140264ac0(v2, 0x3a8a01e8d, &local_9, 500);
        }
    }
    return;
}

int8_t sub_1446bd2d0(struct class_1466652d0 *a1)
{
    uint32_t v1, v2, v3;

    if ((int8_t)a1->f0x1b8_8 < 0) {
        return 0;
    }
    v1 = a1->f0x1bc_32;
    if (!((v1 >> 13) & 1) && (a1->f0x1c7_8 & 0x20) == 0) {
        v2 = a1->f0x1c0_32;
        if (((v2 & 0x28) | (v1 & 0x6000000)) == 0) {
            v3 = (v2 & 0x800) | (a1->f0x1c8_32 & 0x8000000);
            if (v3 == 0) {
                return (a1->f0x1cc_8 & 2) == 0;
            }
        }
    }
    return 0;
}

void sub_1446bd330(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_14195eee0_0 *v3;
    struct s_1446bd330_32 *v4;
    struct s_14383e4a0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v30, v32;
    uint128_t local_98;
    uint128_t local_88;

    a1->f0x534_32 = 7;
    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14195eee0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((a1->f0x1c9_8 & 1) != 0) {
        v7 = (struct s_14383e4a0_0 *)a1->f0x10_64;
        local_88 = 0;
        local_98 = u128(0x3f80000000000000, 0x0);
        if ((uint8_t)sub_14383e4a0(v7, v3, &local_88, &local_98) != 0) {
            v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_98);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v12 = (uint32_t)v8;
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
            v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
            v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
            v19 = rcpps(v17);
            v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
            v22 = rcpps(v21);
            v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
            v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v15 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_shuffle64x2(v28, v28, 1, 2);
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + as_f32((uint32_t)v29), 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
            v34 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v29)), v29, v33), v33);
            v35 = *(uint128_t *)((void *)v3 + 112);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)), local_88);
            v38 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v38, v34, 0, 2, 4, 6), v_shuffle32x4(v38, v34, 1, 3, 5, 7));
            *(uint128_t *)((void *)a1 + 1344) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7)), v34, 0, 1, 2, 4);
            a1->f0x534_32 = 3;
        }
    }
    return;
}

int32_t sub_1446bd730(struct class_1466652d0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15;
    struct s_1446bd730_32 *v2;
    void *v8, *v13;
    struct s_1446bd730_33 *v9;
    struct s_1446bd730_34 *v12;

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v5 >> 17;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ (v6 & 0x3ff)) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    v9 = (struct s_1446bd730_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(v8 + 156), (uint8_t)v7, (uint8_t)v6, (uint8_t)v4);
    v10 = (uint32_t)sub_140bd2f00(v9->f0x8_64, v9->f0xf40_32);
    if (v10 == 0) {
        return 0xffffffff;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_1446bd730_34 *)sub_144ed5b60(v9->f0x8_64, v9->f0xf40_32, v11);
        if (v12 == NULL || *(uint32_u *)(v12->f0x10_64 + 52) != 4) goto continue_b6;
        v13 = (void *)sub_1450e1790(v8, v11);
        if ((uint32_t)sub_1402176e0(v13, a1->f0x31c_32) != 0) goto continue_b6;
        if ((uint8_t)sub_1446bca20(v12->f0x3c_32, v12->f0x40_64, a2) != 0) {
            v14 = v11;
            break;
        }
    continue_b6:
        v15 = v11 + 1;
        if (v10 == v15) {
            v14 = 0xffffffff;
            break;
        }
        v11 = v15;
    }
    return v14;
}
