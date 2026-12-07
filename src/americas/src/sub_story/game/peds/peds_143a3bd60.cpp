#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a3bd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457749a0.h"
#include "americas/src/sub_story/game/task/ai_145920780.h"

struct class_146522530 *class_146522530::ctor()
{
    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->ctor_3();
    this->vt = ((struct class_146522530_vtbl *)((void *)&g_146522530));
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_64 = 0;
    this->f0x550_64 = 0x20ffffffff;
    this->f0x558_32 = 0;
    this->f0x55c_8 = 0;
    this->f0x560_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1402) = 0;
    this->f0x58f_8 = this->f0x58f_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 1440) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1472) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1480) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1504) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1584) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1600) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1608) = 0x3f800000;
    this->f0x660_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1636) = 0;
    this->f0x674_64 = 0x800000000;
    this->f0x67c_16 = 0;
    this->f0x58e_8 = 11;
    this->f0x6a0_32 = 0;
    this->f0x6a4_8 = this->f0x6a4_8 & 0xfc;
    return this;
}

struct class_146522530 *class_146522530::vf0(uint32_t a2)
{
    struct s_143a3be90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146522530::vf1(uint64_t a2)
{
    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->vf1(a2);
    this->f0x4e0_32 = 2;
    return this->vt->vf3(this);
}

void class_146522530::vf2(void *a2, uint32_t a3)
{
    uint32_t v1, v6;
    struct s_143a3bf90_33 *v2;
    uint64_t v3, v13, v14, v15;
    struct s_143a3bf90_34 *v4;
    uint8_t v5;
    void *v7, *v12;
    uint128_t v8, v9, v10, v11;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_143a3bf90_33 *)sub_144d9f7c0(v1);
    v3 = sub_144ef6280(v1);
    if (((v2 != NULL) & (v3 != 0)) == 0) {
        this->vt->vf3(this); return;
    }
    v4 = (struct s_143a3bf90_34 *)sub_144fa1860(v1);
    v5 = v4->f0xe40_64;
    if ((v5 & 0x10) != 0) {
        this->vt->vf3(this); return;
    }
    if ((v5 & 4) != 0 || v2->f0x1bd0_32 != -1 || (v4->f0xe49_8 & 8) != 0) {
        this->vt->vf3(this); return;
    }
    if ((*(uint8_t *)(v3 + 106) & 1) != 0 || (*(uint8_t *)(v3 + 246) & 1) != 0) {
        this->vt->vf3(this); return;
    }
    if ((uint8_t)this->sub_143a3c290() != 0) {
        this->vt->vf3(this); return;
    }
    this->f0x4e4_16 = a3;
    if (((uint8_t)a3 & 1) == 0) {
        this->vt->vf3(this);
    }
    v6 = this->f0x558_32;
    if (v6 == 3) {
        return;
    }
    if (v6 != 4) {
        if (a2 == NULL) {
            this->sub_143a3ce30();
            this->sub_143a3ce40((uint8_t)((a3 & 0x10) >> 4)); return;
        }
        v7 = ((char *)(a2)) + 16;
        v8 = *(uint128_t *)v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v9 = *(uint128_t *)(((char *)(a2)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v10 = *(uint128_t *)(((char *)(a2)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v11 = *(uint128_t *)(((char *)(a2)) + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            this->sub_143a3ce00(v7);
            this->sub_143a3ce40((uint8_t)((a3 & 0x10) >> 4)); return;
        }
        this->sub_143a3ce30();
        this->sub_143a3ce40((uint8_t)((a3 & 0x10) >> 4)); return;
    }
    sub_143a3c310(this);
    sub_144e71130(this->f0x550_32);
    this->f0x556_16 = 0;
    this->f0x558_32 = 0;
    v12 = (void *)this->f0x538_64;
    if (v12 != NULL) {
        memset(v12, 0, (uint32_t)this->f0x554_16 << 6);
        if (this->f0x554_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = this->f0x538_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < this->f0x554_16);
        }
    }
    return;
}

void class_146522530::vf3()
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(this->f0x550_32);
    this->f0x556_16 = 0;
    this->f0x558_32 = 0;
    v1 = (void *)this->f0x538_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x554_16 << 6);
        if (this->f0x554_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x538_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x554_16);
        }
    }
    return;
}

int8_t class_146522530::sub_143a3c290()
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - this->f0x6a0_32 > 199) {
        this->f0x6a0_32 = v1;
        v2 = *(uint128_t *)(this->f0x10_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v4 = sub_140a28be0(&local_18, 94);
        this->f0x6a4_8 = (this->f0x6a4_8 & 0xfe) | (uint8_t)v4;
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x6a4_8;
    }
    return (uint8_t)v4 & 1;
}

