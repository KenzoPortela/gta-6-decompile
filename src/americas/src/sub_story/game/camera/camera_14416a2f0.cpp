#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/audio/audio_143237470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fe0.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"

struct class_1465ae420 *class_1465ae420::ctor(struct s_14005bce0_43 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465ae420_vtbl *)((void *)&g_1465ae420));
    this->f0x2d0_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 728;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 744) = v256(0, 0, 0, 0);
    this->f0x308_8 = this->f0x308_8 & 0xfc;
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)), ((struct class_1465ad8c0 *)(&g_14a02cf40)));
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x2d0_64 + 48), 0, 2);
    return this;
}

struct class_1465ae420 *class_1465ae420::deleting_dtor(uint32_t a2)
{
    struct s_14416a380_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465ae420__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcc1f659d && a2 != 0xd7082681) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465ae420__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcc1f659d;
    return a2;
}

int32_t class_1465ae420::vf23()
{
    struct s_14416a490_33 *v1;
    uint32_t v2, v7, v8, v9, v11;
    struct s_14416a490_35 *v3;
    uint64_t v4, v5, v6, v10, v13, v14, v17, v18, v19;
    void *v12, *v15, *v16, *v20;

    if ((this->f0x308_8 & 1) != 0) {
        return 0;
    }
    v1 = ((struct s_14416a490_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(this->f0x2d0_64 + 64);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_14416a490_35 *)sub_144e761d0();
        if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((v3->f0x3f8_8 & 2) >> 1) << 2) + 968) != v2) {
            return 0;
        }
    }
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | this->f0x2c0_8;
    if ((uint8_t)sub_140005970(v4) != 0) {
        if ((uint8_t)sub_1459cd3f0(v4, this->f0x2c4_32) == 0) goto L_b6;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v5);
    this->f0x300_32 = v5;
L_b6:
    v6 = VCALL(v1, 1)(v1, 0x1f13c983);
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        return v7;
    }
    if ((uint8_t)sub_1459cd3f0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x2c0_8, this->f0x2c4_32) == 0) {
        return v7;
    }
    v8 = v1->f0x6e64_32;
    if (__builtin_expect(!!(v8 == v1->f0x6e60_32), 0)) {
        v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = sub_144d9c140(8, (uint64_t)v9 << 4);
        v11 = v1->f0x6e64_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (void *)v1->f0x6e68_64;
            v13 = (uint64_t)v11 << 4;
            v14 = 0;
            do {
                v15 = (void *)(v10 + v14);
                if (v15 != NULL) {
                    v16 = ((char *)(v12)) + v14;
                    *(uint8_t *)(((char *)(v15)) + 8) = *(uint8_t *)(((char *)(v16)) + 8);
                    *(uint8_t *)(((char *)(v15)) + 9) = *(uint8_t *)(((char *)(v16)) + 9);
                    *(ptr_u *)v15 = (void *)&g_1466d0d10;
                }
                v14 = v14 + 16;
            } while (v13 != v14);
            for (;;) {
                VCALL(v12, 0)(v12, 0);
                v12 = ((char *)(v12)) + 16;
                v17 = v13 - 16;
                if (v13 == 16) break;
                v13 = v17;
            }
        }
        v18 = v1->f0x6e68_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        v1->f0x6e68_64 = v10;
        v1->f0x6e60_32 = v9;
        v19 = v1->f0x6e64_32;
    } else {
        v19 = v8;
        v10 = v1->f0x6e68_64;
    }
    v1->f0x6e64_32 = v19 + 1;
    v20 = (void *)(v10 + ((uint64_t)(uint32_t)v19 << 4));
    *(uint16_u *)(((char *)(v20)) + 8) = 257;
    *(ptr_u *)v20 = (void *)&g_1466d0d10;
    return v7;
}

