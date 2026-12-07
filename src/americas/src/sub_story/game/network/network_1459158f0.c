#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459158f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a220.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a410.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a510.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445854e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

int32_t sub_1459158f0(struct class_1463c9130 *a1, struct s_141c2a220_0 *a2)
{
    void *v1;
    struct s_1459158f0_32 *v2;
    uint8_t v3, v4, v7;
    uint64_t v5, v8;
    uint32_t v6;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x368_64 == 0) {
        return 0;
    }
    v2 = (struct s_1459158f0_32 *)sub_141667fe0(a1, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = sub_1419a0f70(a1);
        v6 = v2->f0x50_32;
        v4 = (uint8_t)sub_1459159e0(v6, (uint8_t)v5);
        v3 = (uint8_t)sub_1459159f0(a1->f0x368_64, (uint16_t)v6);
    }
    local_48 = *(uint128_t *)((void *)a1 + 640);
    v7 = (uint8_t)sub_1419a0fa0(a1);
    v8 = sub_145915a10(a2, v1, a1->f0x368_64, (void *)a1 + 1000, (void *)a1 + 1024, (void *)a1 + 1056, v4, v3, v7, &local_48);
    return v8;
}

uint64_t sub_1459159e0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 13) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | a2);
}

int8_t sub_1459159f0(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 >> 12) & 1), 0)) {
        v1 = VCALL(a1, 22)(a1, 0);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_145915a10(struct s_141c2a220_0 *a1, void *a2, struct s_141c2a220_1 *a3, struct s_145916080_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;
    uint128_t local_48;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a9;
    v2 = a7;
    v3 = ((uint64_t)a4 & 0xffffffffffffff00) | v2;
    if (a8 != 0) {
        if ((uint8_t)sub_1430b2940(a1, a3, a2, v2, v1) == 0) {
            return 0;
        }
        v3 = (uint32_t)v3;
    }
    if ((uint8_t)sub_141c2a220(a1, a3, a2, v3, v1) != 0) {
        v4 = a6;
        v5 = a5;
        local_48 = *(uint128_t *)a10;
        sub_145915b60(a1, a2, a3, a4, v5, v4, &local_48);
        return 1;
    }
    return 0;
}

void *sub_145915ae0(struct s_145915ae0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_145915ae0_32 *v2;
    void *v5;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return a2;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_141c2a410(sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)), a2);
            }
        }
    }
    return a2;
}

