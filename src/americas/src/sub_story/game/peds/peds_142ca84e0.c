#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca84e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/peds/peds_1427894e0.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/peds/peds_142789570.h"
#include "americas/src/sub_story/game/peds/peds_142789650.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_142ca84e0(struct s_142ca84e0_0 *a1)
{
    uint32_t v1;
    struct s_1450718c0_0 *v2;
    struct s_14112d9d0_0 *v3;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x3108_32 >= 500) {
        a1->f0x3108_32 = v1;
        v2 = (struct s_1450718c0_0 *)sub_142c8df50(a1->f0xb0_64);
        if (v2 != NULL) {
            v3 = (struct s_14112d9d0_0 *)sub_140a33620(v2, 1);
            if (v3 != NULL) {
                sub_14112d9d0(v3, 100, 100, 100, 100, 0);
            }
        }
    }
    return;
}

void sub_142ca8550(struct s_142ca8550_0 *a1, struct s_142ca8550_1 *a2, void *a3)
{
    struct s_142ca8550_32 *v1, *v13, *v23;
    struct s_142ca8550_33 *v2;
    uint64_t v3;
    struct s_14017c310_0 *v4;
    uint32_t v5, v15;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v16, v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    struct s_142ca8550_34 *v14;
    float v17, v18, v20, v22, v37;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142ca8550_32 *)a1->f0xb0_64;
    v2 = (struct s_142ca8550_33 *)sub_142c8df50(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v3);
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 - a1->f0x3104_32 < 1000) {
        return;
    }
    a1->f0x3104_32 = v5;
    sub_142789530(v1, &local_78, 0);
    v6 = *(uint128_t *)a3;
    v7 = local_78;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * -2.0f);
    v11 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7);
    v12 = atan2f(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
    v13 = (struct s_142ca8550_32 *)a1->f0xb0_64;
    v14 = (struct s_142ca8550_34 *)sub_144ecfea0(sub_144d9f7c0(v13->f0x9c_32));
    v15 = v14->f0x10_32;
    local_88 = *(uint128_t *)v14;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v15, 1,   &v16);
    v17 = as_f32((uint32_t)v12) - as_f32((uint32_t)v16);
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    local_8c = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    v21 = sub_142789570(v13, 0);
    v22 = as_f32((uint32_t)v21) * 0.5f;
    local_90 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32));
    v23 = (struct s_142ca8550_32 *)a1->f0xb0_64;
    v24 = *(uint128_t *)((void *)v23 + 64);
    v25 = *(uint128_t *)((void *)v23 + 112);
    v26 = *(uint128_t *)((void *)v23 + 80);
    v27 = *(uint128_t *)((void *)v23 + 96);
    v28 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v25);
    v31 = v_shuffle32x4(v24, v27, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v31, v28, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v31, v28, 2, 6, 3, 7);
    v34 = (uint32_t)v30;
    v35 = a2->f0x0_32;
    v36 = a2->f0x4_32;
    v37 = f32_fma(a2->f0x8_f32, v23->f0x48_f32, -as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32)))))));
    local_94 = 0;
    if (!(-0.1f > v37)) {
        if (v37 > 0.1f) {
            local_94 = 0x3fc90fdb;
        }
    } else {
        local_94 = 0xbfc90fdb;
    }
    sub_14017c310(v4, 0xa0911163, &local_8c, 10);
    sub_14017c310(v4, 0xacd5c4a8, &local_94, 10);
    sub_14017c310(v4, 0x8b2004c2, &local_90, 10);
    return;
}

void sub_142ca8830(struct s_142ca8830_0 *a1, struct s_142ca8830_1 *a2, void *a3, struct s_142ca8830_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_142ca8830_32 *v1, *v9, *v12;
    uint32_t v2, v10;
    struct s_142ca8830_33 *v3;
    struct s_142ca8830_34 *v4;
    uint64_t v5, v14, v19;
    struct s_142ca8830_35 *v6;
    uint128_t v7, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v8;
    uint8_t v11, v21, v22;
    struct s_142ca8830_37 *v13;
    bool v20;
    struct s_142ca8830_38 *v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_142ca8830_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142ca8830_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142ca8830_34 *)sub_144d9f7c0(v2);
    if (v4 == NULL || *(uint32_u *)&g_14abbef40 - a1->f0x3104_32 < 1000) {
        return;
    }
    if ((v3->f0xe40_8 & 4) != 0 || v4->f0x1bd0_32 != -1) {
        return;
    }
    v5 = a5;
    v6 = *(ptr_u *)&g_14a9b33c0;
    if ((v6->f0x308_64 == v5 && (a4 == NULL || a4->f0x30_8 != 2)) || v6->f0x2d8_64 == v5 || v6->f0x310_64 == v5) {
        return;
    }
    v7 = sub_142789650(v1, 0);
    v8 = f32_min_x86(as_f32((uint32_t)sub_142789570(a1->f0xb0_64, 0)), as_f32((uint32_t)v7));
    if (1.25f >= v8) {
        return;
    }
    if (a1->f0x3690_f32 > 0.0f) {
        return;
    }
    v9 = (struct s_142ca8830_32 *)a1->f0xb0_64;
    if ((*(uint8_t *)(sub_144e63d10(v9->f0x9c_32) + 564) & 0x40) != 0) {
        return;
    }
    if (as_f32((uint32_t)sub_140de03c0(v9)) > 0.5f) {
        return;
    }
    v10 = a1->f0x3188_32;
    if (v10 <= 22 && ((uint32_t)0x442004 >> (v10 & 0x1f)) & 1) {
        return;
    }
    v11 = a6;
    sub_142ca84e0(a1);
    v12 = (struct s_142ca8830_32 *)a1->f0xb0_64;
    v13 = *(ptr_u *)&g_14a9b33c0;
    v14 = (uint16_t)v5;
    v15 = *(uint128_t *)((void *)v12 + 112);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    v18 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v14 != v13->f0x188_64 && v14 != v13->f0x190_64) {
        v19 = v13->f0x198_64;
        v20 = v14 != v19;
        if (((a4 != NULL) & v20) != 0) {
            if (a4->f0x30_8 != 4) goto L_b33;
            v21 = 1;
            v22 = 0;
            goto L_b26;
        }
        if (v20) goto L_b33;
    }
    v22 = 1;
    if (a4 != NULL) {
        v21 = 0;
    L_b26:
        v23 = (struct s_142ca8830_38 *)a4->f0x20_64;
        if (v23 != NULL) {
            if (1.0f >= v23->f0x48_f32 - v23->f0x38_f32 || (v21 & v11) != 0 || as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)) + 1.0f > a2->f0x8_f32) {
                return;
            }
        }
    }
    if ((v22 & v11) == 1) {
        if (1.5f >= v8) {
            return;
        }
        v24 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, v17), 0, 0, 1, 6, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        sub_1427894e0(v12, &local_a8, 0);
        v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000), local_a8), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            return;
        }
    }
L_b33:
    v31 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    local_b8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000);
    local_c8 = *(uint128_t *)a2;
    sub_142ca8550(a1, &local_c8, &local_b8);
    return;
}