uint64_t class_1465ae420::vf32()
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4;
    float v7, v8;
    struct s_14416a660_36 *v9, *v11;
    uint8_t v10;
    int32_t v12, v13;
    bool v14;
    uint8_t local_e8[166];

    v1 = ((char *)((void *)this)) + 32;
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    *(uint16_u *)&local_e8[164] = 0;
    sub_1453af8b0(((struct class_1465ad8c0 *)(local_e8)), ((struct class_1465ad8c0 *)(v1)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(v1)), ((struct class_1465ad8c0 *)(((char *)(sub_145073c10())) + 384)));
    if ((*(uint8_t *)(((char *)(sub_144e761d0())) + 1015) & 0x40) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0xc;
    } else if ((*(uint8_t *)(((char *)(sub_144e761d0())) + 1017) & 4) != 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0xc;
    }
    v2 = this->f0x2e0_64;
    if ((((v2 != 0) & (this->f0x2d8_64 != 0)) == 1 && *(uint8_t *)v2 != 1) || this->f0x268_64 == 0) {
        return v2;
    }
    sub_14416a8b0(this);
    v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x2c0_8);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v2 = ((uint64_t)(sub_144e761d0()));
    if ((*(uint8_t *)(v2 + 1016) & 8) != 0) {
        return v2;
    }
    v2 = ((uint64_t)(sub_145073c10()));
    if (*(uint8_t *)(v2 + 3056) != 0) {
        return v2;
    }
    v3 = sub_14416a940(this);
    v4 = sub_14416b130(this);
    if (!(*(float_u *)(this->f0x2d0_64 + 116) > 1e-6f)) {
        v2 = 0;
    } else {
        v5 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v5 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x1f13c983)   == 0) {
            v2 = 0;
        } else {
            v6 = ((char *)(v5)) + 408;
            v7 = *(float_u *)(*(uint64_u *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(v6))))) + 104) + 4340);
            v8 = *(float_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(v6))))) + 8);
            v9 = (struct s_14416a660_36 *)this->f0x2d0_64;
            v2 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9->f0x74_f32 > as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & (uint128_t)as_u32(v7 / v8))));
        }
    }
    if (((uint8_t)v4 | ((uint8_t)v3 ^ 1)) != 0 || (uint8_t)v2 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
        v10 = this->f0x308_8;
        if ((v10 & 2) != 0) {
            v11 = (struct s_14416a660_36 *)this->f0x2d0_64;
            this->f0x308_8 = v10 | 1;
        } else {
            v11 = (struct s_14416a660_36 *)this->f0x2d0_64;
            v12 = v11->f0x38_32;
            if ((int32_t)v12 < 0) {
                this->f0x308_8 = v10 & 0xfc;
                return v2;
            }
            v13 = (uint32_t)v2 - this->f0x300_32;
            v14 = v13 >= v12;
            this->f0x308_8 = (v10 & 0xfc) | v14;
            if (!v14) {
                return v13;
            }
            v2 = v13;
        }
        if (v11->f0x3c_8 == 1) {
            v2 = sub_1453af8b0(((struct class_1465ad8c0 *)(v1)), ((struct class_1465ad8c0 *)(local_e8)));
        }
    } else {
        this->f0x308_8 = this->f0x308_8 | 2;
    }
    return v2;
}

void sub_14416a8b0(struct class_1465ae420 *a1)
{
    struct class_1465b2330 *v1;
    uint8_t local_58[72];

    if (a1->f0x2f8_64 == 0) {
        v1 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v1 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 1;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
        }
        a1->f0x2f8_64 = (uint64_t)v1;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x268_64)));
        sub_140d24f50(((struct class_1465b2330 *)(a1->f0x2f8_64)), ((struct s_1401013c0_1 *)(local_58)), -1.0f, 1);
    }
    return;
}

