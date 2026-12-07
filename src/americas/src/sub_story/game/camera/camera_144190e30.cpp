#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144190e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/audio/audio_1432369e0.h"
#include "americas/src/sub_story/game/audio/audio_1432372d0.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/camera/camera_144190b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/camera/camera_1458dab70.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"

int8_t class_1465af530::vf23()
{
    uint64_t rbx;
    uint32_t v1, v5, v12;
    uint64_t v2, v10, v15;
    struct s_144190e30_32 *v3;
    struct s_14138ba40_0 *v4;
    void *v6, *v11;
    uint128_t v7, v8, v9, v13, v14;
    uint8_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_141cb4230(this->f0x1c_32) == 0) {
        v1 = (rbx & 0xffffffffffffff00) | this->f0x2c0_8;
        if ((uint8_t)sub_140005970(v1) != 0) {
            if ((uint8_t)sub_1459cd3f0(v1, this->f0x2c4_32) == 0) goto L_b4;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    this->f0x4d8_32 = v2;
L_b4:
    v3 = (struct s_144190e30_32 *)this->f0x268_64;
    if (v3 == NULL) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
    if (v3->f0x30_8 != 2 || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
    v4 = (struct s_14138ba40_0 *)sub_1408309c0(v3);
    if (v4 == NULL) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
    v5 = this->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v5) == 0) {
        if ((uint8_t)sub_140005970(((uint64_t)v5 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_144190f38;
    }
    v6 = ((char *)((void *)this)) + 1392;
    if ((uint8_t)sub_144191580(this, v4, v6) == 0) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
    v7 = *(uint128_t *)v6;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
L_144190f38:
    v11 = ((char *)((void *)this)) + 1408;
    local_68 = *(uint128_t *)(this->f0x530_64 + 608);
    sub_144191eb0(v4, v11, &local_68);
    if ((uint8_t)sub_144191f20(this) == 0) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
    v12 = this->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v12) == 0) {
        if ((uint8_t)sub_140005970(((uint64_t)v12 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_b16;
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v13 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    if ((uint8_t)sub_14416fe50(&local_38, &local_28) != 0) {
        this->f0x528_8 = this->f0x528_8 & 0xfe;
        return 0 & 1;
    }
L_b16:
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf39)(this)   != 0) {
        local_48 = *(uint128_t *)v11;
        local_58 = *(uint128_t *)(((char *)((void *)this)) + 1392);
        v15 = this->vt->vf40(this, &local_58, &local_48);
        v16 = this->f0x528_8;
        if ((uint8_t)v15 != 0) {
            return v16 & 1;
        }
        this->f0x528_8 = v16 & 0xfe;
        return 0 & 1;
    }
    this->f0x528_8 = this->f0x528_8 & 0xfe;
    return 0 & 1;
}

void class_1465af530::vf35(uint32_t a2)
{
    this->f0x5d0_32 = a2;
    return;
}

int8_t class_1465af530::vf36()
{
    return this->f0x528_8 & 1;
}

int32_t class_1465af530::vf39()
{
    struct s_144191060_32 *v1;
    void *v2;
    uint128_t v3, v14, v15, v16, v19;
    uint64_t v4, v7, v20;
    uint32_t v5, v6, v18;
    v256_t v8, v9, v10, v11, v12, v13;
    struct s_140f0a560_0 *v17;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_144191060_32 *)this->f0x268_64;
    v2 = ((char *)((void *)this)) + 80;
    v3 = *(uint128_t *)v2;
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v4 = 0;
    } else {
        v5 = v1->f0xa0_32;
        v4 = (uint32_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16);
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v6 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8c8[32] = v6;
            }
            memcpy(local_8a0, local_d90, v7);
            *(uint32_u *)&local_8c8[36] = v6;
        }
        v8 = *(v256_u *)&local_d90[1024];
        v9 = *(v256_u *)&local_d90[1101];
        v10 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v11 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v9;
        *(v256_u *)&local_8a0[1088] = v10;
        *(v256_u *)&local_8a0[1024] = v8;
        v12 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v11;
        v13 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v12;
        *(v256_u *)&local_428[48] = v13;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    v14 = *(uint128_t *)v2;
    v15 = *(uint32_u *)(this->f0x530_64 + 100);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    local_dc8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
    sub_140f0a560(v17, &local_dc8, local_db8);
    *(uint8_t *)&local_8a0[1129] = 1;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) != 0) {
        v18 = 0;
    } else {
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_dd8 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v3);
        v18 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ (sub_14196e5b0(&local_dd8) == 0));
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v18;
}

