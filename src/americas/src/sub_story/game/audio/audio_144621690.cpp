#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144621690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/peds/peds_142106740.h"
#include "americas/src/sub_story/game/weapons/weapons_1426466c0.h"
#include "americas/src/sub_story/game/task/ai_142646b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_1452396a0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"

uint64_t class_146205b90::vf2(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t v1, v3, v17, v32, v33;
    uint32_t v2, v29, v30, v31;
    uint128_t v4, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v34;
    struct s_144621690_33 *v5;
    struct s_144621690_35 *v6;
    uint16_t v8, v9;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;

    if (this->f0x8_32 != 8) {
        sub_1451f5530(((struct s_1404610f0_1 *)(&local_198)));
        v1 = sub_144621ab0(a2->f0x9c_32, ((struct s_140acc9a0_0 *)(*(uint8_t *)a3 == 0 ? (uint64_t)&local_198 : (uint64_t)a3 + 16)), this->f0xc_32, this->f0x10_32, this->f0x14_32);
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_1e8)), a2, 0xfa0cc6e4);
        v2 = *(uint32_u *)local_1e8;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = 0;
        } else {
            v5 = ((struct s_144621690_33 *)(*(ptr_u *)v3));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                if (v6 == NULL) {
                    v7 = 0;
                } else if (v6->f0x10_8 != 6) {
                    v7 = 0;
                } else {
                    v8 = *(uint16_u *)&local_1e8[4];
                    if (v8 == 0xfffe) {
                        v7 = 0;
                    } else {
                        v9 = (uint16_t)sub_1403dc2f0(v5, v8);
                        if (v9 == 0xffff || v9 >= v6->f0x9a_16) {
                            v7 = 0;
                        } else {
                            v7 = *(uint128_t *)(v6->f0x78_64 + ((uint32_t)v9 << 6) + 48);
                        }
                    }
                }
                v10 = *(uint128_t *)(((char *)((void *)v5)) + 128);
                v11 = (uint32_t)v7;
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
                v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
                v16 = v_fround_rtz32x4(v_fmul32x4(v13, v15));
                v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                v18 = ((uint128_t)v17 << 64) | v17;
                v19 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v18, 0, 1, 2, 4);
                v20 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 112), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 96), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v19)));
                v21 = v_shuffle32x4(v20, v18, 0, 1, 2, 4);
                v22 = v_fround_rtz32x4(v_fmul32x4(v21, v15));
                v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                v4 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            }
        }
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(a2->f0x9c_32))), &local_198);
        v25 = local_198;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        local_198 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v25);
        v29 = this->f0x14_32;
        v30 = this->f0xc_32;
        v31 = this->f0x10_32;
        v32 = *(uint64_u *)local_1e8;
        v33 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        *(uint32_u *)local_1e0 = 0;
        *(uint32_u *)&local_1e0[4] = v33;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1d8)), 0);
        v34 = local_198;
        local_1c8 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v4);
        local_1a8 = v34;
        local_1b8 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), local_198);
        v1 = sub_1446219a0(a2, &local_1c8, &local_1b8, &local_1a8, ((uint64_t)(local_1e0)), v32, v30, v31, v29);
    }
    return v1;
}

uint64_t sub_1446219a0(struct s_1446219a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1411fd510_0 *v1;
    uint32_t v2, v3, v4;
    struct s_1446219a0_32 *v5;
    uint64_t v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = (struct s_1411fd510_0 *)sub_144621b00(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = a9;
        v3 = a8;
        v4 = a7;
        v5 = (struct s_1446219a0_32 *)a5;
        v6 = sub_141986fb0(((struct class_1462e6510 *)(a1)));
        *(uint64_u *)&local_78[16] = v5->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)v5;
        local_88 = *(uint128_t *)a4;
        local_98 = *(uint128_t *)a3;
        v7 = a6;
        local_a8 = *(uint128_t *)a2;
        v1 = (struct s_1411fd510_0 *)sub_1411fd510(v1, a1, 0, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(local_78)), v7, (uint32_t)v6, v4, v3, v2);
    }
    return (uint64_t)v1;
}

uint64_t sub_144621ab0(uint32_t a1, struct s_1452396a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1452396a0_0 *v2;

    v1 = a5;
    v2 = (struct s_1452396a0_0 *)sub_142106740(a1);
    if (v2 != NULL) {
        v2 = (struct s_1452396a0_0 *)sub_1452396a0(v2, a2, a3, a4, v1, 0);
    }
    return (uint64_t)v2;
}

void *sub_144621b00(uint32_t a1)
{
    struct s_144621b00_32 *v1;
    struct class_146659800 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144621b00_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0xa8_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659800 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 336, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            memset(v2, 0, 336);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x44_64 = 0xffffffff00000000;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->vt = ((struct class_146659800_vtbl *)((void *)&g_1466597d0));
            v2->f0x108_16 = 0xffff;
            v2->f0x10a_8 = 255;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v2)) + 288)), 0);
            *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
            v2->f0x140_64 = 0x1ffff;
            v2->vt = ((struct class_146659800_vtbl *)((void *)&g_146659800));
            v3 = v1->f0xa8_16;
            v4 = (void *)v1->f0xa0_64;
            if (v3 != v1->f0xaa_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0xaa_16 = v3 + 16;
                v1->f0xa0_64 = (uint64_t)v6;
                v5 = v1->f0xa8_16;
            }
            v1->f0xa8_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}
