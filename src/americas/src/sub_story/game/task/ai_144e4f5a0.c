#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"

void *sub_144e4f5a0(void *a1, struct s_144e4f5a0_1 *a2, struct s_144e4f5a0_2 *a3, struct s_144e4f5a0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v9, v13;
    uint8_t v2, v10;
    uint16_t v3, v16;
    uint64_t v4, v6, v8, v11, v14, v15;
    struct s_144e4f5a0_34 *v5, *v7;
    void *v12;

    v1 = a5;
    v2 = a6;
    v3 = a4->f0xe8_16;
    if (v3 == 0) {
        *(uint32_u *)a1 = v1;
        return a1;
    }
    v4 = (*(uint64_u *)(*(uint64_u *)(a4->f0xa8_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5;
    v5 = (void *)a2 + 40;
    v6 = 0;
    v7 = (void *)a2 + 56;
    do {
        if (!((*(uint32_u *)((void *)a4 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 900) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b2;
        v8 = v6 << 4;
        if (v2 != 0) {
            v7 = (struct s_144e4f5a0_34 *)a4->f0x10_64;
            if ((*(uint8_t *)((void *)v7 + v8 + 10) & 1) != 0) {
                v9 = a3->f0x34_32;
                v7 = (void *)a3 + 40;
                if (a3->f0x38_64 == 0 || a3->f0x40_32 == 0) goto L_b8;
                v7 = a3->f0x44_32 != -1 ? (void *)a3 + 56 : v7;
                goto L_b8;
            }
        }
        if (a2->f0x38_64 == 0) {
            v10 = 1;
        } else {
            v10 = a2->f0x40_32 == 0;
        }
        v9 = a2->f0x34_32;
        if (v10 != 0) {
            v7 = v5;
        } else {
            v7 = a2->f0x44_32 == -1 ? v5 : (void *)a2 + 56;
        }
    L_b8:
        v11 = a4->f0xe0_64 + v8;
        v12 = (void *)(v11 + 8);
        if (*(uint16_u *)v12 == 0) goto continue_b2;
        v13 = v7->f0xc_32;
        v14 = a4->f0x108_64 + v8 + 8;
        v15 = 0;
        do {
            v16 = *(uint16_u *)(*(uint64_u *)v14 + (v15 << 1));
            v7 = (struct s_144e4f5a0_34 *)sub_144e4f780(*(uint32_u *)(*(uint64_u *)v11 + (v15 << 2)));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v7 = (struct s_144e4f5a0_34 *)__clobbered_rcx;
            } else {
                sub_144e4f790(v7, v9);
                sub_144e4f7a0(v7, v13);
                sub_144e4f7b0(v7, v4, v16);
            }
            v15 = v15 + 1;
        } while (v15 < *(uint16_u *)v12);
    continue_b2:
        v6 = v6 + 1;
    } while (v6 != v3);
    *(uint32_u *)a1 = v1;
    return a1;
}

uint64_t sub_144e4f780(uint32_t a1)
{
    return sub_144e4f7c0(a1);
}

void sub_144e4f790(struct s_144e4f790_0 *a1, uint32_t a2)
{
    a1->f0xe8_32 = a2;
    return;
}

void sub_144e4f7a0(struct s_144e4f7a0_0 *a1, uint32_t a2)
{
    a1->f0xec_32 = a2;
    return;
}

void sub_144e4f7b0(struct s_144e4f7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xe0_32 = a2;
    a1->f0xe4_32 = a3;
    return;
}

uint64_t sub_144e4f7c0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != -1) {
        v1 = (uint16_t)a1;
        if (__builtin_expect(!!(((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v1 << 2)) ^ a1) & 0xff0000) == 0), 1)) {
            return *(uint64_u *)(*(uint64_u *)&g_147c177a8 + (v1 << 3));
        }
    }
    return 0;
}