int8_t sub_14416a940(struct class_1465ae420 *a1)
{
    struct s_14416a940_32 *v1, *v2, *v18;
    void *v3, *v5, *v6;
    v256_t v4, v9, v12, v22, v29, v36, v43, v50, v57, v64, v70, v76;
    uint128_t v7, v8, v10, v11, v13, v14, v20, v21, v23, v24, v28, v30, v31, v35, v37, v38, v42, v44,
        v45, v49, v51, v52, v56, v58, v59, v63, v65, v66, v71, v72, v77, v78;
    float v15, v16, v17, v25, v26, v27, v32, v33, v34, v39, v40, v41, v46, v47, v48, v53, v54, v55, v60,
        v61, v62, v67, v68, v69, v73, v74, v75, v79, v80;
    uint8_t v19;
    uint8_t local_158[12];
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_14416a940_32 *)a1->f0x268_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    VCALL(v1, 71)(v1, local_c8);
    v2 = (struct s_14416a940_32 *)a1->f0x268_64;
    VCALL(v2, 65)(v2, local_78);
    v3 = ((char *)((void *)a1)) + 32;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 48;
    *(v256_u *)&local_138[16] = *(v256_u *)v5;
    *(v256_u *)local_138 = v4;
    v6 = ((char *)((void *)a1)) + 80;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
    sub_144fa0300(((struct s_1400044d0_16 *)(local_d8)), local_138, local_78);
    local_88 = *(uint128_t *)&local_c8[16];
    v9 = *(v256_u *)v3;
    *(v256_u *)&local_138[16] = *(v256_u *)v5;
    *(v256_u *)local_138 = v9;
    v10 = *(uint128_t *)v6;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v10);
    sub_144fa0300(((struct s_1400044d0_16 *)(local_e8)), local_138, &local_88);
    local_98 = *(uint128_t *)local_c8;
    v12 = *(v256_u *)v3;
    *(v256_u *)&local_138[16] = *(v256_u *)v5;
    *(v256_u *)local_138 = v12;
    v13 = *(uint128_t *)v6;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    sub_144fa0300(((struct s_1400044d0_16 *)(local_f8)), local_138, &local_98);
    v15 = *(float_u *)local_d8;
    if (1.0f > v15) {
        v16 = *(float_u *)&local_f8[4];
        v17 = *(float_u *)&local_e8[4];
        if (f32_max_x86(v16, v17) > 0.0f && v15 > 0.0f) {
            if (1.0f > f32_min_x86(v16, v17)) {
                if (__builtin_expect(!!(*(float_u *)&local_d8[8] > 0.0f), 0)) {
                    return 1;
                }
            }
        }
    }
    v18 = (struct s_14416a940_32 *)a1->f0x268_64;
    v19 = v18->f0x30_8;
    if (__builtin_expect(!!(v19 == 2), 0)) {
        v20 = *(uint128_t *)local_c8;
        v21 = *(uint128_t *)&local_c8[16];
        local_148 = v_shuffle32x4(v20, v20, 0, 1, 6, 4);
        v22 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v22;
        v23 = *(uint128_t *)v6;
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v25 = *(float_u *)local_158;
        if (v25 > 0.0f && 1.0f > v25) {
            v26 = *(float_u *)&local_158[4];
            if (v26 > 0.0f && 1.0f > v26) {
                v27 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v27 > 0.0f && 1.0f > v27), 0)) {
                    return 1;
                }
            }
        }
        v28 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        local_148 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
        v29 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v29;
        v30 = *(uint128_t *)v6;
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v32 = *(float_u *)local_158;
        if (v32 > 0.0f && 1.0f > v32) {
            v33 = *(float_u *)&local_158[4];
            if (v33 > 0.0f && 1.0f > v33) {
                v34 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v34 > 0.0f && 1.0f > v34), 0)) {
                    return 1;
                }
            }
        }
        v35 = v_shuffle32x4(v21, v20, 4, 5, 2, 3);
        local_148 = v_shuffle32x4(v35, v35, 0, 1, 6, 4);
        v36 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v36;
        v37 = *(uint128_t *)v6;
        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v39 = *(float_u *)local_158;
        if (v39 > 0.0f && 1.0f > v39) {
            v40 = *(float_u *)&local_158[4];
            if (v40 > 0.0f && 1.0f > v40) {
                v41 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v41 > 0.0f && 1.0f > v41), 0)) {
                    return 1;
                }
            }
        }
        v42 = v_shuffle32x4(v21, v20, 4, 1, 2, 3);
        local_148 = v_shuffle32x4(v42, v42, 0, 1, 6, 4);
        v43 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v43;
        v44 = *(uint128_t *)v6;
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v46 = *(float_u *)local_158;
        if (v46 > 0.0f && 1.0f > v46) {
            v47 = *(float_u *)&local_158[4];
            if (v47 > 0.0f && 1.0f > v47) {
                v48 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v48 > 0.0f && 1.0f > v48), 0)) {
                    return 1;
                }
            }
        }
        v49 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        local_148 = v_shuffle32x4(v49, v49, 0, 1, 6, 4);
        v50 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v50;
        v51 = *(uint128_t *)v6;
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v53 = *(float_u *)local_158;
        if (v53 > 0.0f && 1.0f > v53) {
            v54 = *(float_u *)&local_158[4];
            if (v54 > 0.0f && 1.0f > v54) {
                v55 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v55 > 0.0f && 1.0f > v55), 0)) {
                    return 1;
                }
            }
        }
        v56 = v_shuffle32x4(v20, v21, 4, 5, 2, 3);
        local_148 = v_shuffle32x4(v56, v56, 0, 1, 6, 4);
        v57 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v57;
        v58 = *(uint128_t *)v6;
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v60 = *(float_u *)local_158;
        if (v60 > 0.0f && 1.0f > v60) {
            v61 = *(float_u *)&local_158[4];
            if (v61 > 0.0f && 1.0f > v61) {
                v62 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v62 > 0.0f && 1.0f > v62), 0)) {
                    return 1;
                }
            }
        }
        v63 = v_shuffle32x4(v21, v20, 0, 5, 2, 3);
        local_148 = v_shuffle32x4(v63, v63, 0, 1, 6, 4);
        v64 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v64;
        v65 = *(uint128_t *)v6;
        v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v67 = *(float_u *)local_158;
        if (v67 > 0.0f && 1.0f > v67) {
            v68 = *(float_u *)&local_158[4];
            if (v68 > 0.0f && 1.0f > v68) {
                v69 = *(float_u *)&local_158[8];
                if (__builtin_expect(!!(v69 > 0.0f && 1.0f > v69), 0)) {
                    return 1;
                }
            }
        }
        local_148 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
        v70 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v70;
        v71 = *(uint128_t *)v6;
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, &local_148);
        v73 = *(float_u *)local_158;
        if (!(v73 > 0.0f) || !(1.0f > v73)) {
            return 0;
        }
        v74 = *(float_u *)&local_158[4];
        v75 = 0.0f;
    } else {
        if (__builtin_expect(!!(v19 != 3), 0)) {
            return 0;
        }
        sub_145225c60(((void *)(sub_144fa1020(v18->f0x9c_32))), local_a8, 0);
        v76 = *(v256_u *)v3;
        *(v256_u *)&local_138[16] = *(v256_u *)v5;
        *(v256_u *)local_138 = v76;
        v77 = *(uint128_t *)v6;
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_158)), local_138, local_a8);
        v79 = *(float_u *)local_158;
        if (__builtin_expect(!!(!(v79 > 0.0f) || !(1.0f > v79)), 1)) {
            return 0;
        }
        v74 = *(float_u *)&local_158[4];
        v75 = 0.0f;
    }
    if (v74 > v75 && 1.0f > v74) {
        v80 = *(float_u *)&local_158[8];
        if (__builtin_expect(!!(v80 > v75 && 1.0f > v80), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14416b130(struct class_1465ae420 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[25];

    v1 = (void *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        *(uint64_u *)local_38 = 0x4880000048800000;
        *(uint64_u *)&local_38[8] = 0x4880000046a8c000;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        *(ptr_u *)&local_38[16] = v1;
        *(uint8_t *)&local_38[24] = 0;
        v5 = sub_14416b1d0(((struct s_14416b1f0_0 *)(a1->f0x2d0_64 + 68)), ((struct s_14416b1d0_1 *)(&local_48)), ((char *)((void *)a1)) + 772);
        v2 = (uint8_t)v5 ^ 1;
    }
    return v2;
}

int32_t sub_14416b1d0(struct s_14416b1f0_0 *a1, struct s_14416b1d0_1 *a2, void *a3)
{
    if (a2->f0x28_8 != 1) {
        return sub_145800fe0(((struct s_145800fe0_0 *)(a1)), ((struct s_1400016d0_33 *)(a2->f0x20_64)), a3);
    }
    return sub_14416b1f0(a1, a2);
}

int32_t sub_14416b1f0(struct s_14416b1f0_0 *a1, struct s_14416b1f0_1 *a2)
{
    struct s_14416b1f0_32 *v1, *v2, *v4, *v5;
    uint8_t v3;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v15;
    uint64_t v10, v14, v20, v24;
    int32_t v16, v17, v18, v19, v21, v22, v23;
    uint32_t local_cc;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[24] = 127;
    *(uint64_u *)&local_c8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint32_u *)&local_c8[44] = 1000;
    v1 = (struct s_14416b1f0_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(local_c8)));
        v2 = (struct s_14416b1f0_32 *)a2->f0x20_64;
        v3 = v2->f0x30_8;
        if (v3 == 2) {
            v4 = NULL;
            sub_14416b4e0(v2, ((struct s_140003fc0_0 *)(local_c8)), v4);
        } else if (v3 == 3) {
            v5 = (struct s_14416b1f0_32 *)sub_14416b480(v2->f0x9c_32);
            if (v5 != NULL && v5->f0x30_8 == 2) {
                sub_14416b4e0(v5, ((struct s_140003fc0_0 *)(local_c8)), v2);
            }
        }
    }
    v6 = *(uint128_t *)a2;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v6));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    local_88 = v11;
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    local_cc = 0;
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v8));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    local_98 = v15;
    if (__builtin_expect(!!((uint8_t)sub_14416b580(a1, &local_88, &local_98, 0x80000, ((uint64_t)(local_c8)), 0, ((uint64_t)(&local_cc))) != 0), 1)) {
        v16 = local_cc;
        v17 = a1->f0x4_32;
        v18 = a1->f0x8_32;
        local_58 = v15;
        local_48 = v11;
        if ((uint8_t)sub_14416ba50(v17, v18, &local_48, &local_58, v16) != 0) {
            v19 = 0;
            goto L_b11;
        }
    }
    v20 = sub_145e8e710() & 0xfffffffffff7ffff;
    local_cc = 0;
    if ((uint8_t)sub_14416b580(a1, &local_88, &local_98, v20, ((uint64_t)(local_c8)), 1, ((uint64_t)(&local_cc))) != 0) {
        v21 = local_cc;
        v22 = a1->f0x4_32;
        v23 = a1->f0x8_32;
        local_78 = v15;
        local_68 = v11;
        if ((uint8_t)sub_14416ba50(v22, v23, &local_68, &local_78, v21) != 0) {
            v19 = 0;
            goto L_b11;
        }
    }
    if (a1->f0x2c_8 != 1) {
        v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_14416bae0(&local_88, &local_98, a1->f0x0_32, ((struct s_1400095e0_32 *)(local_c8))) != 0) {
        v19 = 0;
    } else {
        v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
L_b11:
    *(uint32_u *)&local_c8[4] = 0;
    v24 = *(uint64_u *)&local_c8[8];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    return v19;
}

