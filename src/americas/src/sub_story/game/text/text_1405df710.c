#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/network/network_141958b20.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d5d0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_1405df710(struct s_1405df740_0 *a1)
{
    sub_1405df740(a1);
    sub_1405df8e0(a1);
    sub_1405df780(a1); return;
}

void sub_1405df740(struct s_1405df740_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x38c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x384_8;
        if (v2 != 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            if (v1 <= v3) {
                a1->f0x384_8 = v2 - 1;
                a1->f0x38c_32 = v3 + *(uint32_u *)&g_149dc55ac;
            }
        }
    }
    return;
}

void sub_1405df780(struct s_1405df780_0 *a1)
{
    struct s_1405df780_32 *v1;
    struct s_1405df780_33 *v2;
    uint16_t v3, v5;
    uint64_t v4, v8, v10;
    uint32_t v6, v9;
    void *v7;
    uint128_t v11, v12, v14;
    float v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1405df780_32 *)a1->f0x58_64;
    v2 = (struct s_1405df780_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a1->f0x260_16;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = v2->f0xb04_32;
        v7 = (void *)v2->f0xb08_64;
        if ((uint32_t)sub_1405df8c0(v6, v7, (uint8_t)v4) == 0) goto continue_b4;
        v8 = v4 << 2;
        v9 = *(uint32_u *)(a1->f0x258_64 + v8);
        if (__builtin_expect(!!(v9 != 0), 1)) {
            if ((uint8_t)sub_144db7770(v9) != 0) goto L_b8;
        }
        v10 = sub_1404b0330((uint8_t)v4);
        if (v10 == 0) goto continue_b4;
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_88);
        local_78 = *(uint128_t *)(v10 + 112);
        sub_144dc3790(&local_78, &local_58);
        v11 = v_fsub32x4(local_88, local_58);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = *(float_u *)&g_149099694;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= v13 * v13)) goto continue_b4;
    L_b8:
        sub_143c8d5d0(v6, v7, (uint8_t)v4);
        *(uint32_u *)(a1->f0x258_64 + v8) = 0;
        v5 = a1->f0x260_16;
    continue_b4:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

int32_t sub_1405df8c0(uint32_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 >= a1), 0)) {
        return 0;
    }
    return *(uint32_u *)(a2 + (uint64_t)a3 * 36 + 32);
}

void sub_1405df8e0(struct s_1405df8e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12, v13, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v11, v14, v19;
    struct s_141bee840_0 *v7;
    struct s_1405df8e0_32 *v9;

    if (__builtin_expect(!!(a1->f0x394_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x390_32;
    v2 = (void *)a1->f0x398_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return;
    }
    v7 = (struct s_141bee840_0 *)a1->f0x58_64;
    v8 = v1;
    v9 = v2 + (v6 + 16);
    v10 = v3;
    do {
        v11 = (uint64_t)(v8 & 0xfffffff) * 144 + 16;
        for (;;) {
            if ((uint8_t)sub_144db7770(v9->f0x4_32) != 0) break;
            v12 = v10;
            if (__builtin_expect(!!(v4 != v10), 0)) {
                v13 = v4 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v13 >= v10), 0)) {
                        if (v13 == v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) {
                        v12 = v13;
                        break;
                    }
                    v13 = v13 + 1;
                }
            }
            v14 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
            v9 = v2 + v14 + 16;
            if (v14 + 16 == v11) {
                return;
            }
            v4 = v12;
        }
        sub_141bee840(v7, v9->f0x0_32);
        if (v4 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
                v15 = v4 + 1;
                if (v10 == v15) {
                    v4 = v10;
                    break;
                }
                v4 = v15;
            }
        } else {
            v4 = v10;
        }
        sub_141958b20((void *)a1 + 912, v4);
        v16 = a1->f0x390_32;
        v2 = (void *)a1->f0x398_64;
        v17 = v16 << 4;
        if (v4 == v17) goto continue_b24;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v18 = v4 + 1;
            if (v17 == v18) {
                v4 = v17;
                break;
            }
            v4 = v18;
        }
    continue_b24:
        v19 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        v8 = v16;
        v9 = v2 + v19 + 16;
        v10 = v17;
    } while (v19 != (uint64_t)v10 * 9);
    return;
}