void sub_143a3c310(struct s_143a3d5d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v6, v8, v18, v23, v25, v32, v56;
    void *v3, *v7, *v9, *v17, *v29, *v33, *v35, *v50, *v51, *v52, *v53, *v54, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v76, *v77;
    uint128_t v5, v10, v11, v12, v20, v22, v28, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    float v13, v14, v15, v16, v19, v47, v48, v49;
    struct s_143a3d5d0_0 *v21;
    int32_t v24, v26, v30, v31, v55, v58, v59, v71, v73, v75, v78;
    struct s_143a3c310_32 *v27;
    struct s_143a3c310_33 *v57;
    uint8_t v72, v74;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[12];
    uint8_t local_1e8[20];
    uint8_t local_1d4[44];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    sub_143a3d640(a1, ((struct s_140123730_33 *)(local_1f8)));
    v1 = *(uint16_u *)&local_1f8[8];
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)local_1d4 = 0xffffffffffffffff;
    if (v1 == 0) {
        if (*(uint16_u *)&local_1f8[10] != 0) {
            v2 = *(uint64_u *)local_1f8;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = *(ptr_u *)local_1f8;
    local_208 = (uint64_t)v3;
    local_200 = (uint64_t)a1;
    *(uint64_u *)&local_1d4[36] = v1;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    v7 = ((char *)(v3)) + 148;
    v8 = 1;
    do {
        v9 = ((char *)(v3)) + v4 * 80;
        v10 = *(uint128_t *)(((char *)(v9)) + 48);
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 1680)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.9f) goto continue_b20;
        local_178 = v10;
        v13 = as_f32((uint32_t)sub_143a3dfa0(a1, &local_178));
        if (v13 >= 0.0f) {
            v14 = *(float_u *)(((char *)(v9)) + 64);
            v3 = (void *)local_208;
            if (v13 > 1.0f && v14 > 0.5f) break;
            v5 = v_select32x4(insert128(0x3ea8f5c3, (uint32_t)-(int32_t)(0.33f < v14), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)(v9)) + 68)), 0, 32), v5);
        } else {
            v15 = *(float_u *)(((char *)(v9)) + 68);
            if (v15 >= 0.0f) {
                v3 = (void *)local_208;
                v5 = v_select32x4(insert128(0x3ea8f5c3, (uint32_t)-(int32_t)(0.33f < *(float_u *)(((char *)(v9)) + 64)), 0, 32), (uint128_t)as_u32(v15 + as_f32((uint32_t)v5)), v5);
            } else {
                v3 = (void *)local_208;
                if (as_f32((uint32_t)v5) > 1.0f) break;
                if (v4 + 1 >= v6) goto continue_b20;
                v16 = v15;
                v17 = v7;
                v18 = v8;
                do {
                    v19 = v16 + *(float_u *)v17;
                    v16 = v19;
                    if (!(-0.5f > v19)) goto continue_b14;
                    sub_143a3e140(&local_148, v3, (uint32_t)v4, (uint32_t)v18);
                    local_188 = local_148;
                    v20 = sub_143a3dfa0(((struct class_146522530 *)(local_200)), &local_188);
                    v3 = (void *)local_208;
                    if (!(-0.4f > as_f32((uint32_t)v20))) goto continue_b14;
                    sub_143a3e140(&local_158, v3, 0, (uint32_t)v4);
                    local_198 = local_158;
                    v21 = (struct s_143a3d5d0_0 *)local_200;
                    if (as_f32((uint32_t)sub_143a3dfa0(v21, &local_198)) > 0.4f) {
                        if (*(uint16_u *)&local_1f8[10] != 0) {
                            v2 = *(uint64_u *)local_1f8;
                            if (v2 != 0) {
                                sub_144d9c130(v2); return;
                            }
                        }
                        return;
                    }
                    *(uint32_u *)&local_1d4[8] = v4;
                    *(uint32_u *)&local_1d4[12] = v18;
                    v22 = sub_143a3e210(v21, ((struct s_140040120_33 *)(local_1f8)), (uint32_t)v4, (uint32_t)v18, ((uint64_t)(local_1d4)), ((uint64_t)(&local_1d4[4])));
                    v6 = *(uint64_u *)&local_1d4[36];
                    *(uint32_u *)&local_1e8[16] = v22;
                    v23 = sub_143a3e3a0(v21, ((struct s_140040120_33 *)(local_1f8)), ((struct s_14005c700_43 *)(local_1e8)));
                    v3 = (void *)local_208;
                    if ((uint8_t)v23 == 0) goto continue_b14;
                    v24 = *(uint32_u *)&local_1d4[4];
                    v25 = sub_143a3e570(v3, (uint16_t)v6, v24);
                    v3 = (void *)local_208;
                    if ((uint8_t)v25 == 0) goto continue_b14;
                    if (!(-0.75f >= as_f32((uint32_t)v22))) goto continue_b14;
                    v26 = *(uint32_u *)local_1d4;
                    v27 = (struct s_143a3c310_32 *)local_200;
                    sub_143a3e650(v27, local_1e8, v3, v22, v26, v24);
                    v28 = *(uint128_t *)(((char *)((void *)v27)) + 1680);
                    v29 = ((char *)((void *)v27)) + 1664;
                    v30 = *(uint32_u *)&local_1d4[8];
                    v31 = *(uint32_u *)&local_1d4[12];
                    local_118 = v28;
                    local_f8 = *(uint128_t *)v29;
                    v32 = sub_143a3e790(v27, local_1f8, v30, v31, ((uint64_t)(&local_f8)), ((uint64_t)(&local_118)));
                    v33 = (void *)local_208;
                    if ((uint8_t)v32 == 0) {
                        if (*(uint16_u *)&local_1f8[10] != 0) {
                            v2 = *(uint64_u *)local_1f8;
                            if (v2 != 0) {
                                sub_144d9c130(v2); return;
                            }
                        }
                        return;
                    }
                    v34 = sub_143a3ea70(v27, v33, (uint16_t)v6, v26);
                    v35 = (void *)local_208;
                    *(uint32_u *)&local_1e8[16] = v34;
                    if (as_f32((uint32_t)v34) > -0.75f && (int8_t)v27->f0x4e4_8 > -1) {
                        if (*(uint16_u *)&local_1f8[10] != 0) {
                            v2 = *(uint64_u *)local_1f8;
                            if (__builtin_expect(!!(v2 != 0), 1)) {
                                sub_144d9c130(v2); return;
                            }
                        }
                        return;
                    }
                    sub_143a3f010(local_168, v35, v26 - 1);
                    *(float_u *)&local_168[8] = f32_max_x86(0.8f, *(float_u *)&local_168[8]);
                    v36 = *(uint128_t *)local_168;
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                    v42 = *(uint128_t *)local_1e8;
                    *(uint128_t *)local_168 = v41;
                    v43 = *(uint128_t *)v35;
                    v44 = v_fsub32x4(v42, v43);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    v48 = as_f32(rsqrtss(as_u32(v47)));
                    v49 = *(float_u *)&local_1e8[8];
                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) > 0.5f) {
                        local_138 = v42;
                        local_128 = v43;
                        if (-0.7f > as_f32((uint32_t)sub_143a3f0a0(v27, &local_128, &local_138))) {
                            if (*(uint16_u *)&local_1f8[10] != 0) {
                                v2 = *(uint64_u *)local_1f8;
                                if (v2 != 0) {
                                    sub_144d9c130(v2); return;
                                }
                            }
                            return;
                        }
                    }
                    sub_1451b9ca0(((char *)((void *)v27)) + 112, local_1e8);
                    sub_1451b9ca0(((char *)((void *)v27)) + 80, local_1e8);
                    local_1a8 = 0;
                    sub_1451b9ca0(((char *)((void *)v27)) + 144, &local_1a8);
                    v50 = ((char *)((void *)v27)) + 192;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v50)) & 7) != 0) {
                        *(uint128_t *)v50 = 0;
                    }
                    v51 = ((char *)((void *)v27)) + 224;
                    v52 = (void *)local_208;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v51, *(uint128_u *)v29)) & 7) != 0) {
                        *(uint128_t *)v51 = *(uint128_t *)v29;
                    }
                    local_108 = *(uint128_t *)(((char *)(v52)) + (uint64_t)v26 * 80 + 32);
                    sub_143a3f240(v27, &local_1a8, &local_108);
                    v53 = ((char *)((void *)v27)) + 256;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v53, local_1a8)) & 7) != 0) {
                        *(uint128_t *)v53 = local_1a8;
                    }
                    v54 = ((char *)((void *)v27)) + 288;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, *(uint128_u *)v54)) & 7) != 0) {
                        *(uint128_t *)v54 = *(uint128_t *)local_168;
                    }
                    v55 = v27->f0x140_32;
                    v56 = (uint64_t)v55 & 0x1ffff;
                    if (__builtin_expect(!!(v56 != 0x1ffff), 0)) {
                        v57 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                        if (v57 != NULL) {
                            v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                            if (((v58 >> 17) & 0x3ff) == v55 >> 22) {
                                v59 = v57->f0x30_32;
                                if ((v58 & v59) == v59 && v57->f0x0_64 != 0) {
                                    v27->f0x140_32 = 0x1ffff;
                                }
                            }
                        }
                    }
                    v27->f0x15c_f32 = f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34));
                    if (v27->f0x1b8_8 != 0) {
                        v27->f0x1b8_8 = 0;
                    }
                    if (v27->f0x1d0_32 != 0) {
                        v27->f0x1d0_32 = 0;
                    }
                    v27->f0x260_32 = *(uint32_u *)&g_14abbef40;
                    if (v27->f0x1e8_8 == 0) {
                        v27->f0x1e8_8 = 1;
                    }
                    if ((uint8_t)sub_143a3f6f0(((struct s_1400016d0_33 *)(v27->f0x10_64))) != 0) {
                        v27->f0x264_8 = 1;
                        v27->f0x15c_f32 = f32_max_x86(0.5f, v49 - as_f32((uint32_t)sub_140de0380(((struct s_1400016d0_33 *)(v27->f0x10_64)))));
                    }
                    if ((int8_t)v27->f0x4e4_8 <= -1) {
                        v60 = ((char *)((void *)v27)) + 704;
                        v61 = ((char *)((void *)v27)) + 96;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v60, *(uint128_u *)v61)) & 7) != 0), 0)) {
                            *(uint128_t *)v60 = *(uint128_t *)v61;
                        }
                        v62 = ((char *)((void *)v27)) + 736;
                        v63 = ((char *)((void *)v27)) + 128;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v62, *(uint128_u *)v63)) & 7) != 0) {
                            *(uint128_t *)v62 = *(uint128_t *)v63;
                        }
                        v64 = ((char *)((void *)v27)) + 768;
                        v65 = ((char *)((void *)v27)) + 160;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v64, *(uint128_u *)v65)) & 7) != 0) {
                            *(uint128_t *)v64 = *(uint128_t *)v65;
                        }
                        v66 = ((char *)((void *)v27)) + 800;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v66, *(uint128_u *)v50)) & 7) != 0) {
                            *(uint128_t *)v66 = *(uint128_t *)v50;
                        }
                        v67 = ((char *)((void *)v27)) + 832;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v67, *(uint128_u *)v51)) & 7) != 0) {
                            *(uint128_t *)v67 = *(uint128_t *)v51;
                        }
                        v68 = ((char *)((void *)v27)) + 864;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v68, *(uint128_u *)v53)) & 7) != 0) {
                            *(uint128_t *)v68 = *(uint128_t *)v53;
                        }
                        v69 = ((char *)((void *)v27)) + 896;
                        v70 = ((char *)((void *)v27)) + 304;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v69, *(uint128_u *)v54)) & 7) != 0) {
                            *(uint128_t *)v69 = *(uint128_t *)v54;
                        }
                        sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v27)) + 912)), ((struct s_1401b6170_1 *)(v70)));
                        v71 = v27->f0x17c_32;
                        v27->f0x3bc_32 = v27->f0x15c_32;
                        v27->f0x3dc_32 = v71;
                        v27->f0x3fc_32 = v27->f0x19c_32;
                        v72 = v27->f0x1b8_8;
                        if (v72 != v27->f0x418_8) {
                            v27->f0x418_8 = v72;
                        }
                        v73 = v27->f0x1d0_32;
                        if (v73 != v27->f0x430_32) {
                            v27->f0x430_32 = v73;
                        }
                        v74 = v27->f0x1e8_8;
                        if (v74 != v27->f0x448_8) {
                            v27->f0x448_8 = v74;
                        }
                        v75 = v27->f0x200_32;
                        if (v75 != v27->f0x460_32) {
                            v27->f0x460_32 = v75;
                        }
                        v76 = ((char *)((void *)v27)) + 1152;
                        v77 = ((char *)((void *)v27)) + 544;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v76, *(uint128_u *)v77)) & 7) != 0) {
                            *(uint128_t *)v76 = *(uint128_t *)v77;
                        }
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v27)) + 1168)), ((struct s_1400028d0_0 *)(((char *)((void *)v27)) + 560)));
                        v78 = v27->f0x258_32;
                        if (v78 != v27->f0x4b8_32) {
                            v27->f0x4b8_32 = v78;
                        }
                        *(v256_u *)(((char *)((void *)v27)) + 1216) = *(v256_u *)&v27->f0x260_32;
                    }
                    v27->f0x4e6_8 = v27->f0x4e6_8 | 1;
                    if (*(uint16_u *)&local_1f8[10] != 0) {
                        v2 = *(uint64_u *)local_1f8;
                        if (v2 != 0) {
                            sub_144d9c130(v2); return;
                        }
                    }
                    return;
                continue_b14:
                    v18 = v18 + 1;
                    v17 = ((char *)(v17)) + 80;
                } while (v6 != v18);
                a1 = (struct s_143a3d5d0_0 *)local_200;
            }
        }
    continue_b20:
        v4 = v4 + 1;
        v7 = ((char *)(v7)) + 80;
        v8 = v8 + 1;
    } while (v4 != v6);
    if (*(uint16_u *)&local_1f8[10] != 0) {
        v2 = *(uint64_u *)local_1f8;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146522530::sub_143a3ce00(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 1296) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v1;
    this->f0x530_8 = 1;
    return;
}

