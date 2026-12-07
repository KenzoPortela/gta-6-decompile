#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/network/network_141470cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ca3f70(struct s_141ca4220_0 *a1, struct s_141ca4000_1 *a2, uint128_t a3, struct s_141ca3f70_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_141ca4220_3 *v2;
    uint64_t v3;
    uint8_t local_1d8[24];
    uint8_t local_1c0[392];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_141ca4220_3 *)a5;
    v3 = a6;
    *(uint128_t *)local_1d8 = *(uint128_u *)a4;
    *(uint64_u *)&local_1d8[16] = a4->f0x10_64;
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1c0))->ctor_2(a2, v1, ((struct s_140001830_35 *)(local_1d8)));
    sub_141ca4220(a1, ((struct s_141ca4220_1 *)(local_1c0)), a3, v2, v3);
    sub_140557e50(((struct class_146209880 *)(local_1c0)));
    return;
}

struct class_146209ce0 *class_146209ce0::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3, struct s_140001830_35 *a4)
{
    struct class_146209ce0 *self = this;
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141ca4000_33 *v3;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    self->vt = ((struct class_146209ce0_vtbl *)((void *)&g_146209ce0));
    self->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    self->f0xb8_32 = v1;
    self->f0xbc_32 = 0x1ffff;
    self->f0xc0_32 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 200) = *(uint128_u *)a4;
    self->f0xd8_64 = a4->f0x10_64;
    self->f0xe0_64 = (uint64_t)&g_1461c0200;
    self->f0xe8_8 = self->f0xe8_8 & 0xfe;
    self->f0xe9_8 = self->f0xe9_8 & 0xfb;
    self->f0x128_64 = 0xffffffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x140_64 = 0;
    }
    self->f0xe8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    self->f0xea_8 = 0;
    self->f0xe9_8 = self->f0xe9_8 & 4;
    self->f0xeb_16 = 0;
    self->f0x104_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)self)) + 268) = 0;
    self->f0x11c_32 = 0x3f800000;
    self->f0x130_64 = 0;
    self->f0x138_32 = 0;
    self->f0xed_8 = self->f0xed_8 & 0xc0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 332) = 0;
    *(uint128_u *)&self->f0x140_64 = 0;
    self->f0x180_8 = (self->f0x180_8 & 0x80) | 0x68;
    self->f0x10_32 = 32;
    return self;
}

