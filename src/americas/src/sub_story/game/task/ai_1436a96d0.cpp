#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a96d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/task/ai_140dbcbb0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/animation/animation_141c47670.h"
#include "americas/src/sub_story/game/task/ai_142028d50.h"
#include "americas/src/sub_story/game/text/text_142238180.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/task/ai_142708800.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/task/ai_143697920.h"
#include "americas/src/sub_story/game/task/ai_1436979c0.h"
#include "americas/src/sub_story/game/task/ai_1436a2a60.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/network/network_143ddd200.h"
#include "americas/src/sub_story/game/network/network_143ddd250.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"
#include "americas/src/sub_story/game/task/ai_1458573d0.h"

struct class_1464c3e10 *class_1464c3e10::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->ctor(0xa4f6f7fe, a2, a3);
    this->vt = ((struct class_1464c3e10_vtbl *)((void *)&g_1464c3e10));
    return this;
}

struct class_1464c33d0 *class_1464c33d0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    uint8_t local_1c[3];

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464c33d0_vtbl *)((void *)&g_1464c33d0));
    this->f0x980_8 = 0;
    this->f0x984_64 = 0;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_1c)), 0x69e6224a);
    this->f0x98a_8 = *(uint8_t *)&local_1c[2];
    this->f0x988_16 = *(uint16_u *)local_1c;
    this->f0x98b_8 = 0;
    return this;
}

struct s_1400028d0_0 *class_1464c33d0::vf20(struct s_14048a690_39 *a2, void *a3)
{
    uint64_t v1, v3, v13, v14, v19;
    uint32_t v2, v5, v6, v7, v16, v17;
    struct s_1436a9770_32 *v4;
    void *v8, *v9;
    uint128_t v10, v11, v12, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v15, v33;
    struct s_1436a9770_33 *v18;
    int32_t v20;
    struct s_1453c60b0_0 *v34;
    uint8_t local_158[44];
    uint32_t local_12c;
    uint8_t local_128[36];
    uint8_t local_f8[21];
    uint8_t local_e0[32];
    uint128_t local_b8;

    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)this)) + 48);
    *(uint64_u *)&local_f8[13] = this->f0x3d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_e0)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x60_64;
    *(uint64_u *)&local_e0[24] = v1;
    v2 = *(uint32_u *)&local_e0[16];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                v7 = v5 & v6;
                if (v7 == v6) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v9)) + 48) == 2) {
                            v10 = *(uint128_t *)(*(uint64_u *)a3 + 112);
                            *(uint64_u *)&local_128[16] = 0x300000003;
                            *(uint64_u *)&local_128[24] = 0x3e3e5128bc68b21;
                            *(uint32_u *)&local_128[32] = 0x567b0a43;
                            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v13 = 2;
                            v14 = v7;
                            v15 = 3.4028235e38f;
                            v16 = 0;
                            do {
                                v17 = *(uint32_u *)(local_158 + (v13 << 2) + 64);
                                if (__builtin_expect(!!((uint8_t)sub_1410ea5c0(v9, v17, ((void *)(v14)))   == 0), 0)) {
                                    v14 = __clobbered_r8;
                                    goto continue_b13;
                                }
                                v18 = (struct s_1436a9770_33 *)VCALL(v9, 21)(v9);
                                if (v18 == NULL) {
                                    v14 = __clobbered_r8;
                                    goto continue_b13;
                                }
                                local_12c = 0xffffffff;
                                v19 = sub_140047dc0(((struct s_14002cb00_35 *)(v18->f0x18_64)), v17, &local_12c);
                                v20 = local_12c;
                                if (((v20 > -1) & (uint8_t)v19) != 1) {
                                    v14 = (uint64_t)&local_12c;
                                    goto continue_b13;
                                }
                                *(uint128_t *)local_128 = 0;
                                sub_140372640(v9, (uint32_t)v20, local_128);
                                v21 = *(uint128_t *)local_128;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
                                    v14 = __clobbered_r8;
                                    goto continue_b13;
                                }
                                v22 = *(uint128_t *)(((char *)(v9)) + 112);
                                v23 = (uint32_t)v21;
                                v24 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v22)));
                                v25 = v_shuffle32x4(v24, v22, 0, 1, 2, 7);
                                v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v25));
                                v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
                                v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22), 0, 1, 2, 7);
                                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v30 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10));
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                                if (!(v15 > v33)) {
                                    v14 = __clobbered_r8;
                                } else {
                                    v14 = __clobbered_r8;
                                    v15 = v33;
                                    v16 = v17;
                                }
                            continue_b13:
                                v13 = v13 + 1;
                            } while (v13 != 5);
                            if (v16 != 0) {
                                sub_145118560(((struct s_1401013c0_1 *)(local_f8)));
                                local_b8 = 0;
                                sub_141029040(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1400016d0_33 *)(v9)), v16, &local_b8);
                            }
                            v1 = *(uint64_u *)&local_e0[24];
                        }
                    }
                }
            }
        }
    }
    a2->f0xd_64 = *(uint64_u *)&local_f8[13];
    *(uint128_t *)a2 = *(uint128_t *)local_f8;
    v34 = (struct s_1453c60b0_0 *)sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_e0)));
    a2->f0x30_64 = v1;
    return v34;
}