int8_t class_1465af530::vf40(void *a2, void *a3)
{
    uint32_t v1, v13, v15;
    uint128_t v2, v4, v5, v6, v8, v9;
    void *v3;
    uint64_t v7, v10, v11, v12, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v1) == 0) {
        if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_b3;
    }
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    if ((uint8_t)((struct class_1465aec90 *)((struct class_1465aec90 *)this))->vf40(&local_48, &local_38) == 0) {
        return 0;
    }
L_b3:
    if ((uint8_t)sub_1441914e0(this) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)this)) + 1336;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    local_58 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = *(uint128_t *)a3;
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v5));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    local_68 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v11 = sub_145e8e710();
    v12 = sub_145dedef0(&local_58, &local_68, *(uint32_u *)(this->f0x530_64 + 100), v11, ((uint64_t)(v3)), 0);
    if ((uint8_t)v12 == 0) {
        this->f0x5d4_32 = 0;
    } else {
        v13 = this->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v13) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140005970(((uint64_t)v13 & 0xffffffffffffff00) | this->f0x2c0_8) == 0) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v14);
        v15 = (uint32_t)v14 + this->f0x5d4_32;
        this->f0x5d4_32 = v15;
        if (v15 >= *(uint32_u *)(this->f0x530_64 + 580)) {
            return 0;
        }
        v12 = v15;
    }
    return 1;
}

int32_t sub_1441914e0(struct class_1465af530 *a1)
{
    struct s_1453ab2d0_0 *v1;
    struct s_1441914e0_32 *v2;
    struct s_1441914e0_33 *v3;
    void *v4;
    uint32_t v5;
    struct s_1441914e0_34 *v6;

    v1 = (struct s_1453ab2d0_0 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1441914e0_32 *)a1->f0x268_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return 0;
    }
    if ((v2->f0xfa_8 & 0xfe) != 12) {
        return 0;
    }
    v3 = (struct s_1441914e0_33 *)sub_140830a10(v2);
    a1->f0x53c_32 = 0;
    v4 = ((char *)((void *)a1)) + 1336;
    sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(v4)));
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (v3 == NULL) {
            return v5;
        }
        sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(v4)));
        v6 = (struct s_1441914e0_34 *)sub_144e2a320(v3->f0x9c_32);
        if (v6 == NULL) {
            return v5;
        }
        v3 = (struct s_1441914e0_33 *)v6->f0x28_64;
    }
}

