#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b9430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/task/ai_1433cc430.h"
#include "americas/src/sub_story/game/frontend/frontend_143541390.h"
#include "americas/src/sub_story/game/task/ai_143703430.h"
#include "americas/src/sub_story/game/task/ai_143703560.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/system/system_1443c0420.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_1446bbcd0.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"

void sub_1446b9430(struct class_1466652d0 *a1)
{
    struct s_1446b9430_32 *v1;
    struct s_145001f10_0 *v2;
    uint64_t v3, v11, v42;
    uint8_t v4;
    struct s_1446b9430_33 *v5;
    uint32_t v6, v7, v47, v48;
    struct s_1446b9430_34 *v8;
    struct s_1446b9430_35 *v9;
    void *v10, *v43;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v46;
    float v39, v40, v41;
    uint16_t v44;
    struct s_1413b7360_1 *v45;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (struct s_1446b9430_32 *)a1->f0x10_64;
    v2 = (struct s_145001f10_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        if (a1->f0x310_32 == -1) {
            sub_1446bbcd0(a1);
            v3 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    } else {
        v4 = 1;
        v5 = (struct s_1446b9430_33 *)sub_145001f10(v2, 0, 1);
        if (a1->f0x310_32 == -1) {
            sub_1446bbcd0(a1);
            v3 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if (v5 != NULL) goto L_b7;
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_14a951828) {
        v3 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = 0;
    v5 = NULL;
L_b7:
    v6 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v6) == 0) {
        v7 = v6;
    } else {
        if ((uint8_t)sub_14384e920(v1) != 0) {
            if (a1->f0x428_32 == -1) {
                v3 = 40;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            a1->f0x428_32 = 0xffffffff;
            v3 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v7 = v1->f0x9c_32;
    }
    v8 = (struct s_1446b9430_34 *)sub_144dd79f0(v7);
    if (v8 != NULL) {
        v9 = (struct s_1446b9430_35 *)v8->f0x11e8_64;
        v10 = ((char *)((void *)a1)) + 1000;
        local_110 = (uint64_t)v8;
        v11 = sub_1407fb410(v8, ((struct class_1461bf888 *)(v10)));
        if (v9 != NULL) {
            if (__builtin_expect(!!(((uint8_t)sub_143541390(v9->f0x26f0_32, a1->f0x428_32, a1->f0x440_32) & v4) == 1 && (uint8_t)(v5->f0xfa_8 - 9) < 3), 0)) {
                sub_1446bb800(a1, local_108);
                v12 = *(uint128_t *)local_108;
                v13 = v_shuffle32x4(v12, v12, -1, -1, 7, -1);
                v14 = v_fmul32x4(v13, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                v21 = v16 & u128(0x100000001, 0x100000001);
                v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
                v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
                v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
                v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v_shuffle32x4(v26, v25, 2, 6, 3, 7);
                v29 = v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v30 = (uint32_t)v25;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = (uint32_t)v26;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = v_fmul32x4(v28, v_shuffle32x4(v25, v26, 1, 1, 5, 4));
                *(uint128_t *)local_d8 = v_fmul32x4(v28, v_shuffle32x4(v26, v27, 1, 1, 5, 4));
                *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v29, v33, v_fmul32x4(v34, v31));
                *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fmul32x4(v34, v33));
                *(uint128_t *)&local_d8[48] = v12;
                v35 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), v12);
                v38 = v_fmul32x4(v37, v37);
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                v41 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)), 2.0f, -1.0f);
                v42 = sub_1458e4130(v1, local_d8, 0.4f, v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0x3f1c61aa3f1c61aa, 0x3f1c61aa3f1c61aa), insert128(0xbdb2b8c2, as_u32(f32_fma(f32_min_x86(1.0f, v41), -0.08726646f, 0.61086524f)), 0, 32)), 1);
                if ((v9->f0x108_8 & 1) != 0 && v9->f0x276b_8 == 1) {
                    if (v9->f0x2a70_8 == 1 && ((int32_t)v9->f0x2a20_32 < 0 || v9->f0x2a28_8 == 1)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 0x2a30))) & 7) == 0 || (int32_t)v9->f0x2a4c_32 < 0 || (int32_t)v9->f0x2a44_32 < 0 || v9->f0x2a50_8 != 0) goto L_b33;
                    }
                    v43 = (void *)sub_144d9f7c0(v7);
                    if (v43 == NULL) goto L_b34;
                    if (((uint8_t)v42 & (uint8_t)sub_140611b30(v43, 0.2f, 0.2f)) != 0) goto L_b20;
                    goto L_b34;
                }
            L_b33:
                if ((uint8_t)v42 != 0) goto L_b20;
            L_b34:
                if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(local_110)), ((struct class_1461bf888 *)(v10))) == 0) {
                    if ((uint8_t)sub_1403e5eb0(((struct s_1403e5eb0_0 *)(local_110)), ((struct class_1461bf888 *)(v10))) == 0) goto L_b39;
                }
                v44 = a1->f0x3b8_16;
                if (((uint8_t)v44 & 0x40) == 0) {
                    a1->f0x3b8_16 = (uint32_t)v44 | 0x40;
                }
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
        if ((uint8_t)v11 == 0) goto L_b39;
    L_b20:
        if (__builtin_expect(!!(v4 == 0 || (uint8_t)(v5->f0xfa_8 - 9) > 2), 0)) {
            v3 = 17;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 24, 1);
        v3 = 36;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