void *sub_14416b480(uint32_t a1)
{
    struct s_14416b480_32 *v1;
    uint32_t v2;

    v1 = (struct s_14416b480_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_145234ca0(v1, 0) != 0) {
        return sub_145234b10(v1);
    }
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!((v2 >> 21) & 1), 0)) {
        return sub_144de6230(a1);
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) != 0), 1)) {
        return (void *)v1->f0x898_64;
    }
    return NULL;
}

void sub_14416b4e0(struct s_14416b4e0_0 *a1, struct s_1453ab2d0_2 *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_1453ab2d0_0 *v4;

    if (a1 == NULL || a1->f0x30_8 == 2) {
        return;
    }
    v1 = sub_144eb3780(a1->f0x9c_32);
    if (v1 == 0) {
        sub_14416be70(a1, a2); return;
    }
    v2 = (void *)(v1 + 64);
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_14083e670(*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 248) + 2117))) break;
        v4 = (struct s_1453ab2d0_0 *)sub_144db6390(v2, v3);
        if (((v4 == a3) | (v4 == NULL)) == 0) {
            sub_1453ab2d0(v4, 0, a2);
        }
        v3 = v3 + 1;
    }
    sub_14416be70(a1, a2); return;
}

int32_t sub_14416b580(struct s_14416b580_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    uint64_t v2, v5, v14, v15, v16, v17, v19, v25, v28;
    uint32_t v3, v4, v12, v27;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v13, *v21, *v26;
    uint16_t v18;
    struct s_14416b580_36 *v20, *v22;
    struct s_14416b580_33 *v23;
    struct s_14416b580_34 *v24;
    uint8_t local_f08[37];
    uint8_t local_ed8[48];
    uint8_t local_e98[146];
    uint8_t local_df8[17];
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1256];

    v1 = a6;
    v2 = a5;
    *(uint128_t *)&local_e98[16] = 0;
    *(uint32_u *)&local_e98[44] = 0;
    *(uint8_t *)&local_e98[48] = 0;
    *(uint128_u *)&local_e98[56] = 0;
    *(uint64_u *)&local_e98[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e98 = (void *)&g_1466e19c8;
    *(uint8_t *)&local_e98[145] = 0;
    *(uint64_u *)&local_e98[72] = a4;
    *(uint8_t *)&local_e98[88] = 4;
    *(uint64_u *)&local_e98[8] = v2;
    *(uint8_t *)&local_e98[47] = v1;
    *(uint32_u *)&local_e98[32] = v1;
    *(uint64_u *)&local_e98[36] = a1->f0x24_64;
    *(uint128_t *)&local_e98[96] = *(uint128_t *)a2;
    *(uint128_t *)&local_e98[112] = *(uint128_t *)a3;
    *(ptr_u *)local_f08 = local_ed8;
    v3 = a1->f0x0_32;
    *(uint128_u *)&local_f08[8] = 0;
    *(uint64_u *)&local_f08[24] = 0x1ffffffff;
    *(uint32_u *)&local_f08[32] = 0;
    *(uint8_t *)&local_f08[36] = 0;
    *(uint8_t *)&local_df8[16] = 20;
    *(uint32_u *)&local_938[368] = 0;
    *(uint128_u *)&local_938[376] = 0;
    *(ptr_u *)&local_938[392] = local_7a8;
    *(uint32_u *)&local_938[384] = 6;
    *(uint8_t *)&local_e98[144] = 1;
    *(uint32_u *)&local_e98[128] = v3;
    *(v256_u *)&local_ed8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ed8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ed8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_ed8[40] = 0xffff;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_568)));
    if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
        memcpy(local_dd8, local_568, 1296);
    } else {
        v4 = *(uint32_u *)&local_568[36];
        *(v256_u *)local_dd8 = *(v256_u *)local_568;
        *(uint64_u *)&local_dd8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_dd8[32] = v4;
            }
            memcpy(local_db0, local_540, v5);
            *(uint32_u *)&local_dd8[36] = v4;
        }
        v6 = *(v256_u *)&local_540[1056];
        v7 = *(v256_u *)&local_540[1088];
        v8 = *(v256_u *)&local_540[1024];
        *(v256_u *)&local_db0[1101] = *(v256_u *)&local_540[1101];
        *(v256_u *)&local_db0[1088] = v7;
        *(v256_u *)&local_db0[1056] = v6;
        v9 = *(v256_u *)&local_540[1144];
        v10 = *(v256_u *)&local_540[1176];
        *(v256_u *)&local_db0[1024] = v8;
        *(v256_u *)local_938 = v9;
        *(v256_u *)&local_938[32] = v10;
        v11 = *(v256_u *)&local_540[1224];
        *(v256_u *)&local_938[64] = *(v256_u *)&local_540[1208];
        *(v256_u *)&local_938[80] = v11;
    }
    v12 = *(uint32_u *)&local_f08[32];
    *(ptr_u *)local_dd8 = local_938;
    *(ptr_u *)local_df8 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_938[376] = local_f08;
    if (v12 == 3) {
        sub_144e71130(*(uint32_u *)&local_f08[24]);
        *(uint16_u *)&local_f08[30] = 0;
        *(uint32_u *)&local_f08[32] = 0;
        v13 = *(ptr_u *)local_f08;
        if (v13 == NULL) goto L_b23;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_f08[28] << 6);
        if (*(uint16_u *)&local_f08[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_f08 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_f08[28]);
        }
    }
    v17 = *(uint64_u *)local_f08;
    if (v17 == 0) {
    L_b23:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_f08[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_14416b580_36 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        *(ptr_u *)local_f08 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_f08[36] = 1;
        v17 = *(uint64_u *)local_f08;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_dd8)), ((void *)(v17)), *(uint16_u *)&local_f08[28], 0);
    v23 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_dd8));
    v23->f0x10_64 = (uint64_t)local_f08;
    *(uint32_u *)&local_7a8[568] = 256;
    v23->f0x1f_8 = (v23->f0x1f_8 & 0xfc) | 2;
    v24 = ((struct s_140007210_32 *)(*(ptr_u *)local_dd8));
    v24->f0x8_64 = sub_1452b3730(256);
    v25 = sub_140fef080(((struct s_140fef080_0 *)(local_df8)), ((struct s_140fef080_1 *)(local_e98)));
    if ((uint8_t)v25 != 0) {
        v26 = (void *)a7;
        if (*(uint64_u *)&local_938[376] != (uint64_t)local_f08 || *(uint16_u *)&local_f08[30] == 0) {
            v27 = 0x3f800000;
        } else {
            v27 = *(uint32_u *)(*(uint64_u *)local_f08 + 44);
        }
        *(uint32_u *)v26 = v27;
    }
    *(ptr_u *)local_df8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_938[388] = 0;
    v28 = *(uint64_u *)&local_938[392];
    if (__builtin_expect(!!((uint64_t)local_7a8 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_938[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f08)));
    return v25;
}

