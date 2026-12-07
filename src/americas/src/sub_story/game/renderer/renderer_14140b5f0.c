#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b970.h"
#include "americas/src/sub_story/game/renderer/renderer_14140bdb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c580.h"

void sub_14140b5f0(struct s_14140b5f0_0 *a1, uint32_t a2, struct s_14140b5f0_2 *a3)
{
    void *v1, *v2, *v3, *v6, *v9, *v12, *v15;
    uint32_t v4, v5, v10, v11;
    uint16_t v7, v13;
    struct s_14140b5f0_32 *v8;
    struct s_14140b5f0_33 *v14;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = (void *)a1 + 112;
    v2 = (void *)a1 + 8;
    v3 = (void *)a1 + 72;
    if (a1->f0x0_32 == a2) {
        sub_140004b40(v1);
        *(uint64_u *)local_48 = a3->f0x0_64;
        v4 = a3->f0x8_32;
        *(uint32_u *)&local_48[8] = v4;
        sub_14140b770(v2, 0, local_48);
        v5 = a3->f0x8_32;
        v6 = (void *)(*(uint64_u *)&g_14abbf348 + 344);
        *(uint64_u *)local_58 = a3->f0x0_64;
        *(uint32_u *)&local_58[8] = v5;
        sub_14140b820(v3, v6, 1, local_58);
        sub_144d9dab0(v1);
        v7 = a1->f0x5c_16;
        if (__builtin_expect(!!(v7 != 0xffff), 0)) {
            v8 = (struct s_14140b5f0_32 *)sub_1401bd7d0();
            v9 = (void *)(v8->f0x8_64 + v7 * v8->f0x14_32);
            if (*(int32_u *)(v9 + 28) >= 0) {
                if ((uint8_t)sub_14575c580(v9, a3->f0x0_64, a3->f0x8_32) == 0) {
                    sub_1451c3650(a1);
                }
            }
        }
    }
    if (a1->f0x4_32 != a2) {
        return;
    }
    sub_140004b40(v1);
    *(uint64_u *)local_48 = a3->f0x0_64;
    v10 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = v10;
    sub_14140b770(v2, 1, local_48);
    v11 = a3->f0x8_32;
    v12 = (void *)(*(uint64_u *)&g_14abbf348 + 344);
    *(uint64_u *)local_58 = a3->f0x0_64;
    *(uint32_u *)&local_58[8] = v11;
    sub_14140b820(v3, v12, 0, local_58);
    sub_144d9dab0(v1);
    v13 = a1->f0x5c_16;
    if (__builtin_expect(!!(v13 != 0xffff), 0)) {
        v14 = (struct s_14140b5f0_33 *)sub_1401bd7d0();
        v15 = (void *)(v14->f0x8_64 + v13 * v14->f0x14_32);
        if (*(int32_u *)(v15 + 28) <= -1) {
            if ((uint8_t)sub_14575c580(v15, a3->f0x0_64, a3->f0x8_32) == 0) {
                sub_1451c3650(a1); return;
            }
        }
    }
    return;
}

void sub_14140b770(void *a1, uint32_t a2, struct s_14140b770_2 *a3)
{
    struct s_14140b770_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint16_t v5, v6;
    uint8_t local_2f8[32];
    uint8_t local_2d8[16];
    uint8_t local_2c8[672];

    *(ptr_u *)&local_2d8[8] = local_2c8;
    *(uint32_u *)local_2d8 = 84;
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = 0;
        for (;;) {
            v3 = (void *)v1 + ((uint64_t)a2 << 1);
            v4 = v3 + 40;
            v5 = *(uint16_u *)v4;
            if (v5 <= 0xfffd) {
                if (a3->f0x8_32 <= v5) {
                    sub_14140bdb0(a1, v1, 0);
                } else {
                    v6 = *(uint16_u *)(a3->f0x0_64 + ((uint64_t)v5 << 1));
                    if (v6 == 0xffff) {
                        sub_14140bdb0(a1, v1, 0);
                    } else {
                        *(uint16_u *)v4 = v6;
                        *(uint16_u *)(v3 + 80) = v6;
                        *(ptr_u *)(local_2f8 + ((uint64_t)v2 << 3) + 48) = v1;
                        v2 = v2 + 1;
                    }
                }
            }
            v1 = (struct s_14140b770_32 *)v1->f0x20_64;
            if (v1 == NULL) break;
        }
    } else {
        v2 = 0;
    }
    *(uint32_u *)&local_2d8[4] = v2;
    sub_14140b970(a1, local_2d8);
    return;
}

void sub_14140b820(struct s_14140b820_0 *a1, struct s_14140b820_1 *a2, uint64_t a3, struct s_14140b820_3 *a4)
{
    void *v1, *v4;
    uint16_t v2, v3, v11, v12, v18;
    uint32_t v5, v6, v9;
    uint64_t v7, v8, v13, v14, v15, v16;
    bool v10, v17;

    v1 = (void *)a2->f0x8_64;
    a1->f0x0_16 = 0xffff;
    v2 = a1->f0x2_16;
    if (__builtin_expect(!!(v2 == 0xffff), 1)) {
        return;
    }
    v3 = v2;
    v4 = (void *)a1 + 2;
    for (;;) {
        v5 = a2->f0x14_32;
        v6 = v3 * v5;
        v7 = a2->f0x8_64 + v6;
        v8 = *(uint64_u *)v7;
        v9 = (uint32_t)v8 >> 16;
        v10 = (uint8_t)a3 != 0;
        v11 = v10 ? v9 : (uint32_t)v8;
        if (a4->f0x8_32 > v11) {
            v12 = *(uint16_u *)(a4->f0x0_64 + ((uint64_t)v11 << 1));
            if (v12 != 0xffff) {
                v13 = (uint16_t)(v10 ? (uint32_t)v8 : (uint32_t)v12) | (((v10 ? (uint32_t)v12 : v9) << 16) | (v8 & 0xffffffff00000000));
                *(uint64_u *)v7 = v13;
                sub_1451672d0(v1, a1, v3, v13);
                v4 = (void *)(v7 + 32);
                a3 = (uint32_t)a3;
                goto L_b9;
            }
        }
        *(uint16_u *)v4 = *(uint16_u *)(v7 + 32);
        v14 = (uint64_t)(uint16_t)(v6 / v5) << 32;
        v15 = a2->f0x0_64;
        for (;;) {
            *(uint16_u *)v7 = (uint16_t)(v15 >> 32);
            v16 = atomic_cas64((uint64_t)a2, v15, (uint32_t)(v15 + 1) | (((v15 & 0xffff000000000000) | v14) + 0x1000000000000));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
            if (v17) break;
        }
    L_b9:
        v18 = *(uint16_u *)v4;
        if (v18 == 0xffff) break;
        v3 = v18;
    }
    return;
}