L_b39:
    v45 = (struct s_1413b7360_1 *)sub_1402ec830();
    if (v45 == NULL) {
        return;
    }
    v46 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v47 = a1->f0x510_32;
    v48 = a1->f0x514_32;
    local_f8 = *(uint128_t *)(((char *)((void *)v45)) + 112);
    local_e8 = v46;
    if ((uint8_t)sub_14385fc80(&local_e8, &local_f8, v48, v47) != 0) {
        *(ptr_u *)local_d8 = local_108;
        *(ptr_u *)&local_d8[8] = (void *)sub_1433cc430;
        *(ptr_u *)local_108 = v1;
        *(ptr_u *)&local_108[8] = v45;
        *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        a1->f0x510_32 = a1->f0x510_32 + 1;
        a1->f0x514_32 = (uint32_t)sub_144fd53c0();
        return;
    }
    if ((uint8_t)sub_141a3ecf0(v47) == 0) {
        return;
    }
    sub_14385fb90(v1->f0x9c_32, v45); return;
}

void sub_1446b9a70(struct class_1466652d0 *a1)
{
    struct s_1446b9a70_32 *v1;
    uint32_t v2, v4;
    struct s_1412f1610_0 *v3;

    v1 = (struct s_1446b9a70_32 *)a1->f0x10_64;
    a1->f0x510_64 = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1412f1610_0 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1412f1610(v3, 0x1a10b2a1);
        v4 = v1->f0x9c_32;
    }
    sub_14541a710(v4, ((char *)((void *)a1)) + 1292, 0); return;
}

