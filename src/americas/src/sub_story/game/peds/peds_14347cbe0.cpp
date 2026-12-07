#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/peds/peds_1408a5910.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/peds/peds_14347e290.h"
#include "americas/src/sub_story/game/peds/peds_14347e2c0.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

uint64_t class_14640f330::vf27(int32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14347cfb0(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_14347ce60(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14640f330::vf28()
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_145126e40(((struct s_140030170_0 *)(v1 + 8144))) ^ 1;
    }
    return v2;
}

int32_t class_14640f330::vf29()
{
    struct s_14347cc90_32 *v1;
    struct s_144e2dd40_0 *v2;
    void *v3, *v4;
    uint8_t local_24[4];

    v1 = (struct s_14347cc90_32 *)this->f0x10_64;
    v2 = (struct s_144e2dd40_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((char *)((void *)this)) + 512;
        sub_144e2c700(v2, ((struct s_144e2c710_1 *)(v3)));
        sub_144e2dd40(v2, ((struct s_144e2c710_1 *)(v3)));
        v4 = ((char *)((void *)this)) + 264;
        sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), sub_144e2d5a0(((struct s_140341340_1 *)(v4)), v1, local_24, 0, 0));
    }
    return 0;
}

uint64_t class_14640f330::vf31()
{
    void *v1;
    uint8_t v2, v3, v5;
    int64_t v4;
    struct s_14347cd20_33 *v6, *v8;
    uint64_t v7;
    uint8_t local_58[25];

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 8144);
    sub_140bd3520(((struct s_140030170_0 *)(v1)));
    sub_140a00ca0(((struct s_140030170_0 *)(v1)));
    v2 = this->f0x1c8_8;
    this->f0x1cc_64 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    v3 = v2 & 0xfc;
    sub_144e2d0f0(local_58, 0.0f);
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)local_58;
    this->f0x1f0_64 = *(uint64_u *)&local_58[16];
    this->f0x1f8_8 = *(uint8_t *)&local_58[24];
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    v4 = sub_144e2d0f0(local_58, 0.0f);
    *(uint128_t *)(((char *)((void *)this)) + 512) = *(uint128_t *)local_58;
    this->f0x210_64 = *(uint64_u *)&local_58[16];
    v5 = *(uint8_t *)&local_58[24];
    this->f0x218_8 = v5;
    this->f0x1c8_8 = v3 | 2;
    v6 = (struct s_14347cd20_33 *)this->f0x220_64;
    if (v6 == NULL) {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    } else {
        v7 = ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v6);
        v8 = (struct s_14347cd20_33 *)this->f0x220_64;
        if (v8 != NULL) {
            v7 = VCALL(v8, 0)(v8, 1);
        }
        this->f0x220_64 = 0;
    }
    return v7;
}

uint64_t sub_14347ce60(struct class_14640f330 *a1)
{
    struct s_14347ce60_32 *v1;
    struct s_14347ce60_33 *v2;
    uint64_t v3, v6;
    struct s_14347ce60_34 *v4;
    void *v5, *v9;
    uint8_t v7, v8;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_14347ce60_32 *)a1->f0x10_64;
    sub_14347d3a0(a1, &local_48);
    v2 = (struct s_14347ce60_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = sub_144f14c70(v2->f0x14_32, 1);
    a1->f0x1c8_8 = (a1->f0x1c8_8 & 0xfe) | (uint8_t)v3;
    a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1cc_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v1, local_38, 0, 0);
    v4 = (struct s_14347ce60_34 *)sub_144ecfea0(v2);
    v5 = ((char *)((void *)a1)) + 480;
    if (v5 == v4) {
        v7 = a1->f0x1f8_8;
        v6 = a1->f0x1f0_64;
    } else {
        *(uint128_t *)v5 = *(uint128_t *)v4;
        v6 = v4->f0x10_64;
        a1->f0x1f0_64 = v6;
        v8 = v4->f0x18_8;
        a1->f0x1f8_8 = v8;
        v7 = v8;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)v5;
    a1->f0x210_64 = v6;
    local_28 = local_48;
    a1->f0x218_8 = v7;
    sub_14347dbd0(a1, ((struct s_140341340_1 *)(local_38)), &local_28);
    a1->f0x108_64 = *(uint64_u *)local_38;
    a1->f0x110_64 = *(uint64_u *)&local_38[8];
    v9 = (void *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8144);
    sub_140bd3520(((struct s_140030170_0 *)(v9)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a00ca0)(((struct s_140030170_0 *)(v9)))));
}

