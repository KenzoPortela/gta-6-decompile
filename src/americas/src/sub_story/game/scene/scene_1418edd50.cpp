#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418edd50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f270.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f2b0.h"
#include "americas/src/sub_story/game/scene/scene_144a240a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1418edd50(struct s_1418edd50_0 *a1, struct s_1418edd90_2 *a2)
{
    uint8_t local_1c[26];

    if (a1->f0x258_32 != 2) {
        *(uint64_u *)local_1c = 0;
        *(uint32_u *)&local_1c[8] = 0xffffffff;
        *(uint64_u *)&local_1c[12] = 0;
        *(uint64_u *)&local_1c[18] = 0;
        sub_1418edd90(((struct s_1418edd90_0 *)(a1)), ((struct s_1418edd90_1 *)(local_1c)), a2);
    }
    return;
}

__regs_t sub_1418edd90(struct s_1418edd90_0 *a1, struct s_1418edd90_1 *a2, struct s_1418edd90_2 *a3)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1, *v4, *v8, *v12, *v22;
    uint16_t v2;
    uint64_t v3, v6, v7, v9, v10, v16;
    uint32_t v5, v11, v17, v18, v21;
    struct s_14420f200_0 *v13;
    uint128_t v14;
    uint8_t v15, v20;
    struct s_14420f2b0_0 *v19;
    uint8_t local_48[4];

    if (a3 != NULL) {
        v1 = (void *)a1->f0x298_64;
        v2 = a1->f0x2a0_16;
        v3 = (uint64_t)v2 << 2;
        v4 = ((char *)(v1)) + v3;
        if (v2 != 0) {
            v5 = a3->f0x348_32;
            v6 = v3 - 4;
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v1)) + v7;
                if (*(uint32_u *)v8 == v5) break;
                v7 = v7 + 4;
                if (v3 == v7) {
                    v1 = v4;
                    goto L_b3;
                }
            }
            if (v6 == v7) {
                v1 = v8;
            } else {
                v9 = (uint32_t)v2 << 2;
                v10 = v7 + 4;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)(v1)) + v10);
                    if (v11 != v5) {
                        *(uint32_u *)v8 = v11;
                        v8 = ((char *)(v8)) + 4;
                    }
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        v1 = v8;
                        break;
                    }
                }
            }
        }
    L_b3:
        ((void (*)(FD_ANYARGS))sub_1418edf50)(((char *)((void *)a1)) + 664, v1, v4,   &rax);
    }
    if (__builtin_expect(!!(a1->f0x2a0_16 != 0), 0)) {
        return __regs(  rax,   xmm0);
    }
    ((struct class_1465adee0 *)((struct class_1465adee0 *)a1))->vf5(a2->f0x4_32, a2->f0x15_8, (uint64_t)(&xmm0), (uint64_t)(&rax));
    if (a2->f0x14_8 == 1) {
        if (a2->f0x19_8 == 1) {
            *(uint8_t *)(((char *)(sub_145073c10())) + 2955) = 1;
        }
        v12 = (void *)(a1->f0x28c_32 != 0 ? (uint64_t)a1 + 384 : (uint64_t)&g_14a02cf40);
        if (a2->f0x16_8 != 1) {
            v13 = (struct s_14420f200_0 *)sub_145073c10();
            v14 = a2->f0x0_32;
            v15 = a2->f0x17_8;
            v16 = a2->f0x8_32;
            *(uint8_t *)local_48 = 0;
        } else {
            v18 = a2->f0x10_32;
            v17 = a2->f0xc_32;
            if (__builtin_expect(!!((v17 | v18) != 0), 0)) {
                v19 = (struct s_14420f2b0_0 *)sub_145073c10();
                ((void (*)(FD_ANYARGS))sub_14420f2b0)(v19, v17, v18, v12, a2->f0x0_32, a2->f0x8_32, 1, a2->f0x17_8,   &xmm0,   &rax);
                return __regs(  rax,   xmm0);
            }
            v20 = a2->f0x18_8;
            v13 = (struct s_14420f200_0 *)sub_145073c10();
            v21 = a2->f0x0_32;
            if (v20 == 1) {
                ((void (*)(FD_ANYARGS))sub_14420f270)(v13, v12, v21, a2->f0x17_8, a2->f0x8_32,   &xmm0,   &rax);
                return __regs(  rax,   xmm0);
            }
            v16 = a2->f0x8_32;
            v15 = a2->f0x17_8;
            *(uint8_t *)local_48 = 1;
            v14 = v21;
        }
        ((void (*)(FD_ANYARGS))sub_14420f200)(v13, v12, v14, v16, *(uint32_u *)local_48, v15,   &xmm0,   &rax);
    } else {
        v22 = (void *)a1->f0x250_64;
        if (v22 != NULL && a2->f0x4_32 != 0) {
            return __tailcall(sub_144a240a0(v22));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_1418edf50(struct s_1418edf50_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 2) + a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = ((char *)(v3)) + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v4 = ((char *)(v4)) + 4;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
        }
    }
    a1->f0x8_16 = v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2);
    return;
}