void sub_1446b9ad0(struct class_1463fa7c0 *a1)
{
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446b9ae0(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v10;
    struct s_1446b9ae0_33 *v3;
    struct s_1446b9ae0_32 *v4;
    struct s_1446b9ae0_34 *v7;
    struct s_1446b9ae0_35 *v8;
    struct s_141593ea0_1 *v11;
    struct s_1446b9ae0_36 *v12;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446b9ae0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1446b9ae0_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(*(float_u *)&g_149e41354 > a1->f0xd4_f32), 1)) {
        v8 = (struct s_1446b9ae0_35 *)sub_1400f7490(v3->f0x9c_32);
        v9 = a1->f0x31c_32;
        if ((uint8_t)sub_1451edeb0(v8->f0x8_64, v9) == 0) {
            v10 = 40;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
        }
        v11 = (struct s_141593ea0_1 *)sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)v8)) + 280)), v9);
        if (v11 != NULL) {
            if ((uint8_t)sub_141593ea0(v7, v11) == 0) {
                return;
            }
            sub_141594b90(a1, v7, v3);
            if ((uint8_t)sub_141596f10(a1) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 132, 1);
                v12 = (struct s_1446b9ae0_36 *)sub_144dd7540(v7->f0x9c_32);
                if (v12 == NULL) {
                    v10 = 14;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
                }
                v12->f0x5f8_32 = a1->f0x31c_32;
                sub_1414d57d0(((struct s_1403c4850_0 *)(((char *)((void *)v12)) + 1232)), 3);
                v10 = 14;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
            }
        }
    }
    v10 = (uint8_t)sub_1417a0950(v7, a1->f0x31c_32, v3, 0xffffffff, 1) != 0 ? (uint32_t)18 : 40;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_1446b9c90(struct class_1466652d0 *a1)
{
    sub_1415918c0(a1, a1->f0x310_32);
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0xe6830dc3);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 103, 1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446b9ce0(struct class_1466652d0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_141399220(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    if ((uint8_t)sub_1446c5e70(a1) == 0) {
        v1 = 20;
    } else if ((uint8_t)sub_1446c5db0(a1) != 0) {
        v1 = 20;
    } else {
        sub_1415918c0(a1, a1->f0x314_32);
        v1 = 14;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446b9d50(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1446b9d50_33 *v3;
    struct s_1446b9d50_32 *v4;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446b9d50_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (v3->f0x30_8 == 2) {
        if ((uint8_t)sub_1443c0420(v3->f0x9c_32, a1->f0x31c_32) != 0) {
            if ((uint8_t)sub_141722c00(v3, a1->f0x310_32, 0) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 1); return;
            }
        }
    }
    return;
}

void sub_1446b9e20(struct class_1466652d0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_1446c5db0(a1) + 21;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446b9e40(struct class_1466652d0 *a1)
{
    uint64_t v1;

    v1 = sub_1446c5d00(a1->f0x140_32, a1->f0x310_32);
    if ((uint32_t)v1 != -1) {
        sub_1415918c0(a1, (uint32_t)v1);
    }
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x49f981dd);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446b9e90(struct class_1466652d0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v4, v5, v6;
    struct s_1446b9e90_33 *v3;
    struct s_1446b9e90_34 *v7;
    struct s_1446b9e90_35 *v8;

    if ((uint8_t)sub_141399220(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = sub_1446c5d00(a1->f0x140_32, a1->f0x310_32);
    if ((uint32_t)v1 == -1) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v2 = a1->f0x140_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    v4 = v2 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (struct s_1446b9e90_34 *)sub_144eb3780(*(uint32_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 156));
    v8 = (struct s_1446b9e90_35 *)sub_140ea58b0(v7->f0x8_64, v7->f0xf40_32, (uint32_t)v1);
    if (v8 == NULL || v8->f0x34_32 == 4) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_1415918c0(a1, (uint32_t)v1);
    if ((uint8_t)sub_1446c5db0(a1) == 0) {
        v9 = 14;
    } else {
        v9 = 22;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
}

void sub_1446b9f90(struct class_1466652d0 *a1)
{
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 103, 1);
    sub_1415918c0(a1, a1->f0x314_32);
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x73a4039b);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446b9fe0(struct class_1466652d0 *a1)
{
    if ((uint8_t)sub_141399220(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_1415918c0(a1, a1->f0x314_32);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 14); return;
}

void sub_1446ba030(struct class_1466652d0 *a1)
{
    uint32_t v1, v3, v7, v8, v14, v16, v17, v18, v21, v24, v25, v28, v29;
    struct s_1446ba030_32 *v2;
    uint64_t v4, v19, v26, v30;
    struct s_14096d100_0 *v5;
    struct s_1446ba030_33 *v6;
    struct s_1446ba030_34 *v9;
    uint8_t v10, v20;
    struct s_14529f360_0 *v11;
    float v12;
    uint128_t v13;
    struct s_1446ba030_35 *v15;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1446ba030_37 *v27;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[16];
    uint8_t local_778[16];
    uint8_t local_768[766];
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_420[144];
    uint8_t local_390[864];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = a1->f0x140_32;
    v2 = (struct s_1446ba030_32 *)a1->f0x10_64;
    v3 = a1->f0x310_32;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14096d100_0 *)((((v1 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_14096d100(v5, v2, &local_7a8, local_788, v3, 2);
    v9 = (struct s_1446ba030_34 *)a1->f0x18_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (v9->f0xd0_32 & 0x7ff) == 167;
    }
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = f32_max_x86(a1->f0x234_f32, 1.0f);
        *(float_u *)local_778 = v12;
        *(uint64_u *)&local_778[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_778)), v12);
        v13 = local_7a8;
        *(uint32_u *)&local_778[4] = 0x3f000000;
        local_798 = v13;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_768))->ctor(((struct s_140007b80_0 *)(local_778)), &local_798);
        v14 = a1->f0x140_32;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        v16 = v14 & 0x1ffff;
        v17 = v15->f0x30_32;
        v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        v19 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16 * v15->f0x8_32 + v15->f0x0_64 : 0;
        if (*(uint8_t *)(v19 + 48) != 2) {
            v20 = v10;
        } else {
            v20 = (uint8_t)sub_144fc6490(*(uint32_u *)(*(uint64_u *)(v19 + 32) + 92)) | v10;
        }
        if (__builtin_expect(!!(v20 != 0), 0)) {
            *(uint16_u *)&local_768[764] = 0;
            v21 = 0x3e800000;
        } else {
            v21 = 0x3d4ccccd;
        }
        *(uint32_u *)&local_768[756] = v21;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_9(((struct s_1411f3b50_1 *)(local_768)));
        sub_140f20540(v11, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1000)), ((struct class_1461bf888 *)(local_420)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        *(ptr_u *)local_768 = (void *)&g_1466e5460;
        v22 = (struct s_1450cb0e0_0 *)local_450;
        if (v22 != NULL) {
            sub_1450cb0e0(v22, &local_450);
        }
        local_450 = 0;
        v23 = (struct s_1450cb0e0_0 *)local_458;
        if (v23 != NULL) {
            sub_1450cb0e0(v23, &local_458);
        }
    }
    if (v10 != 0) {
        return;
    }
    v24 = a1->f0x140_32;
    v25 = a1->f0x310_32;
    v26 = (uint64_t)v24 & 0x1ffff;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v27 != NULL) {
            v28 = v27->f0x30_32;
            v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            v30 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
            sub_14384e560(v30, v25);
            return;
        }
    }
    v30 = 0;
    sub_14384e560(v30, v25);
    return;
}

void sub_1446ba330(struct class_1466652d0 *a1)
{
    struct s_1446ba330_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;

    v1 = (struct s_1446ba330_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if ((uint8_t)sub_14384e920(v1) != 0) goto L_b4;
    }
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1000))) == 0) {
        return;
    }