void sub_14347cfb0(struct class_14640f330 *a1)
{
    struct s_14347cfb0_33 *v1;
    struct s_14347cfb0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13, v17;
    uint32_t v14, v18, v21;
    uint16_t v15, v22;
    uint8_t v16, v20;
    struct s_1440d9ec0_0 *v19;
    uint8_t local_219;
    uint128_t local_218;
    uint8_t local_208[112];
    uint128_t local_198;
    uint8_t local_188[217];

    v1 = (struct s_14347cfb0_33 *)a1->f0x10_64;
    sub_14347d3a0(a1, &local_218);
    v2 = (struct s_14347cfb0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if ((uint8_t)sub_14347d580(a1, v1, &local_218, &local_219) == 0) {
        v3 = local_218;
        *(uint128_t *)local_188 = 0;
        *(uint64_u *)&local_188[16] = 0x3f00000000000000;
        *(uint8_t *)&local_188[24] = 2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        sub_1452444e0(local_188, &local_198);
        *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)local_188;
        a1->f0x210_64 = *(uint64_u *)&local_188[16];
        a1->f0x218_8 = *(uint8_t *)&local_188[24];
        return;
    }
    if (__builtin_expect(!!(local_219 != 1), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (v2->f0x1bd0_32 == 2) {
        sub_141d24590(v2);
    }
    *(uint64_u *)&local_208[88] = 0;
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[50] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[96] = 0x4cbebc2000000000;
    *(uint32_u *)&local_208[104] = 0;
    sub_1440db4f0(v1->f0x9c_32, local_208, 0, 0);
    v8 = *(uint128_t *)&local_208[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_14347dba0(v1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint128_t *)local_208;
    v10 = *(uint128_t *)&local_208[32];
    v11 = *(uint128_t *)&local_208[48];
    v12 = *(uint128_t *)&local_208[64];
    v13 = *(uint64_u *)&local_208[96];
    v14 = *(uint32_u *)&local_208[104];
    v15 = *(uint16_u *)&local_208[80];
    v16 = a1->f0x1c8_8;
    v17 = *(uint64_u *)&local_208[88];
    v18 = *(uint32_u *)&local_208[108];
    v19 = (struct s_1440d9ec0_0 *)sub_1405295a0(v1->f0x9c_32);
    if (v19 != NULL) {
        v20 = (v16 >> 1) & 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(uint32_u *)&local_208[82];
        *(uint64_u *)&local_188[208] = 0;
        *(uint8_t *)&local_188[216] = 1;
        *(uint64_u *)local_188 = 0x1ffff00000000;
        v22 = *(uint16_u *)&local_208[86];
        *(uint8_t *)&local_188[8] = v20;
        *(v256_u *)&local_188[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_188[41] = 0;
        *(uint64_u *)&local_188[56] = 0;
        *(uint128_t *)&local_188[80] = v9;
        *(uint32_u *)&local_188[64] = 0;
        *(uint128_t *)&local_188[96] = v8;
        *(uint128_t *)&local_188[112] = v10;
        *(uint128_t *)&local_188[128] = v11;
        *(uint16_u *)&local_188[160] = v15;
        *(uint128_t *)&local_188[144] = v12;
        *(uint32_u *)&local_188[162] = v21;
        *(uint16_u *)&local_188[166] = v22;
        *(uint64_u *)&local_188[168] = v17;
        *(uint64_u *)&local_188[176] = v13;
        *(uint32_u *)&local_188[184] = v14;
        *(uint32_u *)&local_188[188] = v18;
        *(uint32_u *)&local_188[192] = 0xbf800000;
        ((void (*)(FD_ANYARGS))sub_1440d9ec0)(v19, local_188, (uint8_t)v22, (uint8_t)v21);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

uint64_t sub_14347d380(struct s_140482910_0 *a1)
{
    return ((uint64_t)(uint8_t)sub_140482910(a1, 1) << 1) + 1;
}

void sub_14347d3a0(struct class_14640f330 *a1, void *a2)
{
    uint128_t xmm0;
    struct s_14347d3a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = (struct s_14347d3a0_32 *)sub_14347e290(((struct s_1409622f0_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 14), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x368_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_shuffle32x4(xmm0, (uint128_t)v1->f0x494_32, -1, 4, -1, -1);
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v9 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v11, 0), v14, v15);
        v17 = v_select32x4(v_sub32x4(0, v11), v14, v15);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
        v21 = v_fadd32x4(v19, v20);
        v2 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v19), 5, 1, -1, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            v2 = 0;
        }
    }
    *(uint128_t *)a2 = v2;
    return;
}

int32_t sub_14347d580(struct class_14640f330 *a1, struct s_14347d580_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v6, v8, v14, v16, v27, v36, v40, v43;
    int32_t v3;
    struct s_14347d580_33 *v4;
    struct s_14347d580_34 *v7;
    struct s_144db8640_0 *v9;
    uint64_t v10, v20, v28, v35, v39, v45;
    uint128_t v11, v12, v13, v15, v17, v21, v22, v23, v29, v31, v32, v33, v34;
    float v18, v24, v25, v26, v30;
    uint8_t v19, v38, v42;
    uint16_t v37, v44;
    struct s_1440d9ec0_0 *v41;
    struct s_14347d580_35 *v46;
    uint8_t local_258[112];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[217];

    *(uint8_t *)a4 = 1;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x1d0_32;
    v3 = v2 - v1;
    if (__builtin_expect(!!((v3 < 0 ? v1 - v2 : (uint32_t)v3) >= 1001), 1)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x1c8_8 & 2) == 0) {
        v4 = (struct s_14347d580_33 *)sub_1450718b0(a2, 1);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_198, v4->f0x2ba8_16, v4->f0x2baa_8);
            v5 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198))))), 0, 0.5f, v5) == 0) {
                rbp = v5;
            } else {
                a1->f0x1c8_8 = a1->f0x1c8_8 | 2;
                rbp = v5;
            }
        }
    }
    if (0.101f > a1->f0x1cc_f32) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
        v7 = (struct s_14347d580_34 *)sub_1450718b0(a2, 1);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return v6;
        }
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, local_198, v7->f0x2b14_16, v7->f0x2b16_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198)));
        if ((uint8_t)sub_140763780(v9, 0, 0.5f, v8) == 0) {
            v10 = sub_1452d2970(v9, 0, 0.5f, v8);
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        }
        rbp = v8;
    }
    v11 = *(uint128_t *)a3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))), 0)) {
        v14 = a1->f0x210_32;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v14, 1,   &v15);
        v16 = a1->f0x1f0_32;
        local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, v16, 1,   &v17);
        v18 = as_f32((uint32_t)v15) - as_f32((uint32_t)v17);
        if (as_f32((uint32_t)(v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v15, as_u32(v18), 0, 32), insert128(v15, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v15, as_u32(v18 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
            return v6;
        }
        *(uint64_u *)&local_258[88] = 0;
        *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[50] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_258[96] = 0x4cbebc2000000000;
        *(uint32_u *)&local_258[104] = 0;
        sub_1440db4f0(a2->f0x9c_32, local_258, 0, 0);
        v19 = a1->f0x1c8_8;
        v20 = sub_14347dd50(a2, local_258, 1);
        if ((uint32_t)v20 == 0) {
            return v6;
        }
        a1->f0x1c8_8 = (a1->f0x1c8_8 & 0xfd) | (v19 & 2);
        local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1d8, &local_1a8);
        v21 = *(uint128_t *)&local_258[32];
        v22 = v_fsub32x4(v21, local_1a8);
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24;
        v27 = -(int32_t)(1.1754944e-38f <= v24);
        v28 = sub_14347dba0(a2);
        v29 = sub_14347de40((uint32_t)v20, 0, (uint8_t)v28);
        v30 = as_f32(v27 & as_u32(v26));
        if (__builtin_expect(!!(!(v30 > as_f32((uint32_t)v29))), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(uint128_t *)local_258;
            v32 = *(uint128_t *)&local_258[16];
            v33 = *(uint128_t *)&local_258[48];
            v34 = *(uint128_t *)&local_258[64];
            v35 = *(uint64_u *)&local_258[96];
            v36 = *(uint32_u *)&local_258[104];
            v37 = *(uint16_u *)&local_258[80];
            v38 = a1->f0x1c8_8;
            v39 = *(uint64_u *)&local_258[88];
            v40 = *(uint32_u *)&local_258[108];
            v41 = (struct s_1440d9ec0_0 *)sub_1405295a0(a2->f0x9c_32);
            if (v41 != NULL) {
                v42 = (v38 >> 1) & 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v43 = *(uint32_u *)&local_258[82];
                *(uint64_u *)&local_198[208] = 0;
                *(uint8_t *)&local_198[216] = 1;
                *(uint64_u *)local_198 = 0x1ffff00000000;
                v44 = *(uint16_u *)&local_258[86];
                *(uint8_t *)&local_198[8] = v42;
                *(v256_u *)&local_198[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_198[41] = 0;
                *(uint64_u *)&local_198[56] = 0;
                *(uint128_t *)&local_198[80] = v31;
                *(uint32_u *)&local_198[64] = 0;
                *(uint128_t *)&local_198[96] = v32;
                *(uint128_t *)&local_198[112] = v21;
                *(uint128_t *)&local_198[128] = v33;
                *(uint128_t *)&local_198[144] = v34;
                *(uint16_u *)&local_198[160] = v37;
                *(uint32_u *)&local_198[162] = v43;
                *(uint16_u *)&local_198[166] = v44;
                *(uint64_u *)&local_198[168] = v39;
                *(uint64_u *)&local_198[176] = v35;
                *(uint32_u *)&local_198[184] = v36;
                *(uint32_u *)&local_198[188] = v40;
                *(uint32_u *)&local_198[192] = 0xbf800000;
                ((void (*)(FD_ANYARGS))sub_1440d9ec0)(v41, local_198, (uint8_t)v44, (uint8_t)v43);
            }
            *(uint8_t *)a4 = 0;
            return v6;
        }
        if ((!(v30 > as_f32((uint32_t)v29) + 0.2f) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14347dba0)(a2, 0)) != 0) {
            return 0;
        }
        *(uint32_u *)local_198 = 0x40000000;
        *(uint64_u *)&local_198[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_198)), 2.0f);
        a1->f0x108_32 = *(uint32_u *)local_198;
        a1->f0x10c_32 = 0x3f000000;
        v45 = (uint64_t)local_198;
    } else {
        v46 = (struct s_14347d580_35 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v46 == NULL) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (0.1f >= v46->f0x14a0_f32) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        local_1e8 = v11;
        sub_14347dbd0(a1, ((struct s_140341340_1 *)(local_198)), &local_1e8);
        a1->f0x108_64 = *(uint64_u *)local_198;
        v45 = (uint64_t)local_198;
    }
    a1->f0x110_64 = *(uint64_u *)(v45 + 8);
    return 0;
}