void class_146522530::sub_143a3ce30()
{
    this->f0x530_8 = 0;
    return;
}

void class_146522530::sub_143a3ce40(uint8_t a2)
{
    struct s_143a3ce40_32 *v1;
    struct s_143a3ce40_33 *v2;
    struct s_143a3ce40_34 *v3;
    uint32_t v4, v36;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    float v15;
    struct s_143a3ce40_35 *v29, *v42, *v49, *v51;
    uint64_t v30, v31, v32, v33, v34, v35, v37, v43, v44, v45, v46, v48, v52;
    v256_t v38, v39, v40;
    void *v41, *v50;
    uint16_t v47;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[40];
    uint8_t local_e90[1133];
    uint8_t local_a18[400];
    uint8_t local_888[572];
    uint8_t local_648[40];
    uint8_t local_620[1133];
    uint8_t local_1a8[272];

    this->f0x4e6_8 = 0;
    sub_140bc4c50(((struct s_140bc4c50_0 *)(((char *)((void *)this)) + 32)));
    v1 = (struct s_143a3ce40_32 *)this->f0x10_64;
    v2 = (struct s_143a3ce40_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_143a3ce40_34 *)sub_144ecfea0(v2);
    local_ef8 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_ef8, v4, 1,   &v5);
    v6 = cosf(v5);
    v7 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
    sub_141083330(&local_f28, v1, 1);
    if (a2 != 0) {
        v9 = local_f28;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f) {
            v12 = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (-0.25f > as_f32((uint32_t)v14)) {
                return;
            }
            local_ec8 = v8;
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.96f < as_f32((uint32_t)v14)) & 0x3e4ccccd);
            v16 = (uint128_t)as_u32(1.0f - v15);
            local_ed8 = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v9));
            sub_142c97cd0(local_eb8, ((uint64_t)(&local_ed8)), &local_ec8, v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.8f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e8000003e800000, 0x3e8000003e800000)));
            v8 = *(uint128_t *)local_eb8;
        }
    }
    sub_144fc5f60(((struct s_14002fb50_0 *)(((char *)((void *)v2)) + 7536)), ((struct s_1400044d0_16 *)(&local_ee8)));
    sub_143a3d5d0(this, local_eb8);
    v18 = local_ee8;
    v17 = *(uint128_t *)local_eb8;
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
    v20 = v_shuffle64x2(v19, v19, 1, 2);
    v21 = v_shuffle32x4(v8, v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < -0.35f), 0, 32), u128(0xbeb33333beb33333, 0xbeb33333beb33333), insert128(0x3eb33333, as_u32(f32_min_x86(0.35f, as_f32((uint32_t)v20))), 0, 32)), 0, 1, 4, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000);
    *(uint128_t *)(((char *)((void *)this)) + 1664) = v26;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = local_ee8;
    sub_143a3d5d0(this, local_eb8);
    v27 = v_fmuladd32x4(v18, u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)&local_e90[8]);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_eb8)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
    v28 = (uint128_t)as_u32(f32_max_x86(6.0f, *(float_u *)&local_eb8[4] * 3.0f));
    sub_144e71130(this->f0x550_32);
    this->f0x556_16 = 0;
    this->f0x558_32 = 0;
    v29 = (struct s_143a3ce40_35 *)this->f0x538_64;
    if (v29 != NULL) {
        memset(v29, 0, (uint32_t)this->f0x554_16 << 6);
        if (this->f0x554_16 != 0) {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = this->f0x538_64 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v31 = v31 + 64;
            } while (v30 < this->f0x554_16);
        }
    }
    *(uint32_u *)&local_a18[368] = 0;
    *(uint128_u *)&local_a18[376] = 0;
    *(ptr_u *)&local_a18[392] = local_888;
    *(uint32_u *)&local_a18[384] = 6;
    *(uint64_u *)&local_888[48] = 128;
    sub_14086ba80(((struct s_140095710_0 *)(local_648)));
    if (*(uint8_t *)(*(uint64_u *)local_648 + 30) != 3) {
        v33 = (uint64_t)local_eb8;
        v34 = (uint64_t)local_648;
        v35 = 1456;
    } else {
        v36 = *(uint32_u *)&local_648[36];
        *(v256_u *)local_eb8 = *(v256_u *)local_648;
        *(uint64_u *)&local_eb8[32] = 256;
        if (v36 != 0) {
            v37 = (uint64_t)v36 << 2;
            if (v36 >= 257) {
                *(uint32_u *)&local_eb8[32] = v36;
            }
            memcpy(local_e90, local_620, v37);
            *(uint32_u *)&local_eb8[36] = v36;
        }
        v38 = *(v256_u *)&local_620[1024];
        v39 = *(v256_u *)&local_620[1056];
        v40 = *(v256_u *)&local_620[1088];
        *(v256_u *)&local_e90[1101] = *(v256_u *)&local_620[1101];
        *(v256_u *)&local_e90[1088] = v40;
        *(v256_u *)&local_e90[1056] = v39;
        *(v256_u *)&local_e90[1024] = v38;
        v33 = (uint64_t)local_a18;
        v34 = (uint64_t)local_1a8;
        v35 = 272;
    }
    memcpy(((void *)(v33)), ((void *)(v34)), v35);
    *(ptr_u *)local_eb8 = local_a18;
    *(uint32_u *)&local_888[568] = 0;
    *(uint8_t *)&local_a18[31] = *(uint8_t *)&local_a18[31] & 0xfc;
    *(uint64_u *)&local_a18[8] = sub_1452b3730(0);
    *(uint128_t *)local_648 = v27;
    *(uint128_t *)&local_648[16] = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26, v27);
    v41 = (void *)sub_144febb80(local_eb8);
    local_f18 = 0;
    local_f08 = v_fmul32x4(v18, u128(0xc1200000c1200000, 0xc1200000c1200000));
    sub_14086bb70(v41, local_648, &local_f08, &local_f18);
    *(ptr_u *)&local_a18[376] = ((char *)((void *)this)) + 1336;
    if (__builtin_expect(!!(this->f0x558_32 == 3), 0)) {
        sub_144e71130(this->f0x550_32);
        this->f0x556_16 = 0;
        this->f0x558_32 = 0;
        v42 = (struct s_143a3ce40_35 *)this->f0x538_64;
        if (v42 == NULL) goto L_b30;
        memset(v42, 0, (uint32_t)this->f0x554_16 << 6);
        if (this->f0x554_16 != 0) {
            v43 = 0;
            v44 = 42;
            do {
                v43 = v43 + 1;
                v45 = this->f0x538_64 + v44;
                *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                *(uint8_t *)v45 = 0;
                *(uint16_u *)(v45 - 2) = 0xffff;
                v44 = v44 + 64;
            } while (v43 < this->f0x554_16);
        }
    }
    v46 = this->f0x538_64;
    if (__builtin_expect(!!(v46 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v47 = this->f0x554_16;
        v48 = (uint32_t)v47 << 6;
        v49 = (struct s_143a3ce40_35 *)sub_144f97130(v48);
        if (__builtin_expect(!!(v47 != 0 && v49 != NULL), 1)) {
            v50 = ((char *)((void *)v49)) + v48;
            v51 = v49;
            do {
                *(v256_u *)(((char *)((void *)v51)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v51 = v256(0, 0, 0, 0);
                v51->f0x20_64 = 0xffffffff00000000;
                v51->f0x28_16 = 0xffff;
                v51 = ((struct s_1400dd220_37 *)(((char *)((void *)v51)) + 64));
            } while (v51 != v50);
        }
        this->f0x538_64 = (uint64_t)v49;
        sub_144ec6670();
        this->f0x55c_8 = 1;
        v46 = this->f0x538_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_eb8)), ((void *)(v46)), this->f0x554_16, 0);
    *(ptr_u *)(*(uint64_u *)local_eb8 + 16) = ((char *)((void *)this)) + 1336;
    this->f0x560_64 = *(uint64_u *)&local_a18[376];
    memcpy(((char *)((void *)this)) + 1392, v41, 272);
    *(uint64_u *)&local_e90[1096] = 4;
    if ((this->f0x4e4_8 & 1) != 0) {
        sub_1400d0610(((struct s_140095710_0 *)(local_eb8)), 1);
    } else {
        sub_1400d0610(((struct s_140095710_0 *)(local_eb8)), 0);
        sub_143a3c310(this);
        this->vt->vf3(this);
    }
    *(uint64_u *)&local_888[48] = 128;
    *(uint32_u *)&local_a18[388] = 0;
    v52 = *(uint64_u *)&local_a18[392];
    if (__builtin_expect(!!((uint64_t)local_888 != v52 && v52 != 0), 1)) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&local_a18[384] = 6;
    *(uint64_u *)&local_a18[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_eb8)));
    return;
}