int32_t class_1464c3e10::vf50(struct s_1436a9ac0_1 *a2)
{
    struct s_1436a9ac0_33 *v1;
    uint32_t v2, v8;
    struct s_1436a9ac0_35 *v3;
    struct s_1436a9ac0_36 *v4;
    struct s_1436a9ac0_39 *v5;
    struct s_1436a9ac0_37 *v6;
    struct s_1436a9ac0_38 *v7;
    uint64_t v9;
    void *v10;

    v1 = (struct s_1436a9ac0_33 *)sub_144edcc30(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if (v1 == NULL) {
        return 180;
    }
    if ((*(uint8_t *)(v1->f0x10_64 + 865) & 0xa) == 0) {
        return 180;
    }
    v2 = *(uint32_u *)(a2->f0x0_64 + 156);
    v3 = (struct s_1436a9ac0_35 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
    }
    v4 = (struct s_1436a9ac0_36 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_1436a9ac0_37 *)v4->f0x88_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = (struct s_1436a9ac0_38 *)v6->f0x20_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_1436a9ac0_39 *)v7->f0x28_64;
            }
        }
    }
    v8 = *(uint32_u *)(v3->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v8) != 0) {
        return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
    }
    v9 = sub_144fc64b0(v8);
    if (v5 != NULL && (uint8_t)v9 == 0) {
        v10 = (void *)v5->f0x10_64;
        if ((*(uint8_t *)(((char *)(v10)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v10)) + 844) & 0x20) != 0) {
            return 229;
        }
    }
    return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
}

uint64_t class_1464c33d0::vf58(void *a2)
{
    int16_t v1;
    uint8_t v2, v4, v6;
    struct s_1436a9ba0_33 *v3;
    struct s_1436a9ba0_34 *v5;
    uint8_t local_28[8];
    uint8_t local_20[3];
    uint8_t local_1c[4];

    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_28)), this->f0x98_32);
    v1 = *(uint16_u *)local_28;
    if (v1 != this->f0x2e8_16) {
        return v1;
    }
    v2 = this->f0x2ea_8;
    if (*(uint8_t *)&local_28[2] != v2) {
        v3 = (struct s_1436a9ba0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    } else {
        *(uint16_u *)local_28 = *(uint16_u *)&g_14ab7a5ac;
        v4 = *(uint8_t *)&g_14ab7a5ae;
        *(uint8_t *)&local_28[2] = v4;
        *(uint8_t *)&local_28[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_28)), 0);
        v3 = (struct s_1436a9ba0_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v3 != NULL) {
            v5 = (struct s_1436a9ba0_34 *)v3->f0x898_64;
            if (((v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
                v3 = (struct s_1436a9ba0_33 *)v5;
            } else {
                sub_14089f170(((struct s_140539020_0 *)(&g_14ab778d0)), local_28, v5->f0xfa_8);
                sub_1452dd6d0(((struct s_1419588d0_0 *)(*(uint64_u *)local_28)), ((struct s_140d1b0b0_1 *)(local_20)));
                *(uint16_u *)local_1c = *(uint16_u *)local_20;
                v6 = *(uint8_t *)&local_20[2];
                *(uint8_t *)&local_1c[2] = v6;
                *(uint8_t *)&local_1c[3] = 0;
                v3 = (struct s_1436a9ba0_33 *)sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_1c)), 0);
            }
        }
    }
    return (uint64_t)v3;
}

void class_1464c33d0::vf59()
{
    sub_1436aad10(this);
    this->f0x980_8 = 0;
    return;
}

void class_1464c33d0::vf60(struct s_140705a50_3 *a2)
{
    struct s_144fa0de0_2 *v1;
    struct s_1436a9cc0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (((v1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    this->f0x980_8 = 1;
    v2 = (struct s_1436a9cc0_32 *)sub_142238180(((void *)(a2->f0x50_64)), a2->f0x88_32);
    if (v2 == NULL) {
        return;
    }
    sub_1436aaf00(this, v1, v2);
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1436aacf0(v3) != 0), 0)) {
        v4 = 1;
    } else {
        v5 = v2->f0x30_8;
        if (v5 == 2) {
            v4 = 1;
        } else {
            if (v5 != 3) {
                return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e72530)(v3, 1)   == 0) {
                return;
            }
            v4 = 0;
        }
    }
    sub_14246cdf0(((struct class_1461dde60 *)(*(uint64_u *)&g_14aac19e0)), v4); return;
}