int32_t sub_14347dba0(struct s_14347dba0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1450ea720(a1);
    if ((uint8_t)v1 == 0) {
        return sub_140529280(a1->f0x9c_32);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_14347dbd0(struct class_14640f330 *a1, struct s_14347dbd0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v13, v14;
    struct s_14347e2c0_0 *v2;
    struct s_14347e290_0 *v9;
    int32_t v10;
    uint64_t v11, v12;
    float v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    v1 = *(uint128_t *)a3;
    v2 = (struct s_14347e2c0_0 *)a1->f0x10_64;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v5)), 0, 32);
    v9 = (struct s_14347e290_0 *)sub_14347e290(((struct s_1409622f0_0 *)(a1)));
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    local_98 = v_fmul32x4(v7, v1);
    sub_1452444e0(local_88, &local_98);
    v10 = *(uint32_u *)&local_88[16];
    local_a8 = *(uint128_t *)local_88;
    sub_144edcc50(&local_a8, v10, 1);
    v11 = sub_14347e2c0(v2, __noarg, v9);
    v12 = sub_14347e3d0(v2, __noarg, v8, ((struct s_140b8d4a0_3 *)(v9)));
    if ((uint8_t)v11 != 0) {
        v13 = 0x3fc00000;
    } else {
        v13 = 0x3f800000;
    }
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        v13 = 0x3fe00000;
    }
    v14 = insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= 1.1920929e-7f), 0, 32) & v13;
    v15 = as_f32((uint32_t)v14) * as_f32((uint32_t)v8);
    a2->f0x0_f32 = v15;
    a2->f0x8_64 = 0x500000000;
    sub_1409c7a60(a2, insert128(v14, as_u32(v15), 0, 32));
    a2->f0x4_32 = 0x3f000000;
    return;
}

