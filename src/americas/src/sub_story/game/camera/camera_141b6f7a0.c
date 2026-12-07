#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b6f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141b6f7a0(void *a1, uint128_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (void *)a5;
    local_2c = 0xffffffff;
    local_28 = *(uint128_t *)a1;
    v3 = sub_141b6f800(v1, &local_28, a2, 0, a3, a4, &local_2c);
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = local_2c;
    }
    *(uint32_u *)v2 = v4;
    return v3;
}

int8_t sub_141b6f800(void *a1, void *a2, float a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2;
    v256_t v3, v4;
    uint8_t v5, v30, v31;
    uint32_t v6, v10, v12, v16, v23, v24, v25, v29;
    float v7, v14;
    bool v8;
    int32_t v9, v18;
    uint64_t v11, v13, v15, v17, v26, v32;
    void *v19, *v20;
    int64_t v21, v22;
    struct s_141b6f800_34 *v27;
    uint16_t v28;
    uint8_t local_88[40];

    if (*(int32_u *)&g_148ef7c00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7c00);
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_148ef7c00 == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
            } else {
                v2 = __clobbered_xmm0;
                v1 = __clobbered_ymm0h;
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_148ef7ae8 = 0;
            }
            v3 = concat256_128(v1, v2);
            v4 = v_eq32x8(v3, v3);
            *(v256_u *)&g_148ef7bcc = v4;
            *(v256_u *)&g_148ef7bac = v4;
            *(v256_u *)&g_148ef7b8c = v4;
            *(v256_u *)&g_148ef7b6c = v4;
            *(v256_u *)&g_148ef7b4c = v4;
            *(v256_u *)&g_148ef7b2c = v4;
            *(v256_u *)&g_148ef7b0c = v4;
            *(v256_u *)g_148ef7aec = v4;
            sub_1455db934(&g_148ef7c00);
        }
    }
    v5 = a5;
    v6 = *(uint32_u *)&g_148ef7bec;
    if (v6 != 64 && *(uint8_t *)&g_148ef7ae5 == v5 && *(uint8_t *)&g_148ef7ae4 == (uint8_t)a4) {
        v7 = *(float_u *)&g_148ef7ae0;
        v8 = f32_unordered(v7, a3);
        if (!f32_lessgreater(v7, a3) && !v8) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&g_148ef7ad0, *(uint128_u *)a2)) & 7) == 7) {
                v9 = v6;
                goto L_b9;
            }
        }
    }
    *(float_u *)&g_148ef7ae0 = a3;
    v10 = *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)&g_148ef7ad0 = *(uint128_t *)a2;
    *(uint8_t *)&g_148ef7ae4 = a4;
    *(uint8_t *)&g_148ef7ae5 = v5;
    *(uint64_u *)&g_148ef7bec = 0;
    *(uint32_u *)&g_148ef7ae8 = v10;
    sub_14014cfb0(local_88);
    *(ptr_u *)local_88 = (void *)sub_1435ec390;
    *(ptr_u *)&local_88[32] = (void *)&g_148ef7ad0;
    *(float_u *)&local_88[8] = a3;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a2;
    sub_14038d060(local_88);
    if (*(int32_u *)&g_148ef7bf0 > 0) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = 512;
        do {
            v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            v11 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            v14 = (float)*(int32_u *)&g_148ef7bf0 * 3.0517578e-5f;
            v15 = ((int64_t)(int32_t)f32_to_i32_trunc(v14 * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 2) + (uint64_t)g_148ef7aec;
            v16 = *(uint32_u *)v15;
            v17 = ((int64_t)(int32_t)f32_to_i32_trunc(v14 * (float)(int32_t)((uint32_t)v11 & 0x7fff)) << 2) + (uint64_t)g_148ef7aec;
            *(uint32_u *)v15 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v16;
            v12 = v12 - 1;
        } while (v12 != 0);
        *(uint64_u *)&g_146df5b88 = v11;
    }
    v9 = *(uint32_u *)&g_148ef7bec;
L_b9:
    v18 = *(uint32_u *)&g_148ef7bf0;
    v19 = (void *)a7;
    v20 = (void *)a6;
    v21 = v9 > v18 ? v9 : v18;
    v22 = (int64_t)v9 - 1;
    v23 = v9 + 1;
    for (;;) {
        if (v22 - v21 == -1) {
            v22 = v21;
            v24 = 0xffffffff;
            break;
        }
        *(uint32_u *)&g_148ef7bec = v23;
        v25 = *(uint32_u *)(g_148ef7af0 + (v22 << 2));
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 != 0xffff && (uint32_t)v26 <= 4799) {
            v27 = *(ptr_u *)(a1 + (v26 << 3) + 3120);
            if (v27 != NULL) {
                v28 = v27->f0x8_16;
                v29 = v25 >> 16;
                v30 = v28 != 0;
                v31 = v27->f0x48_16 != 0;
                if (v29 < v28) {
                    if ((v30 | v31) == 0) {
                        v32 = 0;
                        goto continue_b17;
                    }
                    v32 = (uint64_t)v29 * 52 + v27->f0x0_64;
                    goto continue_b17;
                }
            }
        }
        v32 = 0;
    continue_b17:
        v22 = v22 + 1;
        if (v32 != 0) {
            *(uint128_t *)v20 = *(uint128_u *)v32;
            v24 = v25;
            break;
        }
        v23 = v23 + 1;
    }
    *(uint32_u *)v19 = v24;
    return v22 < v18;
}
