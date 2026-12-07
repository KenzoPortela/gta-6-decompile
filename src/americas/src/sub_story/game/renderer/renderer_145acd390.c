#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace2e0.h"

int32_t sub_145acd390(struct class_1466e07f0 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_145acd550_1 *v1;
    uint64_t v2, v8, v13;
    uint32_t v3;
    struct s_145acd390_32 *v4;
    uint128_t v5, v10, v11, v14, v15;
    struct s_140fd6b60_0 *v6;
    struct s_145acd390_33 *v7;
    struct s_145acd390_34 *v9;
    float v12;

    v1 = (struct s_145acd550_1 *)a1->f0x1b0_64;
    v2 = sub_145acd550((uint16_t)a1->f0x140_32, v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_145acd390_32 *)sub_145acd5d0(a1);
    if (v4 == NULL || (v4->f0x4c_8 & 0x10) == 0) {
        return v3;
    }
    v5 = *(uint128_t *)((void *)a1 + 1104);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
        v6 = (struct s_140fd6b60_0 *)a1->f0x10_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_14ab7f650;
            v8 = sub_1458952c0(a1);
            v9 = (struct s_145acd390_34 *)sub_145acd620(v7->f0xa0_64, v7->f0xa8_16, v1, v6, v8);
            if (v9 != NULL) {
                v10 = a1->f0x420_32;
                v11 = a1->f0x440_32;
                v12 = a1->f0x438_f32;
                v13 = *(uint64_u *)atan2f;
                v14 = ((fn_t)v13)(*(uint128_u *)((void *)a1 + 1072) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x434_32);
                v15 = ((fn_t)v13)(v11, v10);
                if ((uint8_t)sub_145acd780(a1, v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + -1.0f), v15, v14), v9->f0x1c_f32 * 0.017453292f, a2) != 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int8_t sub_145acd550(uint16_t a1, struct s_145acd550_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_145acd590(a1, a2, 0);
    v2 = 1;
    if ((uint8_t)v1 == 0 && ((a1 >> 8) & 1 || ((int8_t)a1 >= 0 && (a2 == NULL || (a2->f0x40_8 & 1) == 0)))) {
        v2 = 0;
    }
    return v2;
}

int32_t sub_145acd590(uint16_t a1, struct s_1401503e0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_145acd590_32 *v2;
    uint32_t v3;

    if ((a1 >> 9) & 1) {
        return 0;
    }
    v1 = a3;
    v2 = (struct s_145acd590_32 *)sub_1401503e0(a2);
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        if (v3 == 4) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if (v3 == 2) {
            return v1;
        }
    }
    return 0;
}

void *sub_145acd5d0(struct class_1466e07f0 *a1)
{
    struct s_145acd5d0_32 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0;
    local_18 = 0;
    sub_145ace2e0(a1, &local_18, &local_10);
    v1 = (struct s_145acd5d0_32 *)local_10;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = local_18;
    return (void *)(v3 == 0 ? v3 : v3 + 16);
}

void *sub_145acd620(struct s_1400ff260_0 *a1, uint16_t a2, struct s_145acd620_2 *a3, struct s_140fd6b60_0 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3;
    struct s_144fa4df0_1 *v5;
    uint8_t local_138[258];

    v1 = sub_1400ff260(a1, a2, 0x7e89fd4a);
    if (a3 == NULL) {
        return (void *)v1;
    }
    v2 = sub_1400ff260(a1, a2, a3->f0x30_32);
    v3 = a3->f0x34_32;
    v1 = v2 != 0 ? v2 : v1;
    if (((a4 == NULL) | (v3 == 0)) != 0) {
        return (void *)v1;
    }
    v4 = sub_1400ff260(a1, a2, v3);
    if (v4 == 0) {
        return (void *)v1;
    }
    if ((uint8_t)sub_144fa4c80(a4, 28) != 0) {
        return (void *)v4;
    }
    v5 = (struct s_144fa4df0_1 *)a5;
    if (v5 != NULL) {
        if ((uint8_t)sub_144fa4c80(v5, 28) != 0) {
            return (void *)v4;
        }
    }
    if (a3->f0x38_64 == 0) {
        v6 = sub_140fd6b60(a4, 0, 1);
    } else {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, a4);
        v6 = sub_14519fae0(a3->f0x38_64, local_138);
    }
    return (void *)((uint8_t)v6 == 0 ? v1 : v4);
}