void sub_145915b60(void *a1, void *a2, void *a3, struct s_145916080_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145915b60_32 *v1;
    uint32_t v2, v4, v12, v13, v30, v31;
    struct s_145915b60_33 *v3;
    struct s_145915b60_34 *v5;
    uint64_t v6;
    void *v7, *v11, *v32;
    uint128_t v8, v10, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v34;
    struct s_145915b60_35 *v9;
    struct s_145915b60_36 *v15;
    struct s_145915b60_37 *v16;
    uint8_t v18;
    uint128_t local_158;
    uint32_t local_140;
    uint8_t local_13c[20];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_88;

    v1 = (struct s_145915b60_32 *)a5;
    *(ptr_u *)&local_13c[4] = a1;
    *(ptr_u *)&local_13c[12] = a2;
    v2 = v1->f0xc_32;
    v3 = (struct s_145915b60_33 *)sub_145915f70(v1->f0x8_32, v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v1->f0x18_32;
    v5 = (struct s_145915b60_34 *)a6;
    v6 = sub_145852eb0(v4);
    sub_141244f40(v1->f0x14_32, v4, local_13c);
    sub_141c2a4e0(v2, &local_140);
    local_88 = *(uint128_t *)a7;
    if ((uint8_t)sub_145915fa0(a3, v3, a4, v5, &local_88) == 0) {
        return;
    }
    v7 = *(ptr_u *)&local_13c[4];
    v8 = *(uint128_t *)(v7 + 48);
    if ((v3->f0x51_8 & 0x40) == 0) {
        v9 = (struct s_145915b60_35 *)v5->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3)   == 0 && (v9 == NULL || v9->f0x8_8 != 1)), 1)) {
            if ((int8_t)v3->f0x51_8 < 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 32))(a3)   == 0) goto L_b8;
                ((void (*)(FD_ANYARGS))sub_145916080)(a3, v3, a4, v5,   &v10);
                local_d8 = *(uint128_t *)(*(uint64_u *)&local_13c[12] + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v11 = *(ptr_u *)a3;
                local_158 = 0;
                VTCALL(v11, 16)(a3, local_128, &local_c8, 0, 0, (uint32_t)v10);
                v8 = *(uint128_t *)local_128;
                goto L_b8;
            }
            v12 = local_140;
            v13 = *(uint32_u *)local_13c;
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_141c2a510(v7, local_128, v13, v12, (uint8_t)v6) == 0) goto L_b8;
            v14 = VCALL(a3, 10)(a3);
            v15 = (struct s_145915b60_36 *)VCALL(a3, 1)(a3);
            if (v15 != NULL) {
                v16 = (struct s_145915b60_37 *)sub_144fbbe70(v15->f0x9c_32);
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v18 = v16->f0x96_8;
                    sub_141125710(v16, &local_c8);
                    v17 = local_c8;
                    if ((v18 & 0x40) == 0) {
                        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
            } else {
                VCALL(a3, 3)(a3, &local_c8);
                v17 = local_c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            ((void (*)(FD_ANYARGS))sub_145916080)(a3, v3, a4, v5,   &v19);
            v7 = *(ptr_u *)&local_13c[4];
            v20 = *(uint128_t *)(v7 + 48);
            v21 = *(uint128_t *)&local_128[48];
            v22 = (uint128_t)as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.95f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(v14, as_u32(as_f32((uint32_t)v14) * 0.95f), 0, 32))));
            v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17);
            local_e8 = *(uint128_t *)(*(uint64_u *)&local_13c[12] + 112);
            sub_144dc3790(&local_e8, &local_c8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_c8, v21), v23), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rcpps(v26);
            v8 = v_fmuladd32x4(v23, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
            goto L_b8;
        }
    }
    v30 = local_140;
    v31 = *(uint32_u *)local_13c;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    if ((uint8_t)sub_1430b2b00(local_128, v31, v30, (uint8_t)v6) != 0) {
        v32 = *(ptr_u *)&local_13c[4];
        v33 = *(uint32_u *)&local_128[48];
        v34 = *(uint128_t *)(v32 + 48);
        v8 = v_fmuladd32x4(v34, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v32 + 32), v_fneg32x4(v_fmuladd32x4(0, *(uint128_u *)(v32 + 16), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v32, v34)))));
    }
    v7 = *(ptr_u *)&local_13c[4];
L_b8:
    VCALL(a3, 19)(a3);
    *(uint128_t *)(v7 + 48) = v8;
    return;
}

void *sub_145915f70(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_141668060(a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_141668050(a1);
}

int8_t sub_145915fa0(void *a1, struct s_145915fa0_1 *a2, struct s_145916080_2 *a3, struct s_145915fa0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4, v9;
    uint32_t v3;
    uint8_t v5, v7;
    uint64_t v6;
    struct s_145915fa0_32 *v8;

    v1 = (void *)a5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   != 0) {
        v2 = *(uint128_t *)v1;
        v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
        if ((~(uint8_t)v3 & 7) != 0) {
            v4 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
            v5 = 1;
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > -1.0f), 0)) {
                return v5;
            }
        }
    }
    v6 = VCALL(a1, 6)(a1);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return 1;
    }
    v6 = VCALL(a1, 32)(a1);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        v7 = a4->f0x0_8;
        if (v7 == 0 || v7 == 3) {
            return 0;
        }
        v6 = 0;
    }
    if (__builtin_expect(!!((a2->f0x51_8 & 0x40) == 0), 0)) {
        v8 = (struct s_145915fa0_32 *)a4->f0x8_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (v8->f0x8_8 != 0) {
                return 1;
            }
        }
        ((void (*)(FD_ANYARGS))sub_145916080)(a1, a2, a3, a4,   &v9);
        return !(0.0f >= as_f32((uint32_t)v9));
    }
    return 1;
}

void sub_145916080(void *a1, struct s_145916080_1 *a2, struct s_145916080_2 *a3, struct s_145916080_3 *a4)
{
    uint32_t v1, v2;
    struct s_145916080_32 *v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 32))(a1)   == 0) {
        if ((a2->f0x51_8 & 1) != 0) {
            v1 = a3->f0x10_32;
            if (v1 > 1 && v1 != 9 && v1 != 4) {
                return;
            }
            v2 = a3->f0xc_32;
            if (v2 > 1 && v2 != 9 && v2 != 4) {
                return;
            }
        }
        v3 = (struct s_145916080_32 *)a4->f0x8_64;
        if (v3 != NULL) {
            if (v3->f0xc_f32 >= 0.0f) {
                return;
            }
        }
    }
    return;
}