L_b4:
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40);
    if (a1->f0x428_32 == -1) {
        return;
    }
    a1->f0x428_32 = 0xffffffff;
    return;
}

void sub_1446ba3b0(struct class_1466652d0 *a1)
{
    struct s_1446ba3b0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x428_32, a1->f0x440_32) == 0) {
        return;
    }
    v1 = (struct s_1446ba3b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 1000;
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) == 0) {
            sub_1419f18e0(v2, ((struct class_1461bf888 *)(v3)));
            if (a1->f0x428_32 != -1) {
                a1->f0x428_32 = 0xffffffff;
            }
        }
    }
    return;
}

void sub_1446ba430(struct class_1466652d0 *a1)
{
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0xccecc9bb);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446ba460(struct class_1466652d0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_141399220(v1) == 0) {
        if (*(uint32_u *)(sub_144dd7540(v1) + 1248) != 0x8451f94f) {
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
}

void sub_1446ba4b0(struct class_1466652d0 *a1)
{
    float v1;
    uint32_t v2;
    struct s_1446ba4b0_33 *v3;

    v1 = a1->f0xd4_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_140638e80(v2) != 0) {
        if (*(float_u *)&g_149e41350 > v1) {
            return;
        }
    }
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_1446ba4b0_33 *)sub_144da6540(v2);
        *(uint32_u *)(v3->f0x10a0_64 + 0x3d74) = *(uint32_u *)&g_14abbef40;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 27); return;
}

