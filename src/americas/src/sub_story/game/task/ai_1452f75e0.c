#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452f75e0(struct s_1452f7670_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t local_1c;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (v1 == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)a2 = 0;
        }
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        local_1c = *(uint32_u *)a3;
        sub_1452f7670(a1, a2, &local_1c);
    }
    return;
}

void sub_1452f7670(struct s_1452f7670_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v6, v13;
    void *v3;
    int32_t v4, v7, v9, v10, v11, v12, v14, v15, v16;
    int32_t v5, v8;
    uint8_t local_30[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint64_u *)a2;
    } else {
        v1 = 0;
    }
    sub_1452f77b0(a3, local_30);
    v2 = a1->f0x20_64;
    v3 = *(ptr_u *)local_30;
    v4 = *(uint32_u *)&local_30[8];
    for (;;) {
        v5 = v4;
        for (;;) {
            if (__builtin_expect(!!(v5 == -1), 0)) {
                *(uint64_u *)a2 = v1;
                return;
            }
            if (v5 == 0) {
                v6 = a1->f0x18_64;
            } else {
                if (v5 != 1) {
                    v7 = (uint32_t)0xfffffffe << ((uint8_t)v5 & 0x1f);
                    v8 = v5 >> 5;
                    if (v8 >= 0) {
                        v9 = v8;
                        v10 = v7;
                        break;
                    }
                    v11 = v7 & *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v8 << 2));
                    if (v11 != 0) {
                        v12 = v11;
                        v13 = (uint32_t)v8;
                        goto continue_b16;
                    }
                    v14 = v8;
                    do {
                        v13 = v14 + 1;
                        if (v14 == -1) {
                            v9 = 0;
                            v10 = 0xffffffff;
                            goto break_b9;
                        }
                        v15 = *(uint32_u *)(v3 + (v13 << 2));
                        v14 = v13;
                    } while (v15 == 0);
                    v12 = v15;
                    goto continue_b16;
                }
                v6 = v2;
            }
            v9 = 0;
            v1 = v1 | v6;
            v10 = (uint32_t)0xfffffffe << ((uint8_t)v5 & 0x1f);
            break;
        continue_b16:
            v5 = (((uint32_t)v13 << 5) | 0x1f) - clz32(-v12 & v12);
        }
    break_b9:
        v16 = v10 & *(uint32_u *)(v3 + ((uint64_t)v9 << 2));
        if (v16 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = ((v9 << 5) | 0x1f) - clz32(-v16 & v16);
        }
    }
}

void sub_1452f77b0(void *a1, struct s_1452f77b0_1 *a2)
{
    uint32_t v1;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = 0;
    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        a2->f0x8_32 = -(int32_t)(v1 == 0) | (31 - clz32(-v1 & v1));
    }
    return;
}