void sub_143a3d5d0(struct s_143a3d5d0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2, v5;
    uint128_t v3, v4;

    if (a1->f0x530_8 != 1) {
        v1 = (void *)a1->f0x10_64;
        v2 = *(v256_u *)(((char *)(v1)) + 64);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(v1)) + 80);
        *(v256_u *)a2 = v2;
        v3 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        return;
    }
    v5 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 1296);
    *(v256_u *)a2 = v5;
    return;
}

void sub_143a3d640(struct s_143a3d640_0 *a1, struct s_143a3d640_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v6, *v7, *v9, *v11, *v13, *v17, *v19, *v24, *v26, *v30, *v33, *v34, *v43, *v61, *v101,
        *v104, *v107, *v108, *v112;
    int64_t v4, v5;
    uint128_t v8, v10, v12, v14, v15, v16, v18, v20, v21, v38, v39, v40, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    int16_t v22, v23, v25, v69, v100;
    int32_t v27, v29, v41, v83, v103;
    uint64_t v28, v31, v32, v37, v102, v105, v106, v111;
    v256_t v35, v36, v109, v110;
    uint8_t local_129[41];
    uint8_t local_100[20];

    sub_140ab4810(((char *)((void *)a1)) + 1376, ((struct s_14031f560_33 *)(local_100)));
    v1 = *(uint32_u *)&local_100[16];
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&local_100[8];
    v3 = *(ptr_u *)local_100;
    *(ptr_u *)&local_129[17] = a2;
    *(ptr_u *)&local_129[33] = a1;
    *(uint64_u *)&local_129[25] = v1;
    *(ptr_u *)&local_129[1] = v2;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v2)) + (v4 << 6);
        if ((uint8_t)sub_143a3fcb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143a3fcb0_1 *)(v6)), v3, local_129) == 0) {
            v4 = v4 + 1;
        } else {
            v7 = ((char *)(v3)) + 48;
            v8 = *(uint128_t *)v7;
            v9 = ((char *)(v3)) + 64;
            v10 = *(uint128_t *)v9;
            v11 = ((char *)(v3)) + 80;
            v12 = *(uint128_t *)v11;
            v13 = ((char *)(v3)) + 96;
            v14 = *(uint128_t *)v13;
            v15 = *(uint32_u *)(((char *)(v6)) + 44);
            v16 = *(uint32_u *)(((char *)(v6)) + 52);
            v17 = ((char *)(v6)) + 48;
            v18 = *(uint32_u *)v17;
            v19 = ((char *)(v6)) + 56;
            v20 = *(uint32_u *)v19;
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
            v22 = a2->f0x8_16;
            v23 = *(uint16_u *)(((char *)(v6)) + 60);
            v24 = ((char *)(v6)) + 62;
            v25 = *(uint16_u *)v24;
            v26 = (void *)a2->f0x0_64;
            if (v22 != a2->f0xa_16) {
                v27 = v25;
                v28 = v22;
            } else {
                v29 = (uint64_t)v22 + 16;
                *(uint32_u *)&local_129[13] = v25;
                *(uint32_u *)&local_129[9] = v29;
                v30 = (void *)sub_144d9c140(16, (uint64_t)(v29 << 4) * 5);
                if (v22 != 0) {
                    v31 = (uint64_t)((uint32_t)v22 << 4) * 5;
                    v32 = 0;
                    do {
                        v33 = ((char *)(v30)) + v32;
                        if (v33 != NULL) {
                            v34 = ((char *)(v26)) + v32;
                            v35 = *(v256_u *)v34;
                            v36 = *(v256_u *)(((char *)(v34)) + 32);
                            *(v256_u *)(((char *)(v33)) + 48) = *(v256_u *)(((char *)(v34)) + 48);
                            *(v256_u *)(((char *)(v33)) + 32) = v36;
                            *(v256_u *)v33 = v35;
                        }
                        v32 = v32 + 80;
                    } while (v31 != v32);
                }
                v37 = ((uint32_t)((uint64_t)v22 * 5) << 4) + (uint64_t)v30;
                if (v30 != NULL) {
                    *(v256_u *)(v37 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v37 + 64) = 0;
                }
                a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_129[17]));
                *(v256_u *)(v37 + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 80) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 144) = 0;
                *(v256_u *)(v37 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 192) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 224) = 0;
                *(v256_u *)(v37 + 240) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 272) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 304) = 0;
                *(v256_u *)(v37 + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 352) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 384) = 0;
                *(v256_u *)(v37 + 400) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 432) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 464) = 0;
                *(v256_u *)(v37 + 512) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 480) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 544) = 0;
                *(uint64_u *)(v37 + 624) = 0;
                *(v256_u *)(v37 + 592) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 560) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 640) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 672) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 704) = 0;
                *(v256_u *)(v37 + 720) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 752) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 784) = 0;
                *(v256_u *)(v37 + 800) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 832) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 864) = 0;
                *(v256_u *)(v37 + 880) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 912) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 944) = 0;
                *(v256_u *)(v37 + 960) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 992) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 1024) = 0;
                *(uint64_u *)(v37 + 1104) = 0;
                *(v256_u *)(v37 + 1072) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 1040) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 1184) = 0;
                *(v256_u *)(v37 + 1152) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 1120) = v256(0, 0, 0, 0);
                *(uint64_u *)(v37 + 1264) = 0;
                *(v256_u *)(v37 + 1232) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 1200) = v256(0, 0, 0, 0);
                if (v26 != NULL) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                a2->f0xa_16 = *(uint32_u *)&local_129[9];
                a2->f0x0_64 = (uint64_t)v30;
                v27 = *(uint32_u *)&local_129[13];
                v28 = a2->f0x8_16;
                v26 = v30;
                a1 = ((struct class_146522530 *)(*(ptr_u *)&local_129[33]));
            }
            v4 = v4 + 1;
            __unknown("unlifted vcvtph2ps",   v23,   &v38);
            v39 = (uint32_t)v38;
            v40 = v_fmuladd32x4(v12, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14)));
            a2->f0x8_16 = v28 + 1;
            v5 = *(uint64_u *)&local_129[25];
            v41 = (uint64_t)(uint16_t)v28 * 5;
            __unknown("unlifted vcvtph2ps",   v27,   &v42);
            v43 = ((char *)(v26)) + (v41 << 4);
            *(uint128_t *)v43 = v40;
            v44 = (uint32_t)v42;
            v45 = v_fmuladd32x4(v12, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14)));
            v46 = v_fsub32x4(v45, v40);
            *(uint128_t *)(((char *)(v43)) + 16) = v45;
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v43)) + 32) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v45, v40));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
            v52 = v_fmul32x4(v51, v46);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v55 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
            v56 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v54));
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            *(uint128_t *)(((char *)(v43)) + 48) = v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
            *(uint32_u *)(((char *)(v43)) + 64) = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)) & as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v49));
            *(uint32_u *)(((char *)(v43)) + 68) = v_shuffle64x2(v46, v46, 1, 2);
            if (v4 < v5) {
                v2 = *(ptr_u *)&local_129[1];
                v61 = ((char *)(v2)) + (v4 << 6);
                if ((uint8_t)sub_143a3fcb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143a3fcb0_1 *)(v61)), v3, local_129) == 0) continue;
                v62 = *(uint128_t *)v7;
                v63 = *(uint128_t *)v13;
                v64 = *(uint32_u *)(((char *)(v61)) + 44);
                v65 = *(uint128_t *)v9;
                v66 = *(uint32_u *)(((char *)(v61)) + 52);
                v67 = *(uint128_t *)v11;
                v68 = *(uint32_u *)v17;
                v69 = *(uint16_u *)v24;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v61)) + 60),   &v70);
                v71 = *(uint32_u *)v19;
                v72 = (uint32_t)v70;
                v73 = v_fmuladd32x4(v67, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63)));
                __unknown("unlifted vcvtph2ps",   v69,   &v74);
                v75 = (uint32_t)v74;
                v76 = v_fmuladd32x4(v67, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63)));
                v77 = v_fsub32x4(v73, v76);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v80) > 0.010000001f)) continue;
                v81 = rsqrtps(v80);
                v82 = v_shuffle64x2(v77, v77, 1, 2);
                v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                v84 = v_shuffle32x4((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0);
                v85 = rcpps(v84);
                v86 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
                v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v77);
                v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                v89 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                v90 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v88, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
                v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))) {
                    v93 = (uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                    v94 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1664));
                } else {
                    v95 = v_fmuladd32x4(v_fneg32x4(v88), v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 1, 2, 4, 7), v89));
                    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = rsqrtps(v98);
                    v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
                }
                v100 = a2->f0x8_16;
                v101 = (void *)a2->f0x0_64;
                if (v100 != a2->f0xa_16) {
                    v102 = v100;
                } else {
                    v103 = (uint64_t)v100 + 16;
                    v104 = (void *)sub_144d9c140(16, (uint64_t)(v103 << 4) * 5);
                    if (v100 != 0) {
                        v105 = (uint64_t)((uint32_t)v100 << 4) * 5;
                        v106 = 0;
                        do {
                            v107 = ((char *)(v104)) + v106;
                            if (v107 != NULL) {
                                v108 = ((char *)(v101)) + v106;
                                v109 = *(v256_u *)v108;
                                v110 = *(v256_u *)(((char *)(v108)) + 32);
                                *(v256_u *)(((char *)(v107)) + 48) = *(v256_u *)(((char *)(v108)) + 48);
                                *(v256_u *)(((char *)(v107)) + 32) = v110;
                                *(v256_u *)v107 = v109;
                            }
                            v106 = v106 + 80;
                        } while (v105 != v106);
                    }
                    v111 = ((uint32_t)((uint64_t)v100 * 5) << 4) + (uint64_t)v104;
                    if (v104 != NULL) {
                        *(v256_u *)(v111 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v111 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v111 + 64) = 0;
                    }
                    a2 = ((struct s_140123730_33 *)(*(ptr_u *)&local_129[17]));
                    *(v256_u *)(v111 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 144) = 0;
                    *(v256_u *)(v111 + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 192) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 224) = 0;
                    *(v256_u *)(v111 + 240) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 272) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 304) = 0;
                    *(v256_u *)(v111 + 320) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 352) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 384) = 0;
                    *(v256_u *)(v111 + 400) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 432) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 464) = 0;
                    *(v256_u *)(v111 + 512) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 480) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 544) = 0;
                    *(uint64_u *)(v111 + 624) = 0;
                    *(v256_u *)(v111 + 592) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 560) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 672) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 704) = 0;
                    *(v256_u *)(v111 + 720) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 752) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 784) = 0;
                    *(v256_u *)(v111 + 800) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 832) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 864) = 0;
                    *(v256_u *)(v111 + 880) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 912) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 944) = 0;
                    *(v256_u *)(v111 + 960) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 992) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 1024) = 0;
                    *(uint64_u *)(v111 + 1104) = 0;
                    *(v256_u *)(v111 + 1072) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 1040) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 1184) = 0;
                    *(v256_u *)(v111 + 1152) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 1120) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v111 + 1264) = 0;
                    *(v256_u *)(v111 + 1232) = v256(0, 0, 0, 0);
                    *(v256_u *)(v111 + 1200) = v256(0, 0, 0, 0);
                    if (v101 != NULL) {
                        sub_144d9c130(((uint64_t)(v101)));
                    }
                    a2->f0xa_16 = v103;
                    a2->f0x0_64 = (uint64_t)v104;
                    v102 = a2->f0x8_16;
                    v101 = v104;
                    v5 = *(uint64_u *)&local_129[25];
                }
                a2->f0x8_16 = v102 + 1;
                v112 = ((char *)(v101)) + ((uint32_t)((uint64_t)(uint16_t)v102 * 5) << 4);
                *(uint128_t *)v112 = v76;
                *(uint128_t *)(((char *)(v112)) + 16) = v73;
                *(uint128_t *)(((char *)(v112)) + 32) = v_fmul32x4(v_fadd32x4(v76, v73), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)(((char *)(v112)) + 48) = v94;
                *(uint32_u *)(((char *)(v112)) + 64) = v83;
                *(uint32_u *)(((char *)(v112)) + 68) = v82;
            }
            v2 = *(ptr_u *)&local_129[1];
        }
    } while (v4 != v5);
    return;
}

