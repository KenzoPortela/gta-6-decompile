#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/physics/physics_1416bc1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142556da0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

int32_t class_14653d410::vf1()
{
    struct s_143c7c620_33 *v1;
    struct s_143c7c620_34 *v2;
    uint128_t local_28;

    sub_143c7ca30(this);
    sub_143c7ca00(this, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 288) = local_28;
    if ((uint8_t)sub_143c7cfa0(this) != 0) {
        v1 = (struct s_143c7c620_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x98_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_143c7c620_34 *)v1->f0x1e68_64;
            if (v2 != NULL) {
                v2->f0x4_32 = 0x3f000000;
                v2->f0x8_32 = *(uint32_u *)&g_14abbef40 + 1000;
            }
        }
    }
    return 0;
}

int32_t class_14653d410::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x98_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 160) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_143c7c700(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_143c7c700(struct class_14653d410 *a1)
{
    struct s_143c7c700_32 *v1;
    void *v2, *v3;
    uint32_t v4, v7, v8;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143c7c700_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_14079c4f0(a1->f0xb0_32, a1->f0xe8_32) == 0) {
        v3 = ((char *)((void *)a1)) + 288;
        v4 = *(uint32_u *)&g_1492dce5c;
        v5 = (uint128_t)as_u32(*(float_u *)&g_1492dce58 * 0.017453292f);
        local_28 = *(uint128_t *)v3;
        v6 = sub_142556da0(v1->f0x9c_32, &local_28, v5);
        v7 = *(uint32_u *)&g_14abbef40 - a1->f0x134_32;
        v8 = *(uint32_u *)&g_1492dce60;
        if (v7 <= ((uint8_t)v6 == 0 ? v4 : (v8 >= v7 ? v7 : v8))) {
            return;
        }
        sub_143c7c7f0(a1, &local_38);
        *(uint128_t *)v3 = local_38;
    } else {
        sub_1416bc470(((struct class_1464029b0 *)(v2)), &local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 288) = local_38;
    }
    a1->f0x134_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143c7c7f0(struct class_14653d410 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = sub_143c7c860(a1);
    if (a1->f0x130_32 == 0) {
        v2 = (uint32_t)v1 - 1;
        a1->f0x138_32 = v2;
        if (v2 > -1) {
            sub_143c7ca00(a1, a2); return;
        }
        v3 = 1;
        v4 = 1;
    } else {
        v5 = (uint32_t)v1 + 1;
        a1->f0x138_32 = v5;
        v6 = a1->f0x80_32;
        if (v5 < v6) {
            sub_143c7ca00(a1, a2); return;
        }
        v3 = v6 - 2;
        v4 = 0;
    }
    a1->f0x138_32 = v3;
    a1->f0x130_32 = v4;
    sub_143c7ca00(a1, a2); return;
}

int32_t sub_143c7c860(struct class_14653d410 *a1)
{
    uint128_t v1, v2, v3, v12, v14;
    int32_t v4;
    uint32_t v5;
    float v6, v8, v10, v11, v13, v15;
    void *v7;
    uint64_t v9;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)(a1->f0x98_64 + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 288), local_c8);
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v3 = atan2f(v2, v1);
    v4 = a1->f0x80_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2)) & 0x40c90fdb) + as_f32((uint32_t)v3);
        v7 = ((char *)((void *)a1)) + 48;
        v8 = 3.4028235e38f;
        v5 = 0;
        v9 = 0;
        do {
            v10 = v6 - *(float_u *)v7;
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
            v15 = f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14));
            v5 = v8 > v15 ? (uint32_t)v9 : v5;
            v9 = v9 + 1;
            v7 = ((char *)(v7)) + 32;
            v8 = f32_min_x86(v15, v8);
        } while ((uint64_t)v4 != v9);
    }
    return v5;
}

void sub_143c7ca00(struct class_14653d410 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x138_32;
    if (a1->f0x80_32 <= v1) {
        sub_1416bc470(((struct class_1464029b0 *)(((char *)((void *)a1)) + 160)), a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v1 << 5) + 32);
    return;
}