int8_t sub_14416ba50(float a1, float a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    uint8_t v10;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fsub32x4(v3, v2), v_sub16x8(v3, v2), 0, 1, 2, 7);
    if (a2 >= 0.0f) {
        v5 = 1.0f - v1;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v5 * v5 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > a2 * a2;
    } else {
        v10 = a1 >= v1;
    }
    return v10;
}

int32_t sub_14416bae0(void *a1, void *a2, uint128_t a3, struct s_14416bae0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v10, v21, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_14416bae0_33 *v11, *v13;
    void *v12, *v18;
    uint128_t v14, v15, v16, v17, v19;
    int32_t v20;
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v1 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_db0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_db0[1024];
        v4 = *(v256_u *)&local_db0[1101];
        v5 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[64] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_dd8[16] = 0;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dd8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_dd8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_14416bae0_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_dd8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dd8)), *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dd8;
    *(uint64_u *)&local_8b0[1096] = 64;
    *(uint64_u *)&local_8b0[1104] = 64;
    v14 = *(uint128_t *)a2;
    v15 = *(uint128_t *)a1;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (void *)sub_144febb80(local_8d8);
    v19 = (uint32_t)a3;
    *(uint128_t *)local_df8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15);
    local_e08 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v18, local_df8, &local_e08, 0);
    v20 = a4->f0x4_32;
    if (v20 >= 1) {
        sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), ((void *)(a4->f0x8_64)), (uint32_t)v20, 0);
    }
    v21 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v22 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v21;
}