void sub_1446ba550(struct class_1466652d0 *a1)
{
    uint64_t v1;

    if (a1->f0xd4_f32 > *(float_u *)&g_149e4135c) {
        v1 = 40;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141590720)(a1, 40)   != 0) {
            return;
        }
        v1 = 14;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_1446ba590(struct class_1466652d0 *a1)
{
    struct s_140332520_0 *v1;
    uint128_t v2;
    struct class_14665a300 *v3;
    struct s_1446ba590_34 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint8_t local_60[60];

    v1 = (struct s_140332520_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_60[32] = v2;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 24;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff00000000;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_60))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    v3 = (struct class_14665a300 *)sub_1446310d0(2000, 4000, -1.0f, 0);
    v3->f0x20_8 = v3->f0x20_8 | 2;
    sub_1417880e0(v1, ((struct class_1466597a0 *)(v3)));
    v3->vt->vf0(v3, 1);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v13))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return 0;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1446ba760(struct class_1466652d0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 439) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
}

void sub_1446ba790(struct class_1466652d0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_1446ba790_34 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 564;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v11))->ctor_2(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1446ba850(struct class_1466652d0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 34) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
}

void sub_1446ba880(struct class_1466652d0 *a1)
{
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0xf8a449f9);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446ba8b0(struct class_1466652d0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_141399220(v1) == 0) {
        if (*(uint32_u *)(sub_144dd7540(v1) + 1248) != 0x8451f94f) {
            return;
        }
    }
    if ((a1->f0x1bd_8 & 4) != 0) {
        v2 = 5;
    } else {
        v2 = 24 - (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_14158e110)(a1, 5);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446ba920(struct class_1466652d0 *a1)
{
    struct s_140d24360_0 *v1;
    void *v2, *v13, *v15, *v26;
    struct class_1464db4d0 *v3;
    struct s_141a289f0_2 *v4;
    struct s_1446ba920_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v19, v20, v21, v22, v25;
    bool v10, v23;
    uint32_t v11, v24;
    struct s_140d24360_0 *v14;
    struct class_1464db9f0 *v16;
    struct s_141a289f0_2 *v17;
    struct s_1446ba920_34 *v18;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[64];

    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x47dfce2b);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = ((char *)((void *)v1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    local_69 = 0;
    local_6a = 0;
    v3 = (struct class_1464db4d0 *)sub_140d22bb0(((struct s_140040480_0 *)(v1)), 0x9b0ca1da, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (local_6a == 1) {
        v4 = (struct s_141a289f0_2 *)sub_140417e10(0x9b0ca1da);
        if (v4 == NULL) goto L_b12;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(218)   != 0) goto L_b12;
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v3 = ((struct class_1464db4d0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v3);
                }
                ((struct class_1464db4d0 *)(v3))->ctor(v4, ((struct s_1404e9720_34 *)(local_68)));
                goto L_b10;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b10:
    if (v3 != NULL) {
        sub_1454ba4b0(v1, ((struct class_1464de9c0 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
    }
L_b12:
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v14 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v15 = ((char *)((void *)v14)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v15)));
    local_69 = 0;
    local_6a = 0;
    v16 = (struct class_1464db9f0 *)sub_140d22bb0(((struct s_140040480_0 *)(v14)), 0x1d29daeb, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (local_6a == 1) {
        v17 = (struct s_141a289f0_2 *)sub_140417e10(0x1d29daeb);
        if (v17 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(235)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
            return;
        }
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) break;
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 == v22) {
                v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                v25 = v18->f0x28_64 + v20;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                v26 = (void *)v18->f0x0_64;
                if (v26 == NULL) break;
                v16 = ((struct class_1464db9f0 *)(((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19));
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v16);
                }
                ((struct class_1464db9f0 *)(v16))->ctor(v17, ((struct s_1404e9720_34 *)(local_68)));
                goto L_b22;
            }
            v19 = v23 ? v19 : v22;
        }
        __trap("bp");
    }
L_b22:
    if (v16 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
        return;
    }
    sub_1454ba4b0(v14, ((struct class_1464de9c0 *)(v16)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
    return;
}

void sub_1446babb0(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    struct s_1446babb0_33 *v3;
    uint16_t v5;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_141399220(v1) != 0), 0)) {
        v2 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_1446babb0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v1, 40);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x554_32;
    if (!(a1->f0xd4_f32 > *(float_u *)&g_149e413c8)) {
        v5 = v4;
    } else {
        v6 = v4 | 0x8000;
        v3->f0x554_32 = v6;
        v5 = v6;
    }
    if ((int16_t)v5 < 0) {
        v2 = 38;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 >> 14) & 1) {
        v2 = 33;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void sub_1446bac30(void)
{
    struct s_140509850_1 *v1;
    struct s_140509850_1 *v2;

    v1 = (struct s_140509850_1 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x9b0ca1da);
    if (v1 != NULL) {
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0);
    }
    v2 = (struct s_140509850_1 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1d29daeb);
    if (v2 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, 0); return;
}

void sub_1446bac90(struct class_1466652d0 *a1)
{
    uint64_t v1;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0x530_8 = 0;
    a1->f0x528_32 = 0;
    v1 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1388;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfffffeff) | (a1->f0x1c8_32 & 0x100);
    return;
}