float sub_143a3dfa0(struct s_143a3d5d0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    sub_144f7ac60(&local_a8);
    v2 = local_a8;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v6)) {
        return 0.0f;
    }
    v7 = rsqrtps(v6);
    sub_144f7ac60(&local_b8);
    v8 = v_shuffle32x4(v_fmul32x4(v1, local_b8), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > -1.0f)) {
        v11 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v10))) {
        v11 = 0.0f;
    } else {
        v11 = as_f32((uint32_t)as_u128(acosf(v10)));
    }
    sub_143a3d5d0(a1, &local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000), local_98), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)v15) * v11;
}

void sub_143a3e140(void *a1, void *a2, uint64_t a3, int32_t a4)
{
    uint128_t v1, v7, v8, v9, v10, v11;
    uint32_t v2, v3;
    void *v4;
    float v5, v6;

    if ((int32_t)a3 > a4) {
        v1 = 0;
    } else {
        v2 = a4 + 1;
        v1 = 0;
        do {
            v3 = (uint32_t)a3 + 1;
            v4 = ((char *)(a2)) + (uint64_t)(uint32_t)a3 * 80;
            v5 = *(float_u *)(((char *)(v4)) + 68);
            v6 = v5 + v5;
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), (uint128_t)as_u32(f32_fma(-v5, 2.0f, -0.0f)), (uint128_t)as_u32(v6))) + *(float_u *)(((char *)(v4)) + 64));
            v1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 48), v1);
            a3 = v3;
        } while (v2 != v3);
    }
    *(uint128_t *)a1 = v1;
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        sub_144f7ac60(a1); return;
    }
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v1);
    return;
}

