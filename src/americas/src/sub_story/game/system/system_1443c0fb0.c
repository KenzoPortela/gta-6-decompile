#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c0fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int8_t sub_1443c0fb0(void *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = v_fmuladd32x4(*(uint128_t *)a3, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    v1 = VCALL(a1, 27)(a1, &local_38, &local_48);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = 1;
    v3 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    if (v8 == 0.0f) {
        return v2;
    }
    if (!(v8 > a4)) {
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = rcpps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, *(uint128_u *)a3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f;
    }
    return 0;
}

int8_t sub_1443c10b0(void *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = v_fmuladd32x4(*(uint128_t *)a3, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    v1 = VCALL(a1, 13)(a1, &local_38, &local_48);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = 1;
    v3 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    if (v8 == 0.0f) {
        return v2;
    }
    if (!(v8 > a4)) {
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = rcpps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, *(uint128_u *)a3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f;
    }
    return 0;
}

int8_t sub_1443c11b0(struct s_1443c11b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v3, v21, v25;
    bool v2;
    uint64_t v4, v10, v11, v14, v17, v18, v22;
    struct s_1443c11b0_32 *v5;
    struct s_1443c11b0_33 *v6;
    struct s_1443c11b0_34 *v7;
    uint16_t v8, v15;
    void *v9, *v13, *v16, *v19, *v20, *v23, *v24;
    struct s_1443c11b0_35 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (uint8_t)sub_144ed25d0(v1) == 0;
    if (v2) {
        v3 = v1;
    } else {
        v4 = sub_144eb3780(v1);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_1443c11b0_32 *)sub_144eb37f0(v4 + 64);
        if (v5 == NULL) {
            return 0;
        }
        v3 = v5->f0x9c_32;
    }
    v6 = (struct s_1443c11b0_33 *)sub_144da6540(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1443c11b0_34 *)v6->f0x1068_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x68_16;
    if (v8 != 0) {
        v9 = (void *)v7->f0x60_64;
        v10 = (uint32_t)v8 << 2;
        v11 = 0;
        do {
            v12 = (struct s_1443c11b0_35 *)sub_144f1f810(*(uint32_u *)(v9 + v11));
            if (v12 == NULL) goto continue_b11;
            v13 = (void *)v12->f0x18_64;
            if (v13 != NULL) {
                local_68 = *(uint128_t *)a3;
                local_78 = *(uint128_t *)a2;
                v14 = sub_1443c10b0(v13, &local_78, &local_68, a4);
                if ((uint8_t)v14 != 0) {
                    return 1;
                }
            }
        continue_b11:
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    v15 = v7->f0x58_16;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)v7->f0x50_64;
    v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
    if (v2) {
        v18 = 0;
        do {
            v19 = v16 + v18;
            if (*(uint8_t *)(v19 + 21) != 1) goto continue_b27;
            v20 = *(ptr_u *)(v19 + 8);
            if (v20 == NULL) {
                v21 = *(uint32_u *)(v19 + 16);
                if (v21 == -1) goto continue_b27;
                v20 = (void *)sub_1415a98f0(v21);
                if (v20 == NULL) goto continue_b27;
            }
            local_88 = *(uint128_t *)a3;
            local_98 = *(uint128_t *)a2;
            v14 = sub_1443c0fb0(v20, &local_98, &local_88, a4);
            if ((uint8_t)v14 != 0) {
                return 1;
            }
        continue_b27:
            v18 = v18 + 24;
        } while (v17 != v18);
        return 0;
    }
    v22 = 0;
    do {
        v23 = v16 + v22;
        if (*(uint8_t *)(v23 + 22) != 1) goto continue_b18;
        v24 = *(ptr_u *)(v23 + 8);
        if (v24 == NULL) {
            v25 = *(uint32_u *)(v23 + 16);
            if (v25 == -1) goto continue_b18;
            v24 = (void *)sub_1415a98f0(v25);
            if (v24 == NULL) goto continue_b18;
        }
        local_88 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)a2;
        v14 = sub_1443c0fb0(v24, &local_98, &local_88, a4);
        if ((uint8_t)v14 != 0) {
            return 1;
        }
    continue_b18:
        v22 = v22 + 24;
    } while (v17 != v22);
    return 0;
}
