#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_14281f4a0(struct s_14281f4a0_0 *a1)
{
    struct s_14281f4a0_32 *v1, *v7, *v11;
    struct s_14281f4a0_0 *v2;
    bool v3;
    uint64_t v4;
    struct s_14281f4a0_33 *v5;
    struct s_14281f4a0_34 *v6;
    struct s_14281f4a0_35 *v8, *v9;
    struct s_14281f4a0_36 *v10;

    if (a1->f0x10_64 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_14281f4a0_32 *)a1->f0x0_64;
        if (v1 == NULL) continue;
        v2 = (struct s_14281f4a0_0 *)atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)a1, 0);
        v3 = a1 == v2;
        if (__builtin_expect(!!((v3 ? (uint64_t)a1 : (uint64_t)v2) != (uint64_t)a1), 0)) {
            v4 = a1->f0x10_64;
        } else {
            v5 = (struct s_14281f4a0_33 *)a1->f0x18_64;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_14281f4a0_34 *)v5->f0x8_64;
                if ((void *)v1 == v6 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14281f4a0_32 *)a1->f0x0_64;
            if (__builtin_expect(!!(v7 != v1), 0)) {
                v8 = (struct s_14281f4a0_35 *)a1->f0x8_64;
                if ((void *)v8 == v1) {
                    a1->f0x8_64 = v8->f0x18_64;
                    v1->f0x18_64 = 0;
                    v9 = (struct s_14281f4a0_35 *)a1->f0x8_64;
                    if (v9 != NULL) {
                        v9->f0x10_64 = 0;
                    }
                } else {
                    v10 = (struct s_14281f4a0_36 *)v1->f0x10_64;
                    *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                    v10->f0x18_64 = v1->f0x18_64;
                    *(uint128_u *)&v1->f0x10_64 = 0;
                }
            } else {
                a1->f0x0_64 = v7->f0x10_64;
                v1->f0x10_64 = 0;
                v11 = (struct s_14281f4a0_32 *)a1->f0x0_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v11->f0x18_64 = 0;
                } else {
                    a1->f0x8_64 = 0;
                }
            }
            v4 = a1->f0x10_64 - 1;
            a1->f0x10_64 = v4;
        }
        if (v4 == 0) break;
    }
    return;
}
