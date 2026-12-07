#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b2d00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1417b2d00(struct s_1417b2d00_0 *a1, uint64_t a2, struct s_1417b2d00_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v4, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v2, v3, v26, v27, v28, v29;
    void *v5, *v8, *v17;
    uint128_t v14, v18;
    uint8_t local_68[32];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3->f0x1c_32;
    *(uint64_u *)&local_68[8] = a2;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_68[24] = (void *)local_68 - v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[16] = a1->f0x8_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)((v3 << 4) + a3->f0x20_64);
        local_44 = 0;
        if ((uint8_t)sub_1417b2fa0(v5, &local_44) == 0) goto continue_b16;
        v6 = local_44;
        if (v6 == (uint32_t)sub_1417b2f70(*(uint64_u *)&local_68[8])) goto continue_b16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_68[16] + 23) == 0), 1)) {
            v7 = a1->f0x78_32;
            v8 = (void *)a1->f0x80_64;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v9 = v7 << 4;
            } else {
                v10 = v7 - 1;
                v11 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v10;
                    v17 = v8 + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v6) goto continue_1417b2f34;
                            v22 = v21 | (v16 << 4);
                            if (v22 == -1) {
                                v9 = v7 << 4;
                                goto L_b13;
                            }
                            v23 = v7 << 4;
                            if (v22 == v23) {
                                v9 = v22;
                                goto L_b13;
                            }
                            v9 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto L_b13;
                                v24 = v9 + 1;
                                if (v23 == v24) {
                                    v9 = v23;
                                    goto L_b13;
                                }
                                v9 = v24;
                            }
                        continue_1417b2f34:
                            v25 = (v20 - 1) & v20;
                            v20 = v25;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
                v9 = v7 << 4;
            }
        L_b13:
            v26 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
            if (v26 != (uint64_t)(v7 << 4) * 9) {
                if (*(uint32_u *)(v8 + (v26 + 16) + 4) >= a3->f0x14_32 / v1) goto continue_b16;
            }
        }
        *(ptr_u *)(*(uint64_u *)&local_68[24] + ((uint64_t)v4 << 3)) = v5;
        v4 = v4 + 1;
    continue_b16:
        v3 = v3 + 1;
    } while (v3 != v1);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v27 = 0;
    } else {
        v28 = *(uint64_u *)&g_146df5b88;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        v27 = *(uint64_u *)(*(uint64_u *)&local_68[24] + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff)) << 3));
    }
    return v27;
}

int32_t sub_1417b2f70(struct s_140140130_0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    sub_140140130(a1, 0x8c356123, &local_c);
    return local_c;
}

int8_t sub_1417b2fa0(void *a1, void *a2)
{
    int64_t v1, v8, v9;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint8_t v7;

    v1 = *(uint64_u *)a1;
    v2 = v_fmul32x4((uint128_t)v1, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v3 = v_select32x4(v_fcmp_ole32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v2, v_fadd32x4(v2, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v2, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v4 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = as_f32((uint32_t)as_u128(fmodf(v5 + v4, 6.2831855f))) - v5;
    if (-3.1415927f >= v6 || !(1.5707964f >= v6)) {
        v7 = 0;
    } else {
        v8 = sub_1417b3090((uint32_t)v1);
        v9 = sub_1417b3090(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
        if (__builtin_expect(!!((uint32_t)v8 != (uint32_t)v9), 0)) {
            v7 = 0;
        } else {
            *(uint32_u *)a2 = v8;
            v7 = 1;
        }
    }
    return v7;
}

int32_t sub_1417b3090(uint128_t a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_14061ba90(a1);
    if (__builtin_expect(!!(45.0f > as_f32((uint32_t)v1 & 0x7fffffff)), 0)) {
        v2 = 2;
    } else {
        if (as_f32((uint32_t)v1) >= -135.0f) {
            if (-45.0f >= as_f32((uint32_t)v1)) {
                return 5;
            }
        }
        v2 = 3 - (uint32_t)(v_fcmp_ole32x4(0x42340000, v1) & v_fcmp_ole32x4(v1, 0x43070000));
    }
    return v2;
}
