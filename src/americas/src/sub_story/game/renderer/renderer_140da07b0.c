#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140da07b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140da07b0(uint64_t a1, struct s_1402b5780_2 *a2)
{
    sub_140da07d0(*(uint64_u *)&g_14ab56e30, a2);
    return 1;
}

void sub_140da07d0(struct class_1465a8b10 *a1, struct s_1402b5780_2 *a2)
{
    struct s_140da07d0_36 *v1;
    uint64_t v2, v4, v5, v18, v23, v27;
    uint32_t v3, v6, v9, v10, v11, v12, v14, v15, v16, v19, v21, v24, v25, v26;
    struct s_140da07d0_35 *v7;
    struct s_140da07d0_34 *v8;
    int16_t v13;
    uint16_t v17, v22;
    struct class_1461867f0 *v20;
    uint8_t local_b8[56];
    uint8_t local_80[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_b8[48] = 32;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_b8[48] = 32;
    }
    if (a1->f0x68c_32 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        *(uint32_u *)&local_b8[36] = 0;
        v4 = 0;
        v3 = 0;
        v5 = (uint64_t)a1 + 3128;
        v2 = 0;
        do {
            v6 = *(uint32_u *)((void *)a1 + (v4 << 2) + 1680);
            if (v6 == 0x1ffff) {
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)&g_14ab5cff8;
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v6 ^ v10) > 0x1ffff) {
                    v7 = NULL;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_140da07d0_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                    }
                }
            }
            if (v7->f0x9_8 == 0 || (v7->f0x60_64 == 0 && v7->f0xa8_64 == 0)) goto continue_b11;
            v12 = v7->f0x4_32;
            v13 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v12 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v12 * 336 + 316);
            if (v13 == -1) {
                v14 = (v7->f0x0_32 >> 17) & 0x1f;
                v15 = a1->f0xc34_32;
                a1->f0xc34_32 = v15 + 1;
                v16 = v15;
                v17 = v4;
                v3 = v3 | (v14 > 14 ? 0 : shl32(1, (uint8_t)v14));
                v18 = v5;
                *(uint16_u *)(v5 + ((uint64_t)v16 << 1)) = v17;
                v5 = v18;
            } else {
                v19 = v13 - (uint32_t)a1->f0xf2a_16;
                if ((*(uint32_u *)&local_b8[36] >> (v19 & 0x1f)) & 1) {
                    v3 = v3;
                } else {
                    v20 = *(ptr_u *)&g_1499aad40;
                    *(uint64_u *)&local_b8[40] = v5;
                    if ((uint8_t)sub_144f4b630(v20, (uint32_t)v13) != 0) {
                        v5 = *(uint64_u *)&local_b8[40];
                        *(uint32_u *)&local_b8[36] = *(uint32_u *)&local_b8[36] | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                        v21 = v2;
                        v22 = v13;
                        v23 = (uint64_t)local_80;
                        v3 = v3;
                        v2 = (uint32_t)(v2 + 1);
                        *(uint16_u *)(v23 + ((uint64_t)v21 << 1)) = v22;
                        goto continue_b11;
                    }
                    v3 = v3;
                    v5 = *(uint64_u *)&local_b8[40];
                }
            }
        continue_b11:
            v4 = v4 + 1;
        } while (v4 < a1->f0x68c_32);
    }
    *(uint32_u *)&local_b8[52] = v2;
    a1->f0xf20_32 = v2 + 1;
    if (a1->f0xc34_32 != 0) {
        if (((uint8_t)v3 & 0x10) != 0) {
            if ((uint8_t)sub_144f4b630(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf24_16) != 0) {
                v24 = atomic_add32((uint64_t)&a1->f0xf20_32, 1);
                sub_1402b5780(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf24_16, a2);
            }
        }
        if (((uint8_t)v3 & 8) != 0) {
            if ((uint8_t)sub_144f4b630(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf26_16) != 0) {
                v25 = atomic_add32((uint64_t)&a1->f0xf20_32, 1);
                sub_1402b5780(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf26_16, a2);
            }
        }
        if (((uint8_t)v3 & 4) != 0) {
            if ((uint8_t)sub_144f4b630(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf28_16) != 0) {
                v26 = atomic_add32((uint64_t)&a1->f0xf20_32, 1);
                sub_1402b5780(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0xf28_16, a2);
            }
        }
    }
    if ((uint32_t)v2 != 0) {
        v27 = 0;
        for (;;) {
            sub_1402b5780(*(uint64_u *)&g_1499aad40, (uint32_t)*(int16_u *)(local_b8 + (v27 << 1) + 56), a2);
            v27 = v27 + 1;
            if ((uint32_t)v2 == v27) break;
        }
    }
    sub_140da0b00(a1);
    return;
}