void sub_1446bacf0(struct class_1466652d0 *a1)
{
    struct s_1446bacf0_32 *v1;
    struct s_1446bacf0_33 *v2;
    struct s_145001f10_0 *v3;
    uint64_t v4;

    if (a1->f0x310_32 == -1) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_14a951768) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    v1 = (struct s_1446bacf0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1446bb160(a1) != 0) {
        if (a1->f0x530_8 != 1) {
            return;
        }
        v2 = (struct s_1446bacf0_33 *)sub_1405295a0(v1->f0x9c_32);
        if (v2->f0x5b4_32 != 0x8451f94f || v2->f0x5b0_32 != 0x8451f94f || v2->f0x4b0_32 != -1) {
            return;
        }
        if ((uint8_t)sub_145304df0(v1, 1, 250) != 0) {
            return;
        }
        if (__builtin_expect(!!(a1->f0x52c_32 > 2), 1)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
        }
        v3 = (struct s_145001f10_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_145001f10(v3, 0, 1)));
        }
        if (v4 != ((uint64_t)(sub_1411d14d0(a1->f0x140_32)))) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
        }
        a1->f0x52c_32 = a1->f0x52c_32 + 1;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
}

void sub_1446bade0(struct class_1466652d0 *a1)
{
    sub_1415939a0(a1);
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0x818c6a74);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446bae20(struct class_1466652d0 *a1)
{
    struct s_1446bae20_33 *v1;
    uint64_t v2;

    v1 = (struct s_1446bae20_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x552_8 & 8) == 0) {
        if (!(a1->f0xd4_f32 > 5.0f)) {
            return;
        }
        v2 = 40;
    } else {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 24, 1);
        v2 = 36;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446bae90(struct class_1466652d0 *a1)
{
    sub_14158ea40(*(uint32_u *)(a1->f0x10_64 + 156), 0xbb855e43);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446baec0(struct class_1466652d0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14158ade0(a1) != 0), 0)) {
        return;
    }
    if ((a1->f0x1c9_8 & 4) != 0) {
        sub_14158aba0(a1);
    }
    if ((uint8_t)sub_141399220(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    return;
}

void sub_1446baf10(struct class_1466652d0 *a1)
{
    struct s_1446baf10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint8_t local_58[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))));
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            v11 = ((char *)(v10)) + 1976;
            if (*(uint64_u *)v11 != 4) {
                *(uint64_u *)v11 = 4;
            }
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 8);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446bb000(struct class_1466652d0 *a1)
{
    uint64_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    v1 = ((uint64_t)(sub_14512aa90(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(207)), ((void *)(__noarg)), __noarg)));
    v2 = a1->f0xd4_f32;
    if (v1 == 0) {
        if (v2 > 2.0f) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
        }
    } else if (v2 > 10.0f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 40); return;
    }
    return;
}