float sub_143a3e210(struct s_143a3d5d0_0 *a1, struct s_143a3e210_1 *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v7, *v8, *v11, *v15, *v16, *v18;
    uint16_t v3, v6;
    int64_t v4;
    uint128_t v9, v10, v19, v20;
    int32_t v12, v14, v22;
    uint32_t v13, v17;
    float v21;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v1 = a3;
    *(uint32_u *)v2 = a4;
    v3 = a2->f0x8_16;
    if (__builtin_expect(!!(v3 < a3), 0)) {
        return 0.0f;
    }
    v4 = (uint32_t)a3;
    v5 = (void *)a2->f0x0_64;
    v6 = v3;
    for (;;) {
        v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 80;
        v8 = ((char *)((void *)a1)) + 1680;
        v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v7)) + 48), *(uint128_u *)v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.9f) goto continue_b6;
        v11 = ((char *)(v7)) + 68;
        if (*(float_u *)v11 >= 0.0f) goto continue_b6;
        sub_143a3e140(&local_88, v5, (uint32_t)a3, (uint32_t)v4);
        local_98 = local_88;
        if (!(as_f32((uint32_t)sub_143a3dfa0(a1, &local_98)) >= 0.0f)) {
            *(uint32_u *)v1 = v4;
            v12 = (uint32_t)v4 + 1;
            v13 = *(uint32_u *)v11;
            v14 = a2->f0x8_16;
            if (v12 >= v14) {
                return as_f32(v13);
            }
            v15 = (void *)a2->f0x0_64;
            v16 = (void *)a6;
            v17 = v12;
            do {
                v18 = ((char *)(v15)) + (uint64_t)v17 * 80;
                v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v18)) + 48), *(uint128_u *)v8), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.9f) goto continue_b14;
                v21 = *(float_u *)(((char *)(v18)) + 68);
                if (!(v21 >= 0.0f)) {
                    *(uint32_u *)v16 = v17;
                    v13 = as_u32(v21 + as_f32(v13));
                }
            continue_b14:
                v22 = v17 + 1;
                v17 = v22;
            } while ((int32_t)v17 < v14);
            return as_f32(v13);
        }
        v6 = a2->f0x8_16;
        v5 = (void *)a2->f0x0_64;
    continue_b6:
        if ((int32_t)v4 < v6) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return 0.0f;
}

int32_t sub_143a3e3a0(struct s_143a3d5d0_0 *a1, struct s_143a3e3a0_1 *a2, struct s_143a3e3a0_2 *a3)
{
    uint64_t rdi;
    void *v1, *v3, *v12;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v17, v18, v19;
    float v9, v20, v21;
    int32_t v11, v14, v15;
    uint16_t v13;
    int32_t v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    v2 = *(uint128_t *)(((char *)(v1)) + (uint64_t)a3->f0x14_32 * 80);
    v3 = ((char *)(v1)) + (uint64_t)a3->f0x18_32 * 80;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 16), v2);
    local_68 = v2;
    local_78 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7)));
    v10 = sub_143a3f0a0(a1, &local_68, &local_78);
    v11 = (rdi & 0xffffffffffffff00) | 1;
    if (-0.8f > as_f32((uint32_t)v10) && v9 > 1.0f) {
        return v11;
    }
    v13 = a2->f0x8_16;
    v12 = (void *)a2->f0x0_64;
    v14 = a3->f0x14_32;
    v15 = a3->f0x18_32;
    if ((uint8_t)sub_143a3fc00(v12, v13, v14, v15) == 0) {
        v16 = v15 + 1;
        if (v16 < v13) {
            v17 = v_fsub32x4(*(uint128_t *)(((char *)(v12)) + (uint64_t)((uint32_t)v13 - 1) * 80 + 16), *(uint128_u *)(((char *)(v12)) + (uint64_t)(uint32_t)v16 * 80));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))) > v9) {
                sub_143a3e140(&local_58, v12, v14, v15);
                local_88 = local_58;
                if (-0.7f >= as_f32((uint32_t)sub_143a3dfa0(a1, &local_88))) {
                    return v11;
                }
            }
        }
    }
    return 0;
}

int8_t sub_143a3e570(void *a1, uint16_t a2, int32_t a3)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v10;
    float v4, v7;
    uint64_t v5;
    void *v6;
    uint128_t v8, v9;
    uint128_t local_88;

    v1 = a2;
    if (v1 <= a3) {
        v2 = 0;
    } else {
        v3 = a3;
        v4 = 0.0f;
        do {
            v5 = v3;
            v6 = ((char *)(a1)) + v5 * 80;
            v7 = *(float_u *)(((char *)(v6)) + 64);
            if (!(v7 > 0.3f)) goto continue_b5;
            sub_144f7ac60(&local_88);
            v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v6)) + 48), local_88), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.9f) {
                v4 = v7 + v4;
            }
        continue_b5:
            v10 = v3 + 1;
            v3 = v10;
        } while ((uint32_t)v1 != v3);
        v2 = v4 > 0.5f;
    }
    return v2;
}

void sub_143a3e650(struct s_143a3d5d0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v16;
    uint64_t v3, v11;
    uint32_t v4, v5, v8, v10;
    float v6, v7, v9, v19;
    uint128_t v12, v14, v15, v17;
    void *v13, *v18;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = a6;
    v3 = (uint64_t)(uint32_t)v1 * 80;
    if (v1 > v2) {
        v4 = 0xffffffff;
    } else {
        v5 = v2 + 1;
        v6 = f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4);
        v7 = 0.0f;
        v8 = v1;
        do {
            if (v6 > v7) {
                v9 = *(float_u *)(((char *)(a3)) + (uint64_t)v8 * 80 + 68);
                v7 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + v7;
            }
            if (v7 >= v6) {
                v4 = v8;
                goto L_b8;
            }
            v10 = v8 + 1;
            v8 = v10;
        } while (v5 != v8);
        v4 = 0xffffffff;
    }
L_b8:
    v11 = v3 + (uint64_t)a3;
    if ((int32_t)v4 <= v1) {
        *(uint128_t *)a2 = *(uint128_t *)v11;
        return;
    }
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
    for (;;) {
        v13 = ((char *)(a3)) + (uint64_t)v4 * 80;
        v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)(v13)) + 48)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.9f) break;
        v16 = v4 - 1;
        if (v16 <= v1) {
            *(uint128_t *)a2 = *(uint128_t *)v11;
            return;
        }
        v4 = v16;
    }
    v17 = *(uint128_t *)v11;
    v18 = ((char *)(v13)) + 16;
    local_48 = *(uint128_t *)v18;
    local_38 = v17;
    v19 = as_f32((uint32_t)sub_143a3f0a0(a1, &local_38, &local_48));
    v11 = !(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 0.5f) ? (uint64_t)v18 : v11;
    *(uint128_t *)a2 = *(uint128_t *)v11;
    return;
}

int8_t sub_143a3e790(struct s_143a3e790_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint16_t v3, v16;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29;
    uint32_t v6;
    struct s_143a3e790_33 *v12;
    float v14;
    uint64_t v17, v28, v30;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = (void *)a5;
    v2 = (void *)a6;
    local_19c = a4;
    v3 = a1->f0x4e4_16;
    v4 = v_shuffle32x4(0, *(uint128_u *)v1, 4, 5, 2, 7);
    v5 = *(uint128_t *)v2;
    v6 = *(uint32_u *)(a1->f0x10_64 + 156);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
    v12 = (struct s_143a3e790_33 *)sub_144e63d10(v6);
    if (v12 == NULL) {
        v13 = 0x3f800000;
    } else if (v12->f0x928_64 == 0) {
        v13 = 0x3f800000;
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v6) + 2344) + 40);
    }
    v14 = f32_min_x86(as_f32((uint32_t)v13), 0.4f);
    v15 = insert128(v13, as_u32(v14), 0, 32);
    v16 = (uint32_t)v3 & 0x40;
    v17 = *(uint64_u *)a2 + (uint64_t)a3 * 80;
    v18 = v_fadd32x4(v5, *(uint128_u *)(v17 + 48));
    v19 = v_fmul32x4(v_fadd32x4(v11, v11) & v_fcmp_olt32x4(0, v9), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0));
    v20 = v_fadd32x4(v19, *(uint128_u *)v17);
    sub_143a3d5d0(a1, local_138);
    local_148 = v_fmuladd32x4(*(uint128_t *)v1, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)&local_138[48]);
    sub_143a3d5d0(a1, local_f8);
    local_158 = v_fsub32x4(*(uint128_t *)&local_f8[48], *(uint128_u *)v1);
    if (__builtin_expect(!!((uint8_t)sub_143a3f760(a1, &local_158, &local_148, 0.5f, (uint8_t)(v16 >> 6)) == 0), 1)) {
        v21 = (uint32_t)v13;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fmul32x4(v18, v22), v20);
        local_168 = v27;
        sub_143a3d5d0(a1, local_138);
        local_178 = *(uint128_t *)&local_138[48];
        if ((uint8_t)sub_143a3f760(a1, &local_178, &local_168, v15, (uint8_t)(v16 >> 6)) == 0) {
            v28 = *(uint64_u *)a2 + (uint64_t)local_19c * 80;
            v29 = v_fadd32x4(v_fmuladd32x4(v22, *(uint128_u *)(v28 + 48), v19), *(uint128_u *)v28);
            local_198 = v27;
            local_188 = v29;
            v30 = sub_143a3f760(a1, &local_198, &local_188, v15, (uint8_t)(v16 >> 6));
            return (uint8_t)v30 ^ 1;
        }
    }
    return 0;
}