int32_t sub_144191580(struct class_1465af530 *a1, struct s_144174710_0 *a2, void *a3)
{
    struct s_144191580_32 *v1;
    uint32_t v2, v8, v11, v15, v62, v76, v92, v97;
    void *v3, *v5, *v18, *v22, *v28, *v50, *v57, *v59, *v88, *v91;
    struct s_144191580_33 *v4, *v6;
    uint16_t v7, v14, v85;
    bool v9, v10, v16, v63;
    uint64_t v12, v19, v23, v65, v67, v70, v71, v77, v86, v98;
    struct s_144191580_34 *v13;
    uint8_t v17;
    float v20, v60, v64, v66, v68, v69, v73;
    uint128_t v21, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v58, v72, v74, v75, v84,
        v90, v93, v94, v95, v96;
    struct s_144191580_35 *v61;
    v256_t v78, v79, v80, v81, v82, v83;
    struct s_144191580_37 *v87, *v89;
    uint64_t local_e88;
    uint64_t local_e80;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e28[40];
    uint8_t local_e00[1256];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    v1 = (struct s_144191580_32 *)sub_140c45dd0(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xc_8 & 1) == 0) {
        return 0;
    }
    if (v1->f0x4c_32 == 0) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (struct s_144191580_33 *)((uint64_t)v2 & 0xffff);
    if ((uint64_t)v4 == 0xffff) {
        v5 = NULL;
    } else if ((uint32_t)(uint64_t)v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = v2 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7 || (v9 | v10) == 0) {
                v5 = NULL;
            } else {
                v5 = (void *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    local_e80 = (uint64_t)v5;
    v11 = v1->f0x10_32;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3) + 3120)));
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14) {
        return 0;
    }
    if ((v16 | v17) == 0) {
        return 0;
    }
    v18 = (void *)v13->f0x0_64;
    v19 = (uint64_t)v15 * 52 + (uint64_t)v18;
    local_e88 = v19;
    if (v18 == NULL || v5 == NULL) {
        return 0;
    }
    v20 = a1->f0x5dc_f32;
    if (!(v20 > 0.0f)) {
        v21 = *(uint128_u *)v19;
        v22 = v5;
        v23 = 0;
    } else {
        do {
            if ((uint8_t)sub_1454432a0(v3, &local_e88, &local_e80, local_918, ((uint64_t)(v5))) == 0) {
                return 0;
            }
            local_e78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_e78, &local_e68);
            v21 = *(uint128_u *)local_e88;
            v22 = (void *)local_e80;
            v24 = v_fsub32x4(v21, local_e68);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        } while (v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) && v22 != NULL);
        if (v22 == NULL) {
            return 0;
        }
        v23 = (uint64_t)&local_e78;
    }
    v27 = v_fsub32x4(v21, *(uint128_u *)v22);
    v28 = ((char *)((void *)a1)) + 1472;
    *(uint128_t *)v28 = v21;
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v41 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v38, v38, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v40, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v39)));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v40));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v50 = ((char *)((void *)a1)) + 1456;
    *(uint128_t *)v50 = v47;
    v51 = v_fmuladd32x4(v_fneg32x4(v49), v40, v_fmul32x4(v48, v39));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
    v57 = ((char *)((void *)a1)) + 1424;
    *(uint128_t *)v57 = v56;
    v58 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v49));
    v59 = ((char *)((void *)a1)) + 1440;
    *(uint128_t *)v59 = v58;
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v60 = a1->f0x5e8_f32;
    } else {
        v61 = (struct s_144191580_35 *)a1->f0x530_64;
        v62 = a1->f0x5d0_32;
        v63 = v62 != 1;
        v64 = *(float_u *)(v62 == 1 ? (uint64_t)v61 + 688 : (uint64_t)v61 + 640);
        a1->f0x5e0_f32 = v64;
        v65 = *(uint64_u *)&g_146df5b88;
        v66 = *(float_u *)(v63 ? (uint64_t)v61 + 656 : (uint64_t)v61 + 704);
        v67 = (uint64_t)(uint32_t)v65 * 0x5cdcfaa7 + (v65 >> 32);
        v68 = 3.051851e-5f * (*(float_u *)(v63 ? (uint64_t)v61 + 660 : (uint64_t)v61 + 708) - v66);
        v69 = f32_fma((float)(int32_t)((uint32_t)v67 & 0x7fff), 6.103702e-5f, -1.0f);
        v70 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
        v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
        a1->f0x5e4_f32 = f32_fma((float)(int32_t)((uint32_t)v70 & 0x7fff), 3.051851e-5f * (*(float_u *)(v63 ? (uint64_t)v61 + 644 : (uint64_t)v61 + 692) - v64), v64) * as_f32((uint32_t)v_select32x4(insert128(0x38800100, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x38800100, (uint32_t)-(int32_t)(v69 == 0.0f), 0, 32) & 0x3f800000));
        *(uint64_u *)&g_146df5b88 = v71;
        v60 = f32_fma((float)(int32_t)((uint32_t)v71 & 0x7fff), v68, v66);
        a1->f0x5e8_f32 = v60;
        if (v61->f0x2d0_8 == 1) {
            sub_144174710(a2, local_918);
            v60 = a1->f0x5e8_f32 + *(float_u *)&local_918[4];
            a1->f0x5e8_f32 = v60;
            v56 = *(uint128_t *)v57;
            v21 = *(uint128_t *)v28;
            v58 = *(uint128_t *)v59;
            v47 = *(uint128_t *)v50;
        }
    }
    v72 = a1->f0x5e4_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v47, v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v_fmuladd32x4(0, v58, v_fmuladd32x4(v56, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v21)));
    v73 = a1->f0x5c8_f32;
    v74 = *(uint128_t *)v28;
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    v75 = (uint128_t)as_u32(v73 + 0.5f);
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_918, local_e28, 1296);
    } else {
        v76 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_918 = *(v256_u *)local_e28;
        *(uint64_u *)&local_918[32] = 256;
        if (v76 != 0) {
            v77 = (uint64_t)v76 << 2;
            if (v76 >= 257) {
                *(uint32_u *)&local_918[32] = v76;
            }
            memcpy(local_8f0, local_e00, v77);
            *(uint32_u *)&local_918[36] = v76;
        }
        v78 = *(v256_u *)&local_e00[1056];
        v79 = *(v256_u *)&local_e00[1088];
        v80 = *(v256_u *)&local_e00[1024];
        *(v256_u *)&local_8f0[1101] = *(v256_u *)&local_e00[1101];
        *(v256_u *)&local_8f0[1088] = v79;
        *(v256_u *)&local_8f0[1056] = v78;
        v81 = *(v256_u *)&local_e00[1144];
        v82 = *(v256_u *)&local_e00[1176];
        *(v256_u *)&local_8f0[1024] = v80;
        *(v256_u *)local_478 = v81;
        *(v256_u *)&local_478[32] = v82;
        v83 = *(v256_u *)&local_e00[1224];
        *(v256_u *)&local_478[64] = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_478[80] = v83;
    }
    v84 = v_shuffle32x4(v74, v75, 0, 1, 4, 3);
    *(uint64_u *)&local_e28[16] = 0;
    *(ptr_u *)local_918 = local_478;
    *(uint128_t *)local_e28 = 0;
    *(uint64_u *)&local_e28[24] = 0x20ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    *(ptr_u *)&local_478[376] = local_e28;
    sub_144ec6720();
    v85 = *(uint16_u *)&local_e28[28];
    v86 = (uint32_t)v85 << 6;
    v87 = (struct s_144191580_37 *)sub_144f97130(v86);
    if (v85 != 0 && v87 != NULL) {
        v88 = ((char *)((void *)v87)) + v86;
        v89 = v87;
        do {
            *(v256_u *)(((char *)((void *)v89)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v89 = v256(0, 0, 0, 0);
            v89->f0x20_64 = 0xffffffff00000000;
            v89->f0x28_16 = 0xffff;
            v89 = ((struct s_1400dd220_37 *)(((char *)((void *)v89)) + 64));
        } while (v89 != v88);
    }
    *(ptr_u *)local_e28 = v87;
    sub_144ec6670();
    *(uint8_t *)&local_e28[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(*(uint64_u *)local_e28)), *(uint16_u *)&local_e28[28], 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = local_e28;
    *(uint64_u *)&local_8f0[1096] = 0x8840021c4;
    *(uint64_u *)&local_8f0[1104] = 0x400000;
    v90 = *(uint128_t *)a3;
    v91 = (void *)sub_144febb80(local_918);
    *(uint128_t *)local_e48 = v84;
    *(uint128_t *)&local_e48[16] = v90;
    local_e58 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v91, local_e48, &local_e58, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0) == 0) {
        v92 = 0x3f800000;
    } else {
        v92 = *(uint32_u *)(*(uint64_u *)local_e28 + 44);
    }
    v93 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a3, v84), v_shuffle32x4((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0), v84);
    *(uint128_t *)a3 = v93;
    v94 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v93, *(uint128_u *)v28), *(uint128_u *)v57), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = (v23 & 0xffffffffffffff00) | (uint8_t)!(a1->f0x5e0_f32 > f32_max_x86(as_f32((uint32_t)(v96 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v96)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v98 = *(uint64_u *)&local_478[392];
    if ((uint64_t)local_2e8 != v98 && v98 != 0) {
        sub_144d9c130(v98);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    return v97;
}

void sub_144191eb0(struct s_14138ba40_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = *(uint128_t *)a3;
    v2 = ((uint64_t)(sub_1441926e0(a1)));
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = (uint32_t)v1;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3))));
    }
    return;
}

