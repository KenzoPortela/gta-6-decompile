#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d7250.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d73b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418d7250(struct s_1418d7250_0 *a1, struct s_1418d7250_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v12, v16;
    struct s_1418d7250_32 *v7;
    uint32_t v8;
    void *v10, *v15, *v21;
    struct s_1418d7250_33 *v13;
    int32_t v14, v18, v20;
    struct s_1418d7250_34 *v17;
    struct s_1418d73b0_0 *v19;
    int64_t v22;
    uint8_t local_48[8];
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
    *(uint64_u *)local_48 = rax;
    v1 = a1->f0x38_16;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    if (v1 != 0) {
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = a1->f0x30_64 + v5;
            sub_144f16940(v6 + 4, &local_48[4]);
            sub_144da2470(a2->f0x8_32, a2->f0xc_32, local_48, *(uint32_u *)&local_48[4]);
            v7 = *(ptr_u *)sub_144da24a0(a2, *(uint32_u *)local_48);
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v9 = v3 + (v5 << 1);
            *(ptr_u *)v9 = v7;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)v6;
            v5 = v5 + 8;
        } while (v4 != v5);
        v10 = *(ptr_u *)a1->f0x10_64;
        v11 = 0;
        do {
            v12 = v3 + v11;
            a2 = *(ptr_u *)v12;
            v11 = v11 + 16;
            a3 = (uint64_t)*(uint32_u *)(v12 + 8) << 4;
            *(ptr_u *)(v10 + a3) = a2;
        } while (v2 != v11);
    }
    v13 = (struct s_1418d7250_33 *)a1->f0x8_64;
    v14 = v13->f0x50_32;
    if (v14 < 1) {
        a1->f0x2d_8 = 1;
        return;
    }
    v15 = (void *)v13->f0x48_64;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v15 + (v16 << 3));
        if (v17 != NULL) {
            v18 = v14;
            break;
        }
        v16 = v16 + 1;
        if ((uint64_t)v14 == v16) {
            a1->f0x2d_8 = 1;
            return;
        }
    }
    do {
        v19 = (struct s_1418d73b0_0 *)v17->f0x8_64;
        if (v19 != NULL) {
            sub_1418d73b0(v19, a2, a3, a4);
            v18 = v13->f0x50_32;
            a2 = (struct s_1418d7250_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        }
        v17 = (struct s_1418d7250_34 *)v17->f0x10_64;
        if (v17 != NULL) continue;
        v20 = v16 + 1;
        if (v20 >= v18) {
            a2 = (struct s_1418d7250_1 *)(uint64_t)(uint32_t)v20;
            continue;
        }
        v21 = (void *)v13->f0x48_64;
        a2 = (struct s_1418d7250_1 *)(uint64_t)v18;
        v22 = (int64_t)v20 + 1;
        for (;;) {
            v17 = *(ptr_u *)(v21 + (v22 << 3) - 8);
            if (v17 != NULL) {
                a3 = v22;
                break;
            }
            a3 = v22 + 1;
            if (v22 < (int64_t)a2) {
                v22 = a3;
            } else {
                break;
            }
        }
        v16 = v22 - 1;
    } while (v17 != NULL);
    a1->f0x2d_8 = 1;
    return;
}