void class_1464c33d0::vf61(struct s_140705a50_3 *a2)
{
    struct s_1436a9d60_32 *v1;
    uint32_t v2;
    uint8_t v3;

    sub_1436aad10(this);
    this->f0x980_8 = 0;
    if (a2 == NULL || *(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = (struct s_1436a9d60_32 *)sub_142238180(((void *)(a2->f0x50_64)), a2->f0x88_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1436aacf0(v2) == 0), 1)) {
        v3 = v1->f0x30_8;
        if (v3 != 2) {
            if (v3 != 3) {
                return;
            }
            if ((uint8_t)sub_144e72530(v2) == 0) {
                return;
            }
        }
    }
    sub_14246cef0(((struct class_1461dde60 *)(*(uint64_u *)&g_14aac19e0))); return;
}

void class_1464c33d0::vf62(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1436a9df0_32 *v3;
    void *v6;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_1436aae50(this, a2, ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32))); return;
        }
    }
    return;
}

void class_1464c33d0::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v14, v18;
    uint64_t v2, v15, v17, v19;
    struct s_1436a9e60_32 *v3;
    void *v6, *v7;
    struct class_146209880 *v10;
    struct class_1462b03e0 *v11;
    struct class_1462b03e0 *v12;
    struct s_1436a9e60_33 *v13;
    uint8_t v16;
    bool v20;

    this->f0x980_8 = 0;
    sub_1436aad10(this);
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    if ((uint8_t)sub_140dbcbb0(a2, v8) == 0) {
        if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
            sub_141c47670(a2, ((struct s_1400016d0_33 *)(v7))); return;
        }
        if ((uint8_t)sub_144e72530(v8) == 0) {
            sub_141c47670(a2, ((struct s_1400016d0_33 *)(v7))); return;
        }
        v9 = 0x6b6c6cda;
    } else {
        v10 = (struct class_146209880 *)sub_140871a00();
        if (v10 == NULL) {
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v11->vt->vf1(v11, 0, 0);
            v9 = 0x960d8ecb;
        } else {
            ((struct class_146250a10 *)((struct class_146250a10 *)v10))->ctor(((struct s_14003d350_38 *)(v7)), 0, 0);
            v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v12->vt->vf1(v12, v10, 0);
            ((struct class_146209880 *)(v10))->dtor();
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
            v14 = ((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32;
            v15 = v13->f0x28_64 + (v14 >> 3);
            v16 = atomic_and8(v15, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
            v17 = v13->f0x20_64;
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * v14) = v17;
                v19 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v14) + 0x100000000);
                v20 = v17 == v19;
                if (v17 != v19) {
                    v17 = v20 ? v17 : v19;
                } else {
                    break;
                }
            }
            if (v13->f0x18_64 == 0) {
                v9 = 0x960d8ecb;
            } else {
                sub_140189080(v13, v10);
                v9 = 0x960d8ecb;
            }
        }
    }
    sub_1428700a0(((struct s_1400016d0_33 *)(v7)));
    sub_14246d1a0(v9);
    sub_141c47670(a2, ((struct s_1400016d0_33 *)(v7))); return;
}

uint64_t class_1464c33d0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436aa040_32 *v1;
    uint32_t v2, v4, v5, v8;
    uint64_t v3;
    void *v6, *v7;
    struct s_144fb8950_0 *v9;
    struct s_1436aa040_33 *v10;

    v1 = (struct s_1436aa040_32 *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v2 = this->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(v1->f0x28_64 + (v3 << 2));
    if (((v4 >> 17) & 0x3ff) != v2 >> 22) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v1;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((char *)(v6)) + (uint32_t)v3 * v1->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
        v8 = *(uint32_u *)(((char *)(v7)) + 156);
        v9 = (struct s_144fb8950_0 *)sub_144fab120(v8);
        v10 = (struct s_1436aa040_33 *)sub_144d9f7c0(v8);
        if (v9 != NULL) {
            if (((v10 == NULL) | ((uint8_t)sub_144fb8930(v9) ^ 1)) == 0) {
                if ((uint8_t)sub_144eada70(v10->f0x14_32, v10->f0x40_8, 4) != 0) {
                    a2->f0x1c0_64 = 0xcf1e51de00000001;
                }
            }
        }
    }
    v1 = (struct s_1436aa040_32 *)sub_140dbcbb0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), *(uint32_u *)(((char *)(v7)) + 156));
    if ((uint8_t)(uint64_t)v1 != 0) {
        a2->f0x1c4_32 = 0x8f132863;
    }
    return (uint64_t)v1;
}