void sub_141ca4220(struct s_141ca4220_0 *a1, struct s_141ca4220_1 *a2, uint128_t a3, struct s_141ca4220_3 *a4, uint64_t a5)
{
    uint32_t v1, v39, v40, v42, v45, v47, v48;
    uint64_t v2, v16, v28, v33, v34, v41, v43, v55;
    uint128_t v3, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26, v29,
        v30, v31, v32, v50, v51, v52;
    struct s_141ca4220_33 *v4;
    struct s_141ca4220_35 *v5;
    uint16_t v7, v8, v37;
    struct s_144e40a00_0 *v25;
    struct s_141ca4220_36 *v27;
    struct s_141ca4220_37 *v35;
    struct s_141ca4220_39 *v36, *v38;
    struct s_14172b330_1 *v44;
    struct s_141ca4220_40 *v46;
    void *v49;
    float v53, v54;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[24];
    uint128_t local_2a8;
    uint8_t local_1f8[368];

    v1 = a4->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = ((struct s_141ca4220_33 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 == NULL) {
                v6 = 0;
            } else if (v5->f0x10_8 != 6) {
                v6 = 0;
            } else {
                v7 = a4->f0x4_16;
                if (v7 == 0xfffe) {
                    v6 = 0;
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(v4, v7);
                    if (v8 == 0xffff || v8 >= v5->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v6 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v8 << 6) + 48);
                    }
                }
            }
            v9 = *(uint128_t *)(((char *)((void *)v4)) + 128);
            v10 = (uint32_t)v6;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
            v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = ((uint128_t)v16 << 64) | v16;
            v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
            v19 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v18)));
            v20 = v_shuffle32x4(v19, v17, 0, 1, 2, 4);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v3 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        }
    }
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v3);
    v25 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v25 == NULL) {
        local_328 = 0;
        v26 = 0;
    } else {
        sub_144e40a00(v25, &local_328);
        v26 = local_328;
    }
    v27 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v28 = a4->f0x0_64;
    local_338 = v24;
    local_358 = v24;
    v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    local_348 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v32, v_fneg32x4(v32)), v26), 0x3f80000000000000);
    v33 = v27->f0x28_64 + ((uint32_t)(uint16_t)v28 << 4);
    if (*(uint16_u *)(v33 + 8) != (uint16_t)(v28 >> 16)) {
        v34 = 0;
    } else {
        v35 = ((struct s_141ca4220_37 *)(*(ptr_u *)v33));
        if (v35 == NULL) {
            v34 = 0;
        } else {
            v36 = ((struct s_14010e990_37 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
            if (v36 == NULL) {
                v34 = 0;
            } else if ((((uint16_t)(v28 >> 32) == 0xfffe) | (v36->f0x10_8 != 6)) == 0) {
                v37 = (uint16_t)sub_1403dc2f0(v35, (uint16_t)(uint32_t)(v28 >> 32));
                if (v37 == 0xffff || v37 >= v36->f0x9a_16) {
                    v34 = 0;
                } else {
                    v38 = ((struct s_14010e990_37 *)(*(ptr_u *)(v36->f0x70_64 + ((uint64_t)v37 << 3))));
                    if (v38 == NULL) {
                        v34 = 0;
                    } else {
                        v39 = a4->f0x6_16;
                        v34 = VCALL(v38, 9)(v38, (uint16_t)((uint16_t)v39 == 0xffff ? 0 : v39));
                    }
                }
            } else {
                v40 = v28 >> 48;
                v34 = VCALL(v36, 9)(v36, (uint16_t)((uint16_t)v40 == 0xffff ? 0 : v40));
            }
        }
    }
    v41 = a5;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1f8))->ctor(v28, 0xffffffff00000000, &local_338, ((uint64_t)(&local_348)), ((uint64_t)(&local_358)), v34, 0);
    v42 = a2->f0xb8_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 == 0x1ffff) {
        v44 = NULL;
        v45 = 0x7f7fffff;
    } else {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        if (v46 == NULL) {
            v44 = NULL;
            v45 = 0x7f7fffff;
        } else {
            v47 = *(uint32_u *)(v46->f0x28_64 + (v43 << 2));
            if (((v47 >> 17) & 0x3ff) != v42 >> 22) {
                v44 = NULL;
                v45 = 0x7f7fffff;
            } else {
                v48 = v46->f0x30_32;
                if ((v47 & v48) != v48) {
                    v44 = NULL;
                    v45 = 0x7f7fffff;
                } else {
                    v49 = (void *)v46->f0x0_64;
                    if (v49 == NULL) {
                        v44 = NULL;
                        v45 = 0x7f7fffff;
                    } else {
                        v44 = ((struct s_1400016d0_33 *)(((char *)(v49)) + (uint32_t)v43 * v46->f0x8_32));
                        local_308 = *(uint128_t *)(((char *)((void *)v44)) + 112);
                        sub_144dc3790(&local_308, &local_2a8);
                        local_318 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_318, &local_2d8);
                        v50 = v_fsub32x4(local_2a8, local_2d8);
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                        v54 = as_f32(rsqrtss(as_u32(v53)));
                        v45 = (uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53);
                    }
                }
            }
        }
    }
    local_2e8 = 0;
    v55 = a4->f0x0_64;
    *(uint64_u *)&local_2c8[16] = a2->f0xd8_64;
    *(uint128_t *)local_2c8 = *(uint128_u *)(((char *)((void *)a2)) + 200);
    sub_141f9de60(((struct s_14128f0b0_0 *)(&local_2a8)), v44, a3, ((struct s_140001830_35 *)(local_2c8)), v55, 0, ((uint64_t)(&local_2e8)));
    local_2f8 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(&local_2a8)), a1, ((struct s_14128f0b0_3 *)(((char *)((void *)a2)) + 224)), v41, v45, ((uint64_t)(local_1f8)), ((uint64_t)(&local_2f8)));
    return;
}