void sub_143c7ca30(struct class_14653d410 *a1)
{
    struct s_143c7ca30_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_143c7ca30_33 *v10;
    struct s_143c7ca30_34 *v11;
    struct s_1453110b0_0 *v12;
    uint8_t local_1ec[36];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[92];

    a1->f0x80_32 = 0;
    v1 = (struct s_143c7ca30_32 *)a1->f0x98_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_1a8 = v2;
    sub_144dc3790(&local_1a8, &local_178);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = local_178;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v3, u128(0x40a0000040a00000, 0x40a0000040a00000)), v4);
    local_1c8 = v9;
    v10 = (struct s_143c7ca30_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_143c7ca30_34 *)v10->f0x11e8_64;
        if (v11 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_168))->ctor_5();
            if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_168[64], *(uint32_u *)&local_168[88]) != 0) {
                v12 = (struct s_1453110b0_0 *)v10->f0x13b0_64;
                local_188 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                local_1b8 = v2;
                sub_144dc3790(&local_1b8, local_198);
                sub_1453110b0(v12, local_198, ((void *)(&g_14653d440)), &local_1c8, ((uint64_t)(local_168)), ((uint64_t)(local_1ec)), 0, 0xffffffff, ((uint64_t)(&local_188)), 0, 0, 0, 0, 0);
                v9 = local_1c8;
            }
        }
    }
    *(uint128_t *)&local_1ec[20] = v4;
    *(uint64_u *)&local_1ec[4] = 0x100000001;
    *(uint64_u *)&local_1ec[12] = 0x100000001;
    v13 = v_fsub32x4(v9, v4);
    v14 = v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v13);
    v15 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v13);
    v16 = v_shuffle32x4(v14, v14, 1, 0, 7, 7);
    v17 = v_fsub32x4(v16, v15);
    v18 = v_fadd32x4(v15, v16);
    *(uint128_t *)local_168 = v_fadd32x4(v4, v_shuffle32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v13, v18, 2, 1, 5, 7), 2, 1, 4, 6));
    *(float_u *)&local_168[16] = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)) & 0x40c90fdb) + as_f32((uint32_t)as_u128(atan2f(v18, v_shuffle32x4(v17, v17, 1, 1, 3, 3))));
    *(uint8_t *)&local_168[20] = 1;
    sub_143c7d000(a1, ((struct s_140004220_32 *)(local_168)));
    if (a1->f0x80_32 != 3) {
        *(uint128_t *)local_168 = v9;
        v19 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        *(float_u *)&local_168[16] = as_f32((uint32_t)as_u128(atan2f(v19, v13))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)) & 0x40c90fdb);
        *(uint8_t *)&local_168[20] = 1;
        sub_143c7d000(a1, ((struct s_140004220_32 *)(local_168)));
        if (a1->f0x80_32 != 3) {
            v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13);
            v21 = v_fsub32x4(v16, v20);
            v22 = v_fadd32x4(v20, v16);
            *(uint128_t *)local_168 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v13, v22, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_1ec[20]);
            *(float_u *)&local_168[16] = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)) & 0x40c90fdb) + as_f32((uint32_t)as_u128(atan2f(v22, v_shuffle32x4(v21, v21, 1, 1, 3, 3))));
            *(uint8_t *)&local_168[20] = 1;
            sub_143c7d000(a1, ((struct s_140004220_32 *)(local_168)));
        }
    }
    return;
}

int8_t sub_143c7cfa0(struct s_143c7cfa0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t v5;

    if (a1->f0x98_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 160) != 0) {
            v1 = a1->f0xb0_32;
            v2 = a1->f0xe8_32;
            v3 = sub_14079c4f0(v1, v2);
            v4 = sub_14079c3e0(v1, v2);
            v5 = 1;
            if ((uint8_t)v3 == 0 || (uint8_t)v4 == 0) {
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_143c7d000(struct class_14653d410 *a1, struct s_143c7d000_1 *a2)
{
    uint64_t rax;
    int32_t v1;
    uint8_t v2, v11;
    float v3, v6, v7, v9;
    void *v4;
    uint64_t v5, v12;
    uint128_t v8, v10;
    uint32_t v13;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = a2->f0x10_f32;
        v4 = ((char *)((void *)a1)) + 48;
        v5 = 1;
        v2 = 1;
        for (;;) {
            v6 = *(float_u *)v4 - v3;
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            if (0.08726646f > f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10))) {
                rax = __clobbered_rax;
                break;
            }
            rax = v5 - v1 + 1;
            v2 = v5 < (uint64_t)v1;
            if (v5 == (uint64_t)v1) break;
            v4 = ((char *)(v4)) + 32;
            v5 = v5 + 1;
        }
    }
    v11 = (v1 == 3) | v2;
    if ((v11 & 1) != 0) {
        v12 = (rax & 0xffffffffffffff00) | v11;
    } else {
        v13 = v1 + 1;
        a1->f0x80_32 = v13;
        *(v256_u *)(((char *)((void *)a1)) + 32 + ((int64_t)v1 << 5)) = *(v256_u *)a2;
        v12 = v13;
    }
    return v12;
}

int32_t sub_143c7d190(struct s_143c7d190_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_143c7cfa0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14079c4f0(a1->f0xb0_32, a1->f0xe8_32) != 0) {
        return sub_1409cbdf0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 160)), a2);
    }
    v1 = ((char *)((void *)a1)) + 288;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((~(uint8_t)v2 & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