float sub_143a3ea70(struct s_143a3ea70_0 *a1, void *a2, uint16_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v17, v28, v33;
    uint64_t v9, v19, v20, v21, v22, v24, v29, v30, v32, v34, v35;
    v256_t v10, v11, v12, v13, v14, v15;
    void *v16, *v18, *v26;
    uint16_t v23;
    struct s_143a3ea70_37 *v25, *v27;
    struct s_143a3ea70_36 *v31;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[8];
    uint8_t local_d98[1216];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (((a3 > a4) & ((int32_t)a4 > -1)) != 1) {
        return 0.0f;
    }
    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1664), 4, 5, 2, 7);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fadd32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmul32x4(v1, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), *(uint128_u *)(((char *)(a2)) + (uint64_t)a4 * 80));
    sub_144f7ac60(local_8d8);
    v7 = v_fmuladd32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)local_8d8, v6);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v8 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8d8[32] = v8;
            }
            memcpy(local_8b0, local_da0, v9);
            *(uint32_u *)&local_8d8[36] = v8;
        }
        v10 = *(v256_u *)&local_d98[1016];
        v11 = *(v256_u *)&local_d98[1093];
        v12 = *(v256_u *)&local_d98[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_d98[1048];
        v13 = *(v256_u *)&local_d98[1136];
        *(v256_u *)&local_8b0[1101] = v11;
        *(v256_u *)&local_8b0[1088] = v12;
        *(v256_u *)&local_8b0[1024] = v10;
        v14 = *(v256_u *)&local_d98[1168];
        *(v256_u *)local_438 = v13;
        v15 = *(v256_u *)&local_d98[1184];
        *(v256_u *)&local_438[32] = v14;
        *(v256_u *)&local_438[48] = v15;
    }
    *(ptr_u *)local_dc8 = local_d98;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x4ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(v256_u *)&local_d98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[40] = 0xffff;
    *(v256_u *)&local_d98[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[104] = 0xffff;
    *(v256_u *)&local_d98[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[168] = 0xffff;
    *(v256_u *)&local_d98[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[232] = 0xffff;
    v16 = (void *)sub_144febb80(local_8d8);
    local_de8 = v7;
    local_dd8 = v6;
    sub_1451ae4b0(v16, &local_dd8, &local_de8);
    *(uint64_u *)&local_8b0[1096] = 0x80040002004;
    *(uint64_u *)&local_8b0[1112] = 0x24800c1e00;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8d8)), ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))));
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    *(ptr_u *)&local_438[376] = local_dc8;
    v17 = *(uint32_u *)&local_dc8[32];
    if (__builtin_expect(!!(v17 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_dc8[24]);
        *(uint16_u *)&local_dc8[30] = 0;
        *(uint32_u *)&local_dc8[32] = 0;
        v18 = *(ptr_u *)local_dc8;
        if (v18 == NULL) goto L_b32;
        memset(v18, 0, (uint32_t)*(uint16_u *)&local_dc8[28] << 6);
        if (*(uint16_u *)&local_dc8[28] != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)local_dc8 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&local_dc8[28]);
        }
    }
    v22 = *(uint64_u *)local_dc8;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b32:
        sub_144ec6720();
        v23 = *(uint16_u *)&local_dc8[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_143a3ea70_37 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_dc8 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_dc8[36] = 1;
        v22 = *(uint64_u *)local_dc8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v22)), *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v28 = 0;
    } else if (*(uint16_u *)&local_dc8[30] == 0) {
        v28 = 0;
    } else {
        v29 = 0;
        v30 = 0;
        do {
            if (__builtin_expect(!!(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dc8 + v29 + 32)) != 0), 0)) {
                if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dc8 + v29 + 32)) + 48) == 3) goto continue_b19;
            }
            v31 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
            v32 = *(uint64_u *)local_dc8 + v29;
            v33 = *(uint32_u *)(v32 + 28);
            v34 = (uint16_t)v33;
            if (v31->f0x188_64 != v34 && v31->f0x190_64 != v34 && !((v33 >> 24) & 1) && v31->f0x198_64 != v34) {
                v28 = as_u32(*(float_u *)(v32 + 8) - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)));
                goto L_b22;
            }
        continue_b19:
            v30 = v30 + 1;
            v29 = v29 + 64;
        } while (v30 < *(uint16_u *)&local_dc8[30]);
        v28 = 0;
    }
L_b22:
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v35 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return as_f32(v28);
}

void sub_143a3f010(void *a1, void *a2, int32_t a3)
{
    uint128_t v1, v5, v6, v7, v8, v9;
    uint64_t v2, v3;
    void *v4;

    if (a3 < 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)(uint32_t)a3 * 80 + 80;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((char *)(a2)) + v3;
            v5 = *(uint32_u *)(((char *)(v4)) + 64);
            v1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 48), v1);
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    *(uint128_t *)a1 = v1;
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        sub_144f7ac60(a1); return;
    }
    v9 = rsqrtps(v8);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1);
    return;
}

float sub_143a3f0a0(struct s_143a3d5d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    uint128_t local_78;
    uint128_t local_68;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v4)) {
        v5 = 0;
    } else {
        v6 = rsqrtps(v4);
        v7 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
        sub_144f7ac60(&local_68);
        v8 = local_68;
        v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            v14 = v_shuffle64x2(v7, v7, 1, 2);
            v15 = (uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1664));
        } else {
            v17 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v10));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        }
        local_78 = v16;
        v5 = sub_143a3dfa0(a1, &local_78);
    }
    return as_f32((uint32_t)v5);
}

void sub_143a3f240(void *a1, void *a2, void *a3)
{
    void *v1, *v20, *v22, *v24, *v26;
    uint128_t v2, v3, v4, v5, v6, v7, v16, v19, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v8, v25;
    uint64_t v9, v21, v23, v36;
    v256_t v10, v11, v12, v13, v14, v15;
    struct s_143a3f240_33 *v17;
    uint16_t v18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1248];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint128_t *)a2 = 0;
    v1 = ((char *)(a1)) + 1664;
    v2 = v_shuffle32x4(0, *(uint128_u *)v1, 4, 5, 2, 7);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v8 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8e8[32] = v8;
            }
            memcpy(local_8c0, local_dd0, v9);
            *(uint32_u *)&local_8e8[36] = v8;
        }
        v10 = *(v256_u *)&local_dc8[1048];
        v11 = *(v256_u *)&local_dc8[1080];
        v12 = *(v256_u *)&local_dc8[1016];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dc8[1093];
        *(v256_u *)&local_8c0[1088] = v11;
        *(v256_u *)&local_8c0[1056] = v10;
        v13 = *(v256_u *)&local_dc8[1136];
        v14 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)&local_8c0[1024] = v12;
        *(v256_u *)local_448 = v13;
        *(v256_u *)&local_448[32] = v14;
        v15 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dc8[1200];
        *(v256_u *)&local_448[80] = v15;
    }
    v16 = *(uint128_t *)a3;
    *(ptr_u *)local_8e8 = local_448;
    v17 = (struct s_143a3f240_33 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(v7, u128(0x4000000040000000, 0x4000000040000000), v16);
    *(uint128_t *)&local_df8[16] = v_fsub32x4(v16, v7);
    local_e08 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1453159b0(v17, local_df8, &local_e08);
    v17->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = 0x204000044;
    *(uint64_u *)&local_8c0[1112] = 0x2008041e00;
    *(ptr_u *)&local_448[376] = local_df8;
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x4ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(v256_u *)&local_dc8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[104] = 0xffff;
    *(v256_u *)&local_dc8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[168] = 0xffff;
    *(v256_u *)&local_dc8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[232] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), local_dc8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8e8, 0, 4)   != 0) {
        v18 = *(uint16_u *)&local_df8[30];
        if (v18 == 0) {
            v19 = 0;
        } else {
            v20 = *(ptr_u *)local_df8;
            v21 = (uint32_t)v18 << 6;
            v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v23 = 0;
            v19 = 0;
            do {
                v24 = ((char *)(v20)) + v23;
                v25 = *(uint32_u *)(((char *)(v24)) + 32);
                v26 = ((char *)(v22)) + ((uint32_t)(uint16_t)v25 << 4);
                if (*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)(v25 >> 16)) goto continue_b13;
                if (__builtin_expect(!!(*(uint64_u *)v26 != 0), 0)) {
                    v19 = v_fadd32x4(v19, *(uint128_u *)(((char *)(v24)) + 16));
                }
            continue_b13:
                v23 = v23 + 64;
            } while (v21 != v23);
        }
        v27 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)) & as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30))) > 0.0f) {
            v33 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v32, v27);
            v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v1), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0f) {
                *(uint128_t *)a2 = v33;
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v36 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v36 && v36 != 0), 0)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int8_t sub_143a3f6f0(struct s_143a3f6f0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6;

    v1 = sub_144e63d10(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 576);
        v4 = sub_140f0b590(a1, 0, 0);
        ((void (*)(FD_ANYARGS))sub_143c5a2c0)(v3, 2,   &v5);
        if (as_f32((uint32_t)v5) > as_f32((uint32_t)v4)) {
            v2 = 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_143c5a2c0)(v3, 3,   &v6);
            v2 = as_f32((uint32_t)v6) > as_f32((uint32_t)v4);
        }
    }
    return v2;
}