int32_t class_1464c33d0::vf74(void *a2)
{
    uint32_t v1, v4, v5, v8, v22, v25, v26, v27, v43, v44;
    uint64_t v2, v20, v23, v28;
    struct s_1436aa160_32 *v3;
    void *v6, *v9, *v11, *v29;
    int8_t v7, v30, v31, v32, v42;
    struct s_1436aa160_33 *v10;
    uint128_t v12, v13, v14, v15, v17;
    bool v16, v34, v37;
    float v18, v35, v36, v38, v39, v45, v46, v47;
    struct s_1436aa160_34 *v19;
    struct s_1436aa160_35 *v21;
    struct s_1436aa160_40 *v24;
    struct s_1436aa160_36 *v33;
    struct s_1436aa160_38 *v40;
    struct s_1436aa160_39 *v41;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = this->f0x88_32;
    v8 = this->f0x8c_32;
    v9 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_78);
    local_a0 = (uint64_t)a2;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    local_88 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_88, local_98);
    v11 = ((char *)(v9)) + 156;
    v12 = v_fsub32x4(*(uint128_t *)local_98, local_78);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (uint8_t)sub_140dbcbb0(v10, *(uint32_u *)v11) == 0;
    if (!v16) {
        ((__regs_t (*)(FD_ANYARGS))sub_1436a45d0)(v10, v9, !((v8 >> 13) & 1) & (v7 >> 6), 0,   &v17);
        if (as_f32((uint32_t)v17) > -1.0f) {
            if (as_f32((uint32_t)v15) >= as_f32((uint32_t)v17) * as_f32((uint32_t)v17)) {
                return 168;
            }
        }
        v18 = *(float_u *)&g_149e24f14;
        if (v18 != 0.0f) {
            if (v18 * v18 > as_f32((uint32_t)v15)) {
                return 168;
            }
        }
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a0));
    }
    v19 = (struct s_1436aa160_34 *)sub_144da6540(v10->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = (struct s_1436aa160_35 *)v19->f0x10c8_64;
        if (__builtin_expect(!!(v21 == NULL), 1)) {
            v20 = 0;
        } else {
            v22 = v21->f0x14f0_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 != 0x1ffff) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v24 == NULL), 1)) {
                    v20 = 0;
                } else {
                    v25 = v24->f0x30_32;
                    v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    v20 = (((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
                }
            } else {
                v20 = 0;
            }
        }
    }
    if (v20 == (uint64_t)v9) {
        v27 = 1;
    } else {
        v28 = ((uint64_t)(sub_140c24aa0(v10)));
        v29 = ((char *)(v9)) + 48;
        v30 = *(uint8_t *)v29;
        v31 = v30;
        if (v30 != 3) {
            v32 = 0;
        } else {
            v33 = ((struct s_140b9aa30_32 *)(*(ptr_u *)(((char *)(v9)) + 32)));
            if (v33 == NULL) {
                v32 = 0;
            } else if ((uint8_t)sub_144ead9f0(v33->f0x264_32) == 0) {
                v32 = 0;
            } else {
                v32 = v33->f0x1c8_32 == 0;
            }
        }
        if (v16) {
            v34 = v28 != 0;
            sub_1436aa660(v9, local_98);
            if (v32 != 0) {
                v35 = 0.5f;
            } else {
                v35 = 1.0f;
            }
            v36 = *(float_u *)local_98;
            v37 = this->f0x78_32 == 1;
            if (__builtin_expect(!!(v37), 1)) {
                v38 = 0.02f;
            } else {
                v38 = 0.0f;
            }
            v39 = f32_max_x86(v36, *(float_u *)&local_98[4]);
            if (!(as_f32((uint32_t)v15) > *(float_u *)(g_146172d08 + ((uint64_t)v37 << 2)))) {
            } else if (f32_fma(v35, *(float_u *)(g_146172d00 + ((uint64_t)v34 << 2)), -v38) > v39) {
                return 168;
            }
            v31 = *(uint8_t *)v29;
        } else {
            v39 = -1.0f;
        }
        if (__builtin_expect(!!(v28 != 0 || v31 != 3), 1)) {
            return 1;
        }
        v40 = (struct s_1436aa160_38 *)sub_144dd1230(*(uint32_u *)(*(uint64_u *)local_a0 + 156));
        v41 = (struct s_1436aa160_39 *)sub_144dd1230(*(uint32_u *)v11);
        if (v40 == NULL) {
            v42 = 0;
        } else {
            v42 = 1.0f == v40->f0x44_f32;
        }
        if (v41 == NULL) {
            v43 = 0;
        } else {
            v44 = this->f0x78_32;
            if (v42 != 0) {
                v45 = 0.55f;
            } else {
                v45 = 0.45f;
            }
            if (v44 == 1) {
                v45 = 0.5f;
            }
            v43 = v41->f0x44_f32 > v45;
        }
        if (v43 == v42) {
            return 1;
        }
        if (v32 != 0) {
            v46 = 0.071875f;
        } else {
            v46 = 0.25f;
        }
        if (this->f0x78_32 == 1) {
            v47 = 0.02f;
        } else {
            v47 = 0.0f;
        }
        v27 = ((uint32_t)!(v39 > v46 - v47) << 5) + 1;
    }
    return v27;
}