void sub_14416be70(struct s_14416be70_0 *a1, struct s_1453ab2d0_2 *a2)
{
    struct s_14416be70_32 *v1;
    struct s_14416be70_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1453ab2d0_0 *v7;
    uint8_t local_138[16];
    uint8_t local_128[256];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_14416be70_32 *)sub_144f516d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    *(ptr_u *)&local_138[8] = local_128;
    *(uint64_u *)local_138 = 32;
    sub_1409f3ac0(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1->f0xf4_32, v1->f0xf8_32, ((uint64_t)(local_138)));
    v3 = *(uint32_u *)&local_138[4];
    v4 = *(ptr_u *)&local_138[8];
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 != NULL) {
                sub_1453ab2d0(v7, 0, a2);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v4 = *(ptr_u *)&local_138[8];
    }
    *(uint32_u *)&local_138[4] = 0;
    if (__builtin_expect(!!((void *)local_128 != v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

void class_1465ae420::dtor()
{
    struct class_1465b2330 *v1, *v2;

    this->vt = ((struct class_1465ae420_vtbl *)((void *)&g_1465ae420));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 728)), 2);
    v1 = (struct class_1465b2330 *)this->f0x2f8_64;
    if (v1 != NULL) {
        sub_140d250e0(v1);
        v2 = (struct class_1465b2330 *)this->f0x2f8_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x2f8_64 = 0;
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg); return;
}