void sub_1446bb060(void *a1)
{
    sub_143852d80(((struct class_1462e6510 *)(*(uint64_u *)a1))); return;
}

void sub_1446bb070(uint32_t a1, uint32_t a2)
{
    struct s_1446bb070_32 *v1;
    uint32_t v2, v4;
    struct s_1446bb070_33 *v3;

    v1 = (struct s_1446bb070_32 *)sub_1411d14d0(a1);
    if (v1 == NULL || (v1->f0xb4_32 & 0x3e) != 20) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v2) != 0) {
        return;
    }
    if ((uint8_t)sub_145440dc0(a2) != 0) {
        return;
    }
    v3 = (struct s_1446bb070_33 *)sub_1450572a0(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x10_32;
        if (!((v4 >> 13) & 1)) {
            v3->f0x10_32 = v4 | 0x2000;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 13); return;
            }
        }
    }
    return;
}

struct s_1446bb100_16 *sub_1446bb100(void *a1)
{
    struct s_1446bb100_16 *v1;

    v1 = (struct s_1446bb100_16 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x62_8 = 1;
    }
    return v1;
}

uint64_t sub_1446bb130(struct s_1446bb130_0 *a1)
{
    return sub_141bbacf0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0, a1->f0x8_8, -1.0f, 0, 1);
}