void class_1464c33d0::vf162()
{
    struct s_1436aa560_32 *v1;
    uint64_t v2, v9;
    struct s_14501bf10_0 *v3;
    uint8_t v4, v5, v6, v7;
    uint16_t v8;
    uint8_t local_32[4];
    uint8_t local_2e[4];
    uint8_t local_2a[3];
    uint8_t local_25[5];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_140fbaa50(v1, ((struct s_140fbaa50_1 *)(local_25)));
    v2 = sub_140d0cb10(v1, 0, 0);
    v3 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_14501bf10(v3);
    }
    v5 = (uint8_t)v2 & v4;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_2a)), this->f0x98_32);
    v6 = (*(uint8_t *)&local_2a[2] == this->f0x2ea_8) & (*(uint16_u *)local_2a == this->f0x2e8_16);
    if (v5 == 1) {
        if (v6 != 0) {
            v7 = this->f0x98a_8;
            v8 = this->f0x988_16;
            if (__builtin_expect(!!(((v8 != 0) & (v7 != 0)) != 1), 0)) {
                return;
            }
            *(uint16_u *)local_2e = v8;
            *(uint8_t *)&local_2e[2] = v7;
            *(uint8_t *)&local_2e[3] = 0;
            v9 = (uint64_t)local_2e;
            sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(v9)));
            return;
        }
    }
    if (__builtin_expect(!!((v5 | v6) == 0), 0)) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_32)), this->f0x98_32);
        v9 = (uint64_t)local_32;
        sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(v9)));
    }
    return;
}

