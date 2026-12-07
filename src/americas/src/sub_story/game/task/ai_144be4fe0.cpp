#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be4fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_1429ea840.h"
#include "americas/src/sub_story/game/task/ai_144be5450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be4fe0(uint32_t a1, void *a2)
{
    uint128_t v1;
    struct s_1450caf90_0 *v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1450caf90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
            if (v2 != NULL) {
                sub_144be5050(a1, v2); return;
            }
        }
    }
    return;
}

void sub_144be5050(uint32_t a1, struct s_1450caf90_0 *a2)
{
    void *v1;
    uint8_t local_40[56];

    ((struct class_146309f40 *)((struct class_146309f40 *)local_40))->ctor(a1, a2);
    v1 = (void *)sub_140a54d90();
    VCALL(v1, 19)(v1, local_40, 0);
    return;
}

void sub_144be5090(struct s_144be5090_0 *a1, uint8_t a2)
{
    struct s_144be5090_32 *v1;
    struct s_144be5090_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be5090_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x4c_32 = (v1->f0x4c_32 & 0xffffff7f) | ((uint32_t)a2 << 7);
    }
    if (a2 != 0) {
        v2 = (struct s_144be5090_33 *)sub_144f12500(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x21b_8 = v2->f0x21b_8 | 4;
        }
    }
    return;
}

void sub_144be50f0(struct s_144be50f0_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint64_t v1, v2, v6, v10;
    struct s_144be50f0_32 *v3;
    uint32_t v4, v18;
    void *v5, *v7;
    struct s_14017c310_0 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v29;
    struct s_144be50f0_33 *v17;
    float v27, v28, v30;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be50f0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_d8)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (void *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(v4);
    if (v6 == 0) {
        return;
    }
    v7 = ((char *)(v5)) + 8144;
    v8 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v6)));
    local_dc = a2;
    local_e0 = as_u32(a4);
    v9 = *(uint128_u *)a3;
    if (v9 != 0) {
        *(uint64_u *)local_d8 = v9;
        *(uint64_u *)&local_d8[8] = (uint64_t)(v9 >> 64);
        if ((uint64_t)v9 != 0) {
            v10 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_d8)))));
            if (v10 != 0) {
                v11 = *(uint128_t *)(v10 + 112);
                v12 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v11);
                v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v12);
                v17 = (struct s_144be50f0_33 *)sub_144ecfea0(v5);
                v18 = v17->f0x10_32;
                local_c8 = *(uint128_t *)v17;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v18, 1,   &v19);
                v20 = v_fsub32x4(v15, v16);
                v21 = v_shuffle32x4(v19, as_u128(atan2f(as_f32((uint32_t)v16) - as_f32((uint32_t)v15), v_shuffle32x4(v20, v20, 1, 1, 3, 3))), 0, 4, 2, 3);
                v22 = v_select32x4(v_fcmp_ole32x4(0, v21), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v23 = v_fadd32x4(v22, v21);
                v24 = fmodf(v23, 6.2831855f);
                v25 = v_fsub32x4(v_shuffle32x4(v24, as_u128(fmodf(v_shuffle32x4(v23, v23, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v22);
                v26 = v_select32x4(v_fcmp_ole32x4(v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21, v_select32x4(v_fcmp_ole32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v25));
                v27 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v29 = fmodf(v28 + v27, 6.2831855f);
                v30 = as_f32((uint32_t)v29) - v28;
                local_e0 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v29, as_u32(v30 * 57.295776f), 0, 32));
            }
        }
    }
    sub_140437e10(((struct s_140437e10_0 *)(v8)), 0xab6645aa, 0);
    sub_1404b8950(v8, 0xab6645aa, &local_dc, 30);
    sub_14017c310(v8, 0x61707fa6, &local_e0, 30);
    sub_140437dc0(((struct s_140030170_0 *)(v7)));
    return;
}

void sub_144be53f0(struct s_144be53f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144be5450_2 *v3;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be5450_2 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            sub_144be5450(local_28, a2, v3);
            v4 = *(uint32_u *)local_28;
            if (v4 != 0) {
                sub_144be5050(v4, v3);
            }
        }
    }
    return;
}
