#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14201d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_14201d570(struct s_14201d570_0 *a1, struct s_14075b020_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v11, v13, v14, v33;
    struct s_14201d570_32 *v2;
    struct s_14201d570_33 *v3;
    uint32_t v4, v5, v7, v9, v12, v35;
    struct s_14201d570_34 *v6;
    void *v8, *v32, *v34, *v37;
    v256_t v10;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1450cb0e0_0 *v36;
    struct s_1452e2b10_0 *v38;
    uint64_t local_430;
    uint64_t local_428;
    uint32_t local_41c;
    uint8_t local_418[16];
    uint64_t local_400;
    uint8_t local_3e8[48];
    uint8_t local_370[8];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[60];
    uint8_t local_2c8[80];
    uint8_t local_274[23];
    uint8_t local_244[168];
    uint8_t local_198[184];
    uint8_t local_d8[64];

    v1 = sub_14075b640(a2);
    if ((uint8_t)sub_144e66b80((uint16_t)v1, 0) == 0) {
        *(uint32_u *)a3 = 9;
        return 0xffffffff;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_14201d570_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v1);
    if (v3 == NULL) {
        *(uint32_u *)a3 = 9;
        return 0xffffffff;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d, (uint32_t)v1)   == 0) {
        *(uint32_u *)a3 = 9;
        return 0xffffffff;
    }
    local_428 = a4;
    sub_14075b020(((struct s_14075b020_0 *)(local_d8)), a2);
    *(uint16_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[56] = a1->f0x30_64;
    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)&local_400))->ctor_3();
    sub_14075b210(((struct s_14075b210_0 *)(local_3e8)), ((struct class_14652c220 *)(a1->f0x20_64)));
    *(uint64_u *)&local_3e8[32] = a1->f0x18_64;
    sub_140b70f40(a2, &local_41c);
    v4 = local_41c;
    *(uint8_t *)&local_d8[10] = (v4 == 0xa7548a2) | (v4 == 0);
    if ((uint8_t)sub_14075ba80(((struct s_14075ba80_0 *)(&local_400)), ((struct s_14075ba80_1 *)(local_d8))) == 0) {
        *(uint32_u *)a3 = 5;
        v5 = 0xffffffff;
    } else {
        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_d8[56]));
        local_430 = (uint64_t)a3;
        if (v6 != NULL) {
            v7 = v6->f0x4_32;
            if (v7 != v6->f0x0_32) {
                v8 = (void *)v6->f0x8_64;
                v6->f0x4_32 = v7 + 1;
                if (v8 != NULL) {
                    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v8 + (uint64_t)v7 * 152)))->ctor(((struct s_14075b120_1 *)(&local_400)));
                }
            }
        }
        sub_140a87760(((struct s_1404f8150_0 *)(local_308)), (uint16_t)v1, 5952, a2);
        *(uint8_t *)&local_2c8[9] = 0;
        *(uint32_u *)&local_2c8[12] = 0x3fffff;
        sub_1451e87f0(((struct s_1401807d0_0 *)(local_274)));
        sub_14055fef0(((struct s_14002aae0_0 *)(local_244)));
        *(uint64_u *)&local_244[28] = 0x1000000000;
        *(uint32_u *)&local_244[36] = 0;
        *(uint64_u *)&local_244[116] = 0;
        *(uint32_u *)&local_244[128] = 0;
        *(uint32_u *)&local_244[136] = 0x1ffff;
        *(uint64_u *)&local_244[140] = 0;
        *(uint64_u *)&local_244[156] = 0;
        *(uint32_u *)&local_244[164] = 0x1ffff;
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[32] = 0;
        *(uint64_u *)&local_198[44] = 0x1ffff;
        *(uint32_u *)&local_198[52] = 0x1ffff;
        sub_14087f790(((struct s_14087f790_0 *)(local_2c8)));
        v9 = *(uint32_u *)&local_308[16];
        v10 = *(v256_u *)&local_308[20];
        *(uint128_t *)&local_198[64] = *(uint128_t *)local_308;
        *(uint32_u *)&local_198[80] = v9;
        v11 = *(uint64_u *)&local_308[52];
        *(v256_u *)&local_198[84] = v10;
        *(uint64_u *)&local_198[116] = v11;
        *(ptr_u *)&local_198[128] = &local_400;
        *(uint32_u *)&local_198[136] = 0;
        *(uint16_u *)&local_198[140] = 1;
        *(uint32_u *)&local_198[144] = 0;
        *(uint8_t *)&local_198[148] = 0;
        *(uint64_u *)&local_198[152] = 0;
        *(uint32_u *)&local_198[159] = 0;
        *(uint64_u *)&local_198[164] = 0x3fc000003f800000;
        *(uint64_u *)&local_198[176] = 0;
        sub_14075e5f0(((struct s_14075e5f0_0 *)(local_2c8)), ((struct s_14075e5f0_1 *)(&local_400)));
        v12 = v3->f0x38_32;
        if ((v12 >> 26) & 1) {
            ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(3, 0,   &v13);
            *(uint16_u *)local_2c8 = v13;
            *(uint8_t *)&local_274[22] = 1;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(2, 0,   &v14);
            *(uint16_u *)local_2c8 = (uint16_t)v14 != 3 ? (uint32_t)v14 : 5;
            if ((v12 >> 21) & 1) {
                *(uint32_u *)local_244 = 1;
            }
            if ((v12 >> 22) & 1) {
                *(uint32_u *)&local_244[4] = 1;
            }
            if ((v12 >> 23) & 1) {
                *(uint32_u *)&local_244[8] = 1;
            }
        }
        *(uint8_t *)&local_2c8[8] = 16;
        ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(local_308,   &v15);
        sub_1404f8150(((struct s_1404f8150_0 *)(local_308)), ((struct s_1401a1ca0_37 *)(local_418)));
        v16 = (uint32_t)v15;
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v20 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
        v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
        v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_2c8[16] = v_shuffle32x4(v_shuffle32x4(0, v30, 4, 1, 2, 3), v29, 0, 4, 1, 5);
        v31 = *(uint128_t *)local_418;
        *(uint128_t *)&local_2c8[32] = v_shuffle32x4(v_shuffle32x4(0, v29 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v30, 0, 4, 1, 5);
        *(uint64_u *)&local_2c8[48] = 0;
        *(uint64_u *)&local_2c8[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_2c8[64] = v31;
        *(uint8_t *)&local_274[13] = 1;
        *(uint32_u *)&local_244[12] = (uint32_t)sub_14075e0f0(a2);
        sub_14075dfe0(local_418, (uint16_t)v1);
        v32 = (void *)a5;
        *(uint32_u *)&local_244[116] = *(uint32_u *)local_418;
        *(uint32_u *)&local_198[136] = 0;
        *(uint8_t *)&local_198[141] = 0;
        *(uint32_u *)&local_198[144] = 2;
        *(uint8_t *)&local_198[148] = 1;
        v33 = a1->f0x20_64;
        *(v256_u *)local_328 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_198[176] = v33;
        v34 = (void *)local_428;
        *(v256_u *)local_348 = *(v256_u *)v32;
        *(v256_u *)local_368 = *(v256_u *)v34;
        v35 = (uint32_t)sub_14075e9b0(((struct s_1404f7c50_0 *)(local_2c8)), ((struct s_1400548c0_2 *)(local_368)), ((struct s_1400548c0_2 *)(local_348)), ((struct s_1400548c0_2 *)(local_328)));
        *(uint32_u *)local_430 = v35 == -1 ? (uint32_t)7 : 76;
        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
        if (v36 != NULL) {
            sub_1450cb0e0(v36, local_198);
        }
        *(uint64_u *)local_198 = 0;
        v37 = *(ptr_u *)&local_244[140];
        if (v37 != NULL) {
            VCALL(v37, 2)(v37);
            v5 = v35;
        } else {
            v5 = v35;
        }
    }
    local_400 = (uint64_t)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(&local_400)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_370)));
    *(uint64_u *)&local_3e8[40] = 16;
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3e8[8]));
    if (v38 != NULL) {
        sub_1452e2b10(v38, *(uint16_u *)local_3e8);
    }
    return v5;
}