int32_t sub_1446bb160(struct class_1466652d0 *a1)
{
    uint64_t rsi;
    uint64_t rbp;
    uint32_t v1, v35, v36, v55, v61;
    struct s_1446bb160_33 *v2;
    struct s_1446bb160_34 *v3;
    float v4, v53, v60;
    void *v5;
    struct s_1446bb160_38 *v6;
    struct s_1446bb160_39 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v50, v51, v52, v56, v58, v59;
    uint64_t v37, v57;
    v256_t v49;
    uint8_t v54;
    uint8_t local_158[64];
    uint8_t local_118[16];
    uint8_t local_108[56];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint8_t local_98[16];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x530_8 != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x528_32 > 9), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1446bb160_33 *)a1->f0x10_64;
        v3 = (struct s_1446bb160_34 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = f32_max_x86(a1->f0x234_f32, 1.0f);
            *(float_u *)local_158 = v4;
            *(uint64_u *)&local_158[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_158)), v4);
            v3->f0x1490_32 = *(uint32_u *)local_158;
            v3->f0x1494_32 = 0x3f000000;
            v3->f0x1498_64 = *(uint64_u *)&local_158[8];
            v3->f0x14a0_f32 = v4;
            v5 = ((char *)((void *)v3)) + 5296;
            sub_1409c7a00(((struct s_140030d60_0 *)(v5)), v4);
        }
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_158 = 0x3f800000;
        *(uint32_u *)&local_158[20] = 0x3f800000;
        *(uint32_u *)&local_158[40] = 0x3f800000;
        if (a1->f0x52c_32 == 0) {
            *(uint128_t *)local_108 = 0;
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 0x3f80000000000000;
            v6 = (struct s_1446bb160_38 *)sub_144dd79f0(v2->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_1446bb160_39 *)v6->f0x11e8_64;
                if (v7 != NULL) {
                    if ((uint8_t)sub_143541390(v7->f0x26f0_32, a1->f0x428_32, a1->f0x440_32) != 0) {
                        sub_1446bb800(a1, local_98);
                        sub_140d61370(local_a8, v2);
                        v8 = *(uint32_u *)&local_a8[8];
                        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                        v10 = v_shuffle32x4(v9, (uint128_t)*(uint32_u *)&local_98[12], -1, -1, 4, -1);
                        v11 = v_fmul32x4(v10, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
                        v14 = v_sitof32x4(v13);
                        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
                        v16 = v_fmul32x4(v15, v15);
                        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
                        v18 = v13 & u128(0x100000001, 0x100000001);
                        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
                        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
                        v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v25 = v_shuffle32x4(v23, v22, 2, 6, 3, 7);
                        v26 = v_shuffle32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                        v27 = (uint32_t)v22;
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = (uint32_t)v23;
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = v_fmul32x4(v25, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
                        *(uint128_t *)local_158 = v_fmul32x4(v25, v_shuffle32x4(v23, v24, 1, 1, 5, 4));
                        *(uint128_t *)&local_158[16] = v_fmuladd32x4(v26, v30, v_fmul32x4(v31, v28));
                        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fmul32x4(v31, v30));
                        v32 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v34 = v_shuffle32x4(v9, v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32), 4, 5, 2, 3);
                        *(uint128_t *)&local_158[48] = v34;
                        v35 = (rbp & 0xffffffffffffff00) | 17;
                        goto L_b7;
                    }
                }
            }
            v36 = a1->f0x310_32;
            local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            if (sub_14195eee0(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), ((uint64_t)(local_b8)), v36, 2, ((uint64_t)(local_108)), ((uint64_t)(local_118)), 1) == 0) {
                v37 = v36;
                v34 = 0;
                v35 = (v37 & 0xffffffffffffff00) | 17;
            } else {
                v38 = *(uint128_t *)local_118;
                v39 = *(uint32_u *)&local_118[12];
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_fadd32x4(v38, v38);
                v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                v46 = v_fmuladd32x4(v43, v41, v_fmul32x4(v44, v40));
                v47 = v_fmuladd32x4(v_fneg32x4(v40), v45, v_fmul32x4(v42, v41));
                v48 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_158 = v_shuffle32x4(v47, v_shuffle32x4(v48, v46, 0, 5, 2, 3), 4, 5, 2, 3);
                v34 = *(uint128_t *)local_108;
                *(uint128_t *)&local_158[16] = v_shuffle32x4(v46, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_158[32] = v_shuffle32x4(v48, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_158[48] = v34;
                v35 = ((uint64_t)v36 & 0xffffffffffffff00) | 25;
            }
        } else {
            v49 = *(v256_u *)(((char *)((void *)v2)) + 64);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)local_158 = v49;
            v50 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v52 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32) + 40);
            v34 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50));
            *(uint128_t *)&local_158[48] = v34;
            v35 = (rbp & 0xffffffffffffff00) | 17;
        }
    L_b7:
        v53 = a1->f0x234_f32;
        v54 = (uint8_t)v35 << 4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = (uint32_t)v54 & 0x10000000;
        v56 = *(uint128_t *)local_158;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v56, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v56, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            v57 = (uint64_t)local_158;
        } else {
            v58 = *(uint128_t *)&local_158[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v58, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                v57 = (uint64_t)local_158;
            } else {
                v59 = *(uint128_t *)&local_158[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v59, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v59, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                    v57 = (uint64_t)local_158;
                } else {
                    v57 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v34, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v34, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 ? 0 : (uint64_t)local_158;
                }
            }
        }
        *(uint64_u *)&local_108[16] = 0;
        v60 = f32_max_x86(v53, 1.0f);
        v61 = v55 | 0x2000a00;
        *(uint128_t *)local_108 = 0;
        *(uint32_u *)&local_108[24] = 0x1234210;
        *(uint16_u *)&local_108[28] = 6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_108[32] = v61;
        *(uint32_u *)&local_108[36] = 0;
        *(uint64_u *)&local_108[48] = v57;
        *(float_u *)&local_108[40] = v60;
        sub_140bc13f0(local_118, v2, (__clobbered_r8 & 0xffffffffffffff00) | 11, v35, ((uint64_t)(local_108)));
        a1->f0x530_8 = *(uint8_t *)local_118;
        a1->f0x528_32 = a1->f0x528_32 + 1;
    }
    return v1;
}

void sub_1446bb800(struct class_1466652d0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1446bb800_32 *v3;
    void *v6, *v10;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x540_32;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x540_32;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = a1->f0x540_32;
            v8 = a1->f0x544_32;
            v9 = a1->f0x548_32;
            v10 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            v11 = *(uint128_t *)(((char *)(v10)) + 112);
            v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v11)));
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_shuffle32x4(v12, v11, 0, 1, 2, 7);
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), *(uint128_u *)&a1->f0x540_32, 0, 1, 2, 7);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)&a1->f0x540_32;
    return;
}