int32_t sub_14347dd50(struct s_14347dd50_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3;
    bool v2;
    uint32_t v4;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)(a2)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = 1.501f >= *(float_u *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 5280);
    if (a3 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0x3f666666;
    }
    local_68 = v1;
    if (!((uint8_t)sub_14347de70(a1, &local_68, v3, v2) != 0)) {
        local_78 = *(uint128_t *)a2;
        v4 = (uint32_t)(uint8_t)sub_14347e0e0(a1, &local_78, v3, v2) << 1;
    } else {
        v4 = 1;
    }
    return v4;
}

float sub_14347de40(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a2 != 0) {
        v1 = 0x3ecccccd;
    } else {
        v1 = 0x3f4ccccd;
    }
    if (a3 != 0) {
        v2 = 0x3ecccccd;
    } else {
        v2 = 0x40000000;
    }
    if (a1 != 1) {
        v1 = v2;
    }
    return as_f32(v1);
}

int32_t sub_14347de70(struct s_1400d0320_1 *a1, void *a2, float a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v19, v20, v23;
    float v10, v11, v15, v17, v18, v22;
    uint64_t v14, v21;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)a2;
    local_e8 = v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    sub_144dc3790(&local_e8, &local_98);
    v8 = v_fsub32x4(v3, local_98);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32);
    v13 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    v14 = sub_1408a5910();
    if ((uint8_t)v14 != 0) {
        v15 = 5.0f;
    } else {
        v15 = 3.0f;
    }
    v16 = v12 & v13;
    if (a4 != 0) {
        v15 = 1.7f;
    }
    v17 = as_f32((uint32_t)sub_14347de40(1, (uint8_t)v14, 0));
    local_f8 = v2;
    v18 = as_f32((uint32_t)(insert128(v16, (uint32_t)-(int32_t)!(as_f32((uint32_t)v16) <= v17), 0, 32) & insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16) - v17, v15)), 0, 32)));
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_f8, local_118, 0);
    v19 = (uint128_t)as_u32(v18 * a3);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_118);
    local_a8 = v_fadd32x4(v20, u128(0x80000000c0000000, 0x8000000080000000));
    local_b8 = v_fadd32x4(v20, u128(0x3f800000, 0x0));
    v21 = sub_141c21310(a1, ((struct s_140005a50_0 *)(&local_b8)), ((struct s_140005a50_0 *)(&local_a8)), 0.15f, 0, ((uint64_t)(local_118)), ((uint64_t)(local_100)));
    *(uint128_t *)local_128 = v20;
    if ((uint8_t)v21 != 0) {
        v22 = *(float_u *)&local_118[8];
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a1,   &v23);
        *(float_u *)&local_128[8] = as_f32((uint32_t)v23) + v22;
    }
    local_d8 = *(uint128_t *)local_128;
    sub_142fde6d0(local_c8, a1, &local_d8);
    return sub_141b241e0(a1, local_c8, ((uint64_t)&local_d8 & 0xffffffffffffff00) | 1, ((uint64_t)(local_128)), 0x41a00000);
}

int8_t sub_14347e0e0(struct s_14590f100_1 *a1, void *a2, float a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15;
    float v10, v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[17];
    uint8_t local_d8[96];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)a2;
    local_128 = v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    sub_144dc3790(&local_128, &local_118);
    v8 = v_fsub32x4(v3, local_118);
    local_138 = v2;
    v9 = v_fmul32x4(v8, v8);
    sub_144dc3790(&local_138, local_108);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint8_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[4] = (uint32_t)a4 ^ 3;
    v14 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(v10 * f32_fma(f32_fma(v10 * (v11 * v11), -0.5f, 0.5f), v11, v11))) * a3);
    v15 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1), v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_108);
    *(uint128_t *)&local_d8[16] = v13;
    *(uint128_t *)&local_d8[32] = v1;
    *(uint128_t *)&local_d8[48] = v12;
    *(uint128_t *)&local_d8[64] = v15;
    *(uint128_t *)&local_d8[80] = 0;
    sub_14590f100(((struct s_14590d2c0_0 *)(local_108)), a1, ((struct s_14590f100_2 *)(local_d8)));
    return *(uint8_t *)&local_108[16] & 1;
}