int32_t sub_145acd780(struct s_145acdeb0_0 *a1, struct s_145acd780_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v8;
    float v6;
    uint8_t local_c8[36];

    v1 = a5;
    v2 = sub_1412c6f00(a2);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 0) {
        v3 = a3;
    } else if ((uint8_t)sub_145acdc50(a1, local_c8) == 0) {
        v3 = a3;
    } else {
        v4 = *(uint32_u *)local_c8;
        v5 = *(uint32_u *)&local_c8[32];
        v6 = *(float_u *)&local_c8[24];
        v7 = *(uint64_u *)atan2f;
        v8 = ((fn_t)v7)(*(uint128_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[20], a3);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f), ((fn_t)v7)(v5, v4), v8);
    }
    return sub_145acd900(a2->f0x9c_32, a3, v3, a4, a5);
}

int32_t sub_145acd900(uint32_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint64_t rdi;
    struct s_1405b1e90_0 *v1;
    uint8_t v2;
    struct s_145acd900_32 *v3;
    uint32_t v4, v12, v13;
    uint128_t v5, v8, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v32, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v6, v7, v9, v28, v29, v31, v33, v34;
    struct s_145acd900_33 *v11;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1405b1e90_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a5;
    if (v2 != 0) {
        v3 = (struct s_145acd900_32 *)sub_145033e90(v1);
        v4 = v3->f0x10_32;
        local_b8 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v4, 1,   &v5);
        v6 = as_f32((uint32_t)a2) - as_f32((uint32_t)v5);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + v6, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) >= a4) {
            return 0;
        }
    }
    v11 = (struct s_145acd900_33 *)sub_144ecfea0(v1);
    v12 = v11->f0x10_32;
    v13 = (rdi & 0xffffffffffffff00) | 1;
    local_c8 = *(uint128_t *)v11;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v12, 1,   &v14);
    v15 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v16 = (uint32_t)v14;
    v17 = v_fsub32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    v18 = v_select32x4(v_fcmp_ole32x4(0, v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v19 = v_fadd32x4(v18, v17);
    v20 = fmodf(v19, 6.2831855f);
    v21 = fmodf(v_shuffle32x4(v19, v19, 1, 1, 3, 3), 6.2831855f);
    v22 = (uint128_t)as_u32(a4);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fsub32x4(v_shuffle32x4(v20, v21, 0, 4, 2, 3), v18);
    v25 = v_select32x4(v_fcmp_ole32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v24);
    v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
    v27 = v_fcmp_olt32x4(v26, v23);
    if ((v_shuffle32x4(v27, v27, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return v13;
    }
    if (*(uint8_t *)&g_14a954e32 == 1) {
        v28 = as_f32((uint32_t)a2) - as_f32((uint32_t)sub_1405b1e90(v1));
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
        v33 = f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32));
        if (as_f32((uint32_t)v26) > v33 && a4 > (as_f32((uint32_t)v26) + v33) * 0.5f) {
            return v13;
        }
        v34 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
        if ((!(v34 > v33) | v2) == 0) {
            if (a4 > (v33 + v34) * 0.5f) {
                return v13;
            }
        }
    }
    if (*(uint8_t *)&g_14a954e31 == 1) {
        v35 = (uint32_t)sub_1405b1e90(v1);
        v36 = v_fsub32x4(v15, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
        v37 = v_select32x4(v_fcmp_ole32x4(0, v36), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v38 = v_fadd32x4(v37, v36);
        v39 = fmodf(v38, 6.2831855f);
        v40 = v_fsub32x4(v_shuffle32x4(v39, as_u128(fmodf(v_shuffle32x4(v38, v38, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v37);
        v41 = v_select32x4(v_fcmp_ole32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v40);
        v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_fcmp_uge32x4(v_fmax_x86_32x4(v42, v41), v23);
        if ((~v_shuffle32x4(v43, v43, 0, 0, 5, 5) & v_eq32x4(v42, v42) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return v13;
        }
    }
    return 0;
}
