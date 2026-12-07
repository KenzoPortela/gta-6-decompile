#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422ae6d0_0 *sub_1422ae6d0(struct s_1422ae6d0_0 *a1, uint32_t a2)
{
    struct s_1422ae6d0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422ae6d0_33 *v5;
    struct s_1422ae6d0_34 *v6;
    struct s_1422ae6d0_35 *v7, *v8;
    struct s_1422ae6d0_36 *v9, *v10;
    struct s_1422ae6d0_37 *v11;

    v1 = (struct s_1422ae6d0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = (struct s_1422ae6d0_32 *)atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = (void *)a1 + 16;
            v5 = (struct s_1422ae6d0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1422ae6d0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422ae6d0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x20_64 = 0;
                v8 = (struct s_1422ae6d0_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1422ae6d0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x28_64 = 0;
                    v10 = (struct s_1422ae6d0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1422ae6d0_37 *)a1->f0x20_64;
                    *(ptr_u *)(a1->f0x28_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x28_64;
                    *(uint128_u *)&a1->f0x20_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}
