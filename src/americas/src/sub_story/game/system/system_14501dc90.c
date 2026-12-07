#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501dc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14501dc90(struct s_14501dc90_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v16;
    struct s_14501dc90_32 *v6, *v11, *v12;
    bool v8;
    struct s_14501dc90_33 *v9;
    struct s_14501dc90_34 *v10;
    struct s_14501dc90_35 *v13, *v14;
    struct s_14501dc90_36 *v15;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v1 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x60_64 = 2;
    a1->f0x3c_32 = 0;
    if ((uint64_t)a1 + 72 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 3;
    a1->f0x40_64 = 0;
    if (a1->f0x20_64 == 0) {
        return;
    }
    for (;;) {
        v6 = (struct s_14501dc90_32 *)a1->f0x10_64;
        if (v6 == NULL) continue;
        v7 = atomic_cas64((uint64_t)&v6->f0x20_64, (uint64_t)&a1->f0x10_64, 0);
        v8 = (uint64_t)&a1->f0x10_64 == v7;
        if ((uint64_t)&a1->f0x10_64 == (v8 ? (uint64_t)&a1->f0x10_64 : v7)) {
            v9 = (struct s_14501dc90_33 *)a1->f0x28_64;
            for (; v9 != NULL; v9 = v9->f0x0_64) {
                v10 = (struct s_14501dc90_34 *)v9->f0x8_64;
                if ((void *)v10 == v6 && (uint64_t)v10 != v9->f0x18_64) {
                    v9->f0x8_64 = v10->f0x10_64;
                    v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                }
            }
            v11 = (struct s_14501dc90_32 *)a1->f0x10_64;
            if (v11 == v6) {
                a1->f0x10_64 = v11->f0x10_64;
                v6->f0x10_64 = 0;
                v12 = (struct s_14501dc90_32 *)a1->f0x10_64;
                if (v12 == NULL) {
                    a1->f0x18_64 = 0;
                } else {
                    v12->f0x18_64 = 0;
                }
            } else {
                v13 = (struct s_14501dc90_35 *)a1->f0x18_64;
                if ((void *)v13 == v6) {
                    a1->f0x18_64 = v13->f0x18_64;
                    v6->f0x18_64 = 0;
                    v14 = (struct s_14501dc90_35 *)a1->f0x18_64;
                    if (v14 != NULL) {
                        v14->f0x10_64 = 0;
                    }
                } else {
                    v15 = (struct s_14501dc90_36 *)v6->f0x10_64;
                    *(ptr_u *)(v6->f0x18_64 + 16) = v15;
                    v15->f0x18_64 = v6->f0x18_64;
                    *(uint128_u *)&v6->f0x10_64 = 0;
                }
            }
            v16 = a1->f0x20_64 - 1;
            a1->f0x20_64 = v16;
        } else {
            v16 = a1->f0x20_64;
        }
        if (v16 == 0) break;
    }
    return;
}