int8_t sub_1436aa660(void *a1, void *a2)
{
    float v1, v3, v50, v56, v75, v79;
    uint128_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25,
        v26, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v54, v55, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v77, v78, v80, v81, v83, v86, v87, v88, v89, v90, v91;
    struct s_1436aa660_32 *v6;
    int64_t v22, v23, v32, v59, v82, v84;
    uint8_t v24, v27, v28, v29, v30, v53, v76, v92;
    void *v85;
    uint8_t local_278[160];
    uint8_t local_1d8[112];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    *(ptr_u *)&local_278[56] = a2;
    *(uint128_t *)a2 = 0;
    sub_144f2b0e0(&local_118);
    sub_1451fccf0(&local_128);
    sub_1407ce5c0(&local_138);
    sub_1407ce5d0(&local_148);
    v1 = as_f32((uint32_t)sub_1453d3cd0()) * 0.008726646f;
    v2 = tanf(v1);
    v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)sub_14073c0d0());
    v4 = atan2f(v3, 1.0f);
    v5 = cosf(v1);
    *(float_u *)&local_278[44] = f32_min_x86(as_f32((uint32_t)as_u128(cosf(v4))), as_f32((uint32_t)v5));
    sub_144ec8b40();
    v6 = (struct s_1436aa660_32 *)sub_14073b020(((void *)(sub_1407a8a80())));
    VCALL(a1, 70)(a1, local_108);
    v7 = *(uint32_u *)&local_108[24];
    v8 = *(uint128_t *)local_108;
    v9 = *(uint128_t *)&local_108[16];
    v10 = *(uint32_u *)&local_108[8];
    *(uint64_u *)&local_278[32] = 0;
    *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint32_u *)&local_278[48] = v8;
    *(uint32_u *)&local_278[52] = v9;
    v12 = v_shuffle32x4(v9, v8, 5, 1, -1, -1);
    *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v13 = *(uint128_t *)(((char *)(a1)) + 80);
    v14 = *(uint128_t *)(((char *)(a1)) + 64);
    v15 = *(uint128_t *)(((char *)(a1)) + 112);
    *(uint128_t *)&local_1d8[32] = v12;
    v16 = *(uint128_t *)(((char *)(a1)) + 96);
    *(uint128_t *)&local_1d8[64] = v13;
    v17 = local_118;
    *(uint128_t *)&local_1d8[16] = v14;
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    *(uint128_t *)&local_278[112] = v16;
    *(uint128_t *)&local_278[144] = v17;
    v19 = local_128;
    v20 = local_138;
    *(uint128_t *)&local_278[128] = v19;
    v21 = local_148;
    *(uint128_t *)&local_278[96] = v20;
    *(uint128_t *)&local_278[80] = v21;
    v22 = 0;
    v23 = v12;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    for (;;) {
        v31 = *(uint32_u *)(local_278 + v22 + 48);
        *(uint64_u *)&local_278[64] = v22;
        *(uint64_u *)&local_278[72] = v23;
        *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v14, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v15);
        v32 = 0;
        do {
            v33 = *(uint32_u *)(local_278 + v32 + 72);
            v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_1d8[64], *(uint128_t *)&local_1d8[96]);
            v35 = v_fmuladd32x4(*(uint128_t *)&local_278[112], *(uint128_u *)&local_1d8[80], v34);
            v36 = v_shuffle32x4(v35, v15, 0, 1, 2, 7);
            v37 = v_fround_rtz32x4(v_fmul32x4(v18, v36));
            v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            v39 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v37, u128(0xc2000000c2000000, 0xc2000000c2000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            v42 = v_fsub32x4(v41, *(uint128_u *)&local_278[144]);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
            v48 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)&local_278[128]), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            if (!(v50 > 0.0f)) {
                return 0;
            }
            local_158 = v41;
            sub_144f1d2e0(v6, local_1d8, ((struct s_140005a50_0 *)(&local_158)));
            v51 = *(uint128_t *)local_1d8;
            if ((v24 & 1) == 0) {
                v52 = v51;
            } else {
                v52 = v_fmax_x86_32x4(v25, v51);
                v51 = v_fmin_x86_32x4(v26, v51);
            }
            v53 = v27 | (v50 >= *(float_u *)&local_278[44]);
            if (v53 == 0) {
                v54 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)&local_278[96]), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v28 = v28 + !(v56 > 0.0f);
                v29 = v29 + (v56 > 0.0f);
                v57 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)&local_278[80]), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.0f)) {
                    v30 = v30 + 1;
                } else {
                    v59 = *(uint64_u *)&local_278[32];
                    *(uint64_u *)&local_278[32] = (v59 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v59 + 1);
                }
            }
            v60 = v_fmuladd32x4(*(uint128_t *)&local_278[112], *(uint128_u *)&local_1d8[48], v34);
            v61 = v_shuffle32x4(v60, v15, 0, 1, 2, 7);
            v62 = v_fround_rtz32x4(v_fmul32x4(v18, v61));
            v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v62, u128(0xc2000000c2000000, 0xc2000000c2000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v66 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
            v67 = v_fsub32x4(v66, *(uint128_u *)&local_278[144]);
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
            v73 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_278[128]), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
            if (!(v75 > 0.0f)) {
                return 0;
            }
            local_168 = v66;
            sub_144f1d2e0(v6, local_1d8, ((struct s_140005a50_0 *)(&local_168)));
            v76 = v53 | (v75 >= *(float_u *)&local_278[44]);
            v27 = v76;
            if (v76 != 0) goto continue_b15;
            v77 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_278[96]), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
            v28 = v28 + !(v79 > 0.0f);
            v29 = v29 + (v79 > 0.0f);
            v80 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_278[80]), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > 0.0f)) {
                v30 = v30 + 1;
                goto continue_b15;
            }
            v82 = *(uint64_u *)&local_278[32];
            *(uint64_u *)&local_278[32] = (v82 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v82 + 1);
        continue_b15:
            v83 = *(uint128_t *)local_1d8;
            v24 = 1;
            v26 = v_fmin_x86_32x4(v51, v83);
            v25 = v_fmax_x86_32x4(v52, v83);
            v32 = v32 + 4;
        } while (v32 != 8);
        v84 = *(uint64_u *)&local_278[64];
        if (v84 == 4) {
            if (__builtin_expect(!!((v29 | v28 | (v30 | *(uint8_t *)&local_278[32])) > 7), 0)) {
                return 0;
            }
            v85 = *(ptr_u *)&local_278[56];
            v86 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v6)) + 512), (uint128_t)v6->f0x214_32, 0, 4, 2, 3);
            v87 = v_fadd32x4(v86, v86);
            v88 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v87, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v87), 0, 5, 2, 3)));
            v89 = v_fmul32x4(v25, v88);
            v90 = v_fmul32x4(v26, v88);
            v91 = v_fsub32x4(v_fcmp_uge32x4(v90, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90), v_fcmp_uge32x4(v89, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v89));
            *(uint128_t *)v85 = v_shuffle32x4(v91, v91, 0, 1, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v92 = 1;
            break;
        }
        v22 = v84 + 4;
        v23 = *(uint128_t *)&local_1d8[32];
        v14 = *(uint128_t *)&local_1d8[16];
    }
    return v92;
}

int8_t sub_1436aacf0(uint32_t a1)
{
    struct s_1436aacf0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1436aacf0_32 *)sub_144fa0d70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x13_8 & 0x10) >> 4;
    }
    return v2;
}

void sub_1436aad10(struct class_1464c33d0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x984_32;
    if (v1 != 0) {
        sub_143ddd2c0(0x39dd20a5, v1);
        a1->f0x984_32 = 0;
    }
    return;
}

void sub_1436aad40(struct s_1436aad40_0 *a1)
{
    struct class_146209880 *v1;
    struct class_1462b03e0 *v2;
    struct class_1462b03e0 *v3;
    struct s_1436aad40_32 *v4;
    int32_t v5, v9;
    uint64_t v6, v8, v10;
    uint8_t v7;
    bool v11;

    if (*(uint64_u *)&g_14ab7f658 == 0) {
        return;
    }
    v1 = (struct class_146209880 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, 0, 0); return;
    }
    ((struct class_146250a10 *)((struct class_146250a10 *)v1))->ctor(((struct s_14003d350_38 *)(a1->f0x0_64)), a1->f0x8_32, a1->f0xc_32);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, v1, 0);
    ((struct class_146209880 *)(v1))->dtor();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x28_64 + (v5 >> 3);
    v7 = atomic_and8(v6, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v8;
        v10 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v5) + 0x100000000);
        v11 = v8 == v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v1); return;
    }
    return;
}