int8_t sub_144191f20(struct class_1465af530 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v114, v115, v116, v117, v118, v119,
        v120, v122, v123;
    void *v55, *v56, *v112, *v113;
    uint64_t v57;
    float v121;

    v1 = a1->f0x5d0_32;
    if (v1 == 1) {
        v2 = a1->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v2) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v3) != 0) {
                if ((uint8_t)sub_1459cd3f0(v3, a1->f0x2c4_32) == 0) goto L_144192666;
            }
        }
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1408), *(uint128_u *)(((char *)((void *)a1)) + 1392));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v14, v14, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v16, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v15, 0x3f800000)));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v16));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v25), v16, v_fmul32x4(v24, v15));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        v32 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v25));
        v33 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = rsqrtps(v38);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v31);
        v45 = rsqrtps(v37);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v32);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v23);
        v48 = v_shuffle32x4(v_fmul32x4(v46, v47), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v44, v47), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v46, v44), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v54 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v54), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v54, v54)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v31;
                v55 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v55 = v_shuffle32x4(v32, *(uint128_u *)v55, 0, 1, 2, 7);
                v56 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v56 = v_shuffle32x4(v23, *(uint128_u *)v56, 0, 1, 2, 7);
            }
        }
    L_144192666:
        v57 = ((uint64_t)(sub_1458dab70(((struct s_1400016d0_33 *)(a1->f0x268_64)))));
        v58 = *(uint128_t *)(v57 + 112);
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v57 + 80), v_fneg32x4(v_fmuladd32x4(0, *(uint128_u *)(v57 + 64), v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58)))), *(uint128_u *)(v57 + 96)), *(uint128_u *)(((char *)((void *)a1)) + 1472)), *(uint128_u *)(((char *)((void *)a1)) + 1440)), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) {
            return 0;
        }
    } else {
        if (v1 != 0) {
            return 0;
        }
        v62 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1408), *(uint128_u *)(((char *)((void *)a1)) + 1392));
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v75 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v72, v72, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v74, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v73, 0x3f800000)));
        v76 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), v74));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
        v82 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
        v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
        v84 = v_fmuladd32x4(v_fneg32x4(v83), v74, v_fmul32x4(v82, v73));
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = rsqrtps(v87);
        v89 = v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
        v90 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v83));
        v91 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v97 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = rsqrtps(v96);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v89);
        v103 = rsqrtps(v95);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v90);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v81);
        v106 = v_shuffle32x4(v_fmul32x4(v104, v105), 0, 0, 1, 2, 7);
        v107 = v_shuffle32x4(v_fmul32x4(v102, v105), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v110 = v_shuffle32x4(v_fmul32x4(v104, v102), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v99, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v96, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v95, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v89;
                v112 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v112 = v_shuffle32x4(v90, *(uint128_u *)v112, 0, 1, 2, 7);
                v113 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v113 = v_shuffle32x4(v81, *(uint128_u *)v113, 0, 1, 2, 7);
            }
        }
        v57 = ((uint64_t)(sub_1458dab70(((struct s_1400016d0_33 *)(a1->f0x268_64)))));
        v114 = *(uint128_t *)(v57 + 112);
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fadd32x4(v_fmuladd32x4(0, *(uint128_u *)(v57 + 80), v_fmuladd32x4(0, *(uint128_u *)(v57 + 64), v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v114))), *(uint128_u *)(v57 + 96));
        v117 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
        v118 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v117, v116), *(uint128_u *)(((char *)((void *)a1)) + 1440)), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)))) {
            v120 = v_fsub32x4(v_shuffle32x4(v116, 0, 0, 1, 6, 3), v_shuffle32x4(v117, 0, 0, 1, 6, 3));
            v121 = a1->f0x5d8_f32;
            v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > v121 * v121) {
                return 0;
            }
        }
    }
    return 1;
}

void *sub_1441926e0(struct s_14138ba40_0 *a1)
{
    struct s_1441926e0_32 *v1;
    struct s_1441926e0_33 *v2;
    struct s_1441926e0_34 *v3, *v4;

    v1 = (struct s_1441926e0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_1441926e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1441926e0_34 *)v2->f0x898_64;
            if (v3 != NULL) {
                v4 = (uint8_t)(v3->f0xfa_8 - 12) < 3 ? v3 : NULL;
                return (uint8_t)sub_14138ba40(a1, v4) != 0 ? (void *)v4 : (void *)a1;
            }
        }
    }
    v4 = NULL;
    return (uint8_t)sub_14138ba40(a1, v4) != 0 ? (void *)v4 : (void *)a1;
}