int32_t sub_143a3f760(struct s_143a3f760_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v16, v18, v20, v26, v32;
    uint64_t v3, v17, v19, v24, v25, v29, v30, v34;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11, v13;
    struct s_143a3f760_33 *v12;
    struct s_144f65500_0 *v14;
    struct s_143a3f760_35 *v15;
    uint16_t v21;
    void *v22, *v23, *v27, *v31, *v33;
    struct s_143a3f760_37 *v28;
    uint8_t local_e08[16];
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1248];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v2 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8e8[32] = v2;
            }
            memcpy(local_8c0, local_dd0, v3);
            *(uint32_u *)&local_8e8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc8[1048];
        v5 = *(v256_u *)&local_dc8[1080];
        v6 = *(v256_u *)&local_dc8[1016];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dc8[1093];
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1056] = v4;
        v7 = *(v256_u *)&local_dc8[1136];
        v8 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)&local_8c0[1024] = v6;
        *(v256_u *)local_448 = v7;
        *(v256_u *)&local_448[32] = v8;
        v9 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dc8[1200];
        *(v256_u *)&local_448[80] = v9;
    }
    v10 = *(uint128_t *)a2;
    *(ptr_u *)local_8e8 = local_448;
    v11 = *(uint128_t *)a3;
    v12 = (struct s_143a3f760_33 *)sub_144febb80(local_8e8);
    v13 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v10;
    *(uint128_t *)local_e08 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v11;
    sub_1453159b0(v12, local_df8, local_e08);
    v12->f0x60_8 = 0;
    *(uint64_u *)&local_8c0[1096] = ((uint64_t)(v1 ^ 1) << 34) | 0x20400284c;
    *(uint64_u *)&local_8c0[1112] = 0x2008040600;
    *(ptr_u *)&local_448[376] = local_df8;
    v14 = ((struct class_146208640 *)(*(ptr_u *)local_8e8));
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x4ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(v256_u *)&local_dc8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[104] = 0xffff;
    *(v256_u *)&local_dc8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[168] = 0xffff;
    *(v256_u *)&local_dc8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[232] = 0xffff;
    sub_144f65500(v14, local_dc8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    v15 = (struct s_143a3f760_35 *)a1->f0x10_64;
    *(ptr_u *)local_e08 = v15;
    v16 = v15->f0x9c_32;
    v17 = sub_144eb3780(v16);
    if (v17 == 0) {
        v18 = 1;
    } else if ((uint8_t)sub_144ed25d0(v16) == 0) {
        v18 = 1;
    } else {
        v19 = ((uint64_t)(sub_144eb37f0(((void *)(v17 + 64)))));
        if (v19 == 0) {
            v18 = 1;
        } else {
            *(uint64_u *)&local_e08[8] = v19;
            v18 = 2;
        }
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_e08, v18, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        v20 = 0;
    } else {
        v21 = *(uint16_u *)&local_df8[30];
        if (v21 == 0) {
            v20 = 0;
        } else {
            v22 = *(ptr_u *)local_df8;
            v23 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (v1 == 0) {
                v24 = (uint32_t)v21 << 6;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v22)) + v25 + 32);
                    v27 = ((char *)(v23)) + ((uint32_t)(uint16_t)v26 << 4);
                    if (*(uint16_u *)(((char *)(v27)) + 8) == (uint16_t)(v26 >> 16)) {
                        if (*(uint64_u *)v27 != 0) break;
                    }
                    v25 = v25 + 64;
                    if (v24 == v25) {
                        v20 = 0;
                        goto L_b25;
                    }
                }
            } else {
                v28 = ((struct s_140e54820_41 *)(*(ptr_u *)&g_14a9b33c0));
                v29 = (uint32_t)v21 << 6;
                v30 = 0;
                for (;;) {
                    v31 = ((char *)(v22)) + v30;
                    v32 = *(uint32_u *)(((char *)(v31)) + 32);
                    v33 = ((char *)(v23)) + ((uint32_t)(uint16_t)v32 << 4);
                    if (*(uint16_u *)(((char *)(v33)) + 8) == (uint16_t)(v32 >> 16) && *(uint64_u *)v33 != 0 && v28->f0x308_64 != *(uint16_u *)(((char *)(v31)) + 28)) break;
                    v30 = v30 + 64;
                    if (v29 == v30) {
                        v20 = 0;
                        goto L_b25;
                    }
                }
            }
            v20 = 1;
        }
    }
L_b25:
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v34 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v20;
}

int8_t sub_143a3fc00(void *a1, uint16_t a2, int32_t a3, int32_t a4)
{
    int32_t v1;
    uint8_t v2;
    uint128_t v3, v8, v9, v10;
    uint32_t v4, v11;
    float v5, v7;
    void *v6;

    v1 = a2;
    v2 = 1;
    if (v1 <= a3) {
        return v2;
    }
    v3 = 0;
    v4 = a3;
    v5 = 0.0f;
    do {
        if ((int32_t)v4 > a4 && v5 > 3.0f) {
            return v2;
        }
        v6 = ((char *)(a1)) + (uint64_t)v4 * 80;
        v7 = *(float_u *)(((char *)(v6)) + 64);
        v8 = *(uint128_t *)(((char *)(v6)) + 48);
        if ((int32_t)v4 > a3 && v7 > 0.3f && (v9 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            return 0;
        }
        v11 = v4 + 1;
        v3 = v8;
        v4 = v11;
        v5 = v7 + v5;
    } while ((uint32_t)v1 != v4);
    return v2;
}

int8_t sub_143a3fcb0(struct s_143a3fcb0_0 *a1, struct s_143a3fcb0_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v9, v12, v13;
    uint128_t v2, v3, v5, v6, v7, v8;
    void *v4;
    struct s_143a3fcb0_32 *v10;
    uint32_t v11;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_48[48];

    *(uint8_t *)a4 = 0;
    if (a2->f0x20_32 == 0) {
        local_7c = 0;
        v1 = sub_144dd1230(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = a2->f0x2c_32;
            v3 = a2->f0x34_32;
            v4 = (void *)(v1 + 16);
            v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)(a3)) + 48), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 96)));
            __unknown("unlifted vcvtph2ps",   a2->f0x3c_16,   &v6);
            v7 = (uint32_t)v6;
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 80), v5);
            *(ptr_u *)local_48 = &local_7c;
            *(uint128_t *)local_78 = v8;
            *(uint64_u *)&local_78[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_78[24] = 0;
            *(v256_u *)&local_48[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_48[40] = 0;
            v9 = sub_1453325c0(((struct s_1453325c0_0 *)(v4)), ((struct s_1453325c0_1 *)(local_78)), ((struct s_1453325c0_2 *)(local_48)));
            if ((uint32_t)v9 != 0) {
                *(uint8_t *)a4 = 1;
                return 1;
            }
        }
    } else {
        v10 = ((struct s_143a3fcb0_32 *)(*(ptr_u *)&g_14a9b33c0));
        v11 = a2->f0x1c_32;
        v12 = (((uint64_t)a2->f0xc_32 << 32) | v11) & v10->f0x10_64;
        if (v12 >= v10->f0x18_32) {
            v12 = 0;
        }
        if (*(uint32_u *)(v10->f0x20_64 + v10->f0x1c_32 * v12 + 64) == 24) {
            return 0;
        }
        v13 = (uint16_t)v11;
        if (v10->f0x188_64 == v13 || v10->f0x190_64 == v13) {
            return 0;
        }
        if (v10->f0x198_64 != v13) {
            return !((v11 >> 24) & 1);
        }
    }
    return 0;
}

void class_1465224f0::ctor()
{
    this->vt = ((struct class_1465224f0_vtbl *)((void *)&g_146522530));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1336)));
    this->vt = ((struct class_1465224f0_vtbl *)((void *)&g_1465224f0));
    return;
}