void sub_1436aae50(struct class_1464c33d0 *a1, struct s_144fa0de0_2 *a2, struct s_144fa0c80_0 *a3)
{
    uint8_t local_28[24];

    if (a1->f0x984_32 != 0) {
        sub_1436aae90(local_28, a2, a3);
        sub_143ddd250(a1->f0x984_32, local_28, 0);
    }
    return;
}

void sub_1436aae90(void *a1, struct s_144fa0de0_2 *a2, struct s_144fa0c80_0 *a3)
{
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    sub_144fa0c80(a3, &local_48, a2, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
        *(uint128_t *)a1 = local_48;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_38, a1);
    }
    return;
}

void sub_1436aaf00(struct class_1464c33d0 *a1, struct s_144fa0de0_2 *a2, struct s_1436aaf00_2 *a3)
{
    float v1;
    uint64_t v2;
    bool v3;
    uint8_t local_58[16];
    uint8_t local_48[8];

    sub_1436aad10(a1);
    sub_1436aa660(a3, local_48);
    v1 = f32_max_x86(*(float_u *)local_48, *(float_u *)&local_48[4]);
    v2 = sub_1436aacf0(a3->f0x9c_32);
    v3 = 0.4f > v1;
    a1->f0x984_32 = (uint8_t)v2 != 0 ? (v3 ? (uint32_t)0xb4d7a3e2 : 0x72084a1a) : (v3 ? (uint32_t)0xcc48fdba : 0xcd0afcb6);
    sub_1436aae90(local_58, a2, a3);
    sub_143ddd200(0x39dd20a5, a1->f0x984_32, local_58);
    return;
}

int32_t class_1464c33d0::vf50(struct s_1436a9ac0_1 *a2)
{
    uint32_t v1, v4, v5, v9, v13, v16, v24, v30, v35, v37, v38;
    uint64_t v2, v8, v10, v14, v18, v21, v22, v23, v28;
    struct s_1436aafb0_32 *v3;
    void *v6, *v11, *v12;
    struct s_1436aafb0_33 *v7, *v25;
    uint8_t v15, v27;
    struct s_141c475b0_0 *v17;
    struct s_1436aafb0_35 *v19;
    struct s_1436aafb0_36 *v20;
    struct s_1436aafb0_37 *v26;
    struct s_1436aafb0_38 *v29;
    struct s_1436aafb0_40 *v31;
    struct s_1436aafb0_41 *v32;
    struct s_1436aafb0_42 *v33;
    struct s_1436aafb0_43 *v34;
    struct s_1436aafb0_44 *v36;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = (struct s_1436aafb0_33 *)a2->f0x0_64;
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7->f0x9c_32;
    v10 = sub_144ef6280(v9);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 113) & 8) != 0 || (*(uint8_t *)(v10 + 253) & 8) != 0) {
            return 617;
        }
    }
    v11 = ((char *)(v6)) + v8;
    v12 = ((char *)(v11)) + 156;
    v13 = *(uint32_u *)v12;
    v14 = sub_144ef6280(v13);
    if (v14 != 0) {
        if ((*(uint8_t *)(v14 + 122) & 4) != 0 || (*(uint8_t *)(v14 + 262) & 4) != 0) {
            return 660;
        }
    }
    v15 = (uint8_t)sub_140dbcbb0(v7, v13);
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = v9;
    } else {
        v17 = (struct s_141c475b0_0 *)sub_14161fd90();
        if (v17 == NULL) {
            return 33;
        }
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) == 0) {
            v18 = 0;
        } else if (*(uint8_t *)(((char *)(v11)) + 48) != 2) {
            v18 = 0;
        } else {
            v19 = (struct s_1436aafb0_35 *)sub_144da6540(v9);
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = (struct s_1436aafb0_36 *)v19->f0x10e8_64;
                if (v20 == NULL) {
                    v18 = 0;
                } else {
                    v21 = sub_1458573d0(v20->f0xac_32, ((void *)(v20->f0xb0_64)), v11);
                    v18 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
                }
            }
        }
        if ((uint8_t)sub_141c47360(v17, ((struct s_1400016d0_33 *)(v11)), v18) == 0) {
            return 223;
        }
        v7 = (struct s_1436aafb0_33 *)a2->f0x0_64;
        v16 = v7->f0x9c_32;
    }
    v22 = sub_144f874e0(v16);
    if ((uint8_t)v22 != 0) {
        v23 = (v22 & 0xffffffffffffff00) | 1;
    } else {
        v23 = sub_144ead8e0(v7, 0);
    }
    if ((uint8_t)v23 != 0) {
        if (sub_overflow_s8(0, a2->f0x70_8 & 0xa0)) {
            return 369;
        }
    }
    *(uint128_t *)local_88 = 0;
    sub_144fa0c80(((struct s_1400016d0_33 *)(v11)), local_88, ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_88)) & 7) != 0) {
        local_78 = *(uint128_t *)local_88;
    } else {
        local_58 = *(uint128_t *)(((char *)(v11)) + 112);
        sub_144dc3790(&local_58, &local_78);
    }
    *(uint128_t *)local_88 = local_78;
    v24 = *(uint32_u *)local_88;
    local_68 = *(uint64_u *)&local_88[4];
    if ((uint8_t)sub_144e3bf50(v24, &local_68, 0.1f) == 0) {
        return 652;
    }
    v25 = (struct s_1436aafb0_33 *)a2->f0x0_64;
    v26 = (struct s_1436aafb0_37 *)sub_14504fd40(v25);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = (uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v26->f0x70_64)), ((struct s_14004a9e0_33 *)(v26->f0x78_64)), 9);
    }
    v28 = sub_142028d50(v25, ((struct s_1400016d0_33 *)(v11)));
    v29 = (struct s_1436aafb0_38 *)sub_144edcc30(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if ((uint8_t)sub_140dbc920(v29) != 0) {
        if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(a2->f0x0_64))) != 0) {
            if ((*(uint8_t *)(v29->f0x10_64 + 865) & 0xa) != 0) goto L_b38;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   != 0) goto L_b38;
        }
    }
    if ((v27 | (uint8_t)v28) == 0) {
        if (a2->f0x48_64 != (uint64_t)v11) {
            return 569;
        }
    }
L_b38:
    if ((v15 | (*(uint8_t *)(((char *)(v11)) + 48) != 3)) != 0) {
        return 1;
    }
    v30 = *(uint32_u *)v12;
    if ((uint8_t)sub_144e72530(v30) != 0) {
        v31 = (struct s_1436aafb0_40 *)sub_14525f330(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v31 != NULL) {
            v32 = (struct s_1436aafb0_41 *)v31->f0x140_64;
            if (v32 != NULL) {
                if ((int32_t)(v32->f0x1c_32 + v32->f0x18_32) < *(int32_u *)&g_1478b2038) {
                    return 623;
                }
            }
        }
        v33 = (struct s_1436aafb0_42 *)sub_144db7b80(v30);
        if (v33 != NULL && (v33->f0x4dc_8 & 7) == 0) {
            return 905;
        }
    }
    v34 = (struct s_1436aafb0_43 *)sub_144f03110(v30);
    if (v34 == NULL) {
        return 1;
    }
    v35 = v34->f0x50_32;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v37 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)(v35 & 0x1ffff) << 2));
        if ((~v37 & v36->f0x30_32) == 0 && (v37 & 0x7fe0000) == (v35 & 0xfffe0000)) {
            if (v36->f0x0_64 != 0) {
                return 226;
            }
        }
    }
    v38 = (uint8_t)sub_14223b5a0(*(uint32_u *)(a2->f0x0_64 + 156), ((struct s_140001440_32 *)(v11))) != 0 ? (uint32_t)227 : 1;
    return v38;
}

struct class_1464c38f0 *class_1464c38f0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->ctor(0xbd00aea7, a2, a3);
    this->vt = ((struct class_1464c38f0_vtbl *)((void *)&g_1464c38f0));
    return this;
}

int32_t class_1464c38f0::vf50(struct s_1436a9ac0_1 *a2)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2;
    struct s_1436ab3e0_32 *v3;
    void *v6, *v11;
    struct s_1436ab3e0_33 *v7;
    struct s_1436ab3e0_34 *v8;
    struct s_1436ab3e0_35 *v9;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) == 2) {
        return 33;
    }
    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
    }
    if ((uint8_t)sub_140d0cb10(((struct s_1400016d0_33 *)(a2->f0x0_64)), 1, 0) != 0) {
        return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
    }
    v7 = (struct s_1436ab3e0_33 *)sub_140074070(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if (v7 == NULL) {
        return 967;
    }
    v8 = (struct s_1436ab3e0_34 *)v7->f0x28_64;
    if (v8 == NULL) {
        return 967;
    }
    v9 = (struct s_1436ab3e0_35 *)v8->f0x10_64;
    v10 = v9->f0x374_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x378_64;
        if ((uint8_t)sub_141a1b600(0xed8353cd, v10, v11) != 0) {
            return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
        }
        if ((uint8_t)sub_141a1b600(0x630aa491, v10, v11) != 0) {
            return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
        }
    }
    if ((uint8_t)sub_1450e1330(v7, 201) == 0) {
        return 967;
    }
    return ((struct class_1464c33d0 *)((struct class_1464c33d0 *)this))->vf50(a2);
}
