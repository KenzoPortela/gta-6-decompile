#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ace30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a41f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct s_1422ace30_0 *sub_1422ace30(struct s_1422ace30_0 *a1, uint32_t a2)
{
    struct s_1422ace30_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422ace30_33 *v5;
    struct s_1422ace30_34 *v6;
    struct s_1422ace30_35 *v7, *v8;
    struct s_1422ace30_36 *v9, *v10;
    struct s_1422ace30_37 *v11;
    struct s_1450cb0e0_0 *v12;
    uint32_t v13, v15;
    uint64_t v14, v18;
    struct s_1422ace30_39 *v16, *v17;

    v1 = (struct s_1422ace30_32 *)a1->f0x4f0_64;
    if (v1 != NULL) {
        v2 = (struct s_1422ace30_32 *)atomic_cas64((uint64_t)&a1->f0x4f0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = (void *)a1 + 1232;
            v5 = (struct s_1422ace30_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1422ace30_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422ace30_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x4e0_64 = 0;
                v8 = (struct s_1422ace30_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1422ace30_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x4e8_64 = 0;
                    v10 = (struct s_1422ace30_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1422ace30_37 *)a1->f0x4e0_64;
                    *(ptr_u *)(a1->f0x4e8_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x4e8_64;
                    *(uint128_t *)&a1->f0x4e0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_1450cb0e0_0 *)a1->f0x3f0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, (void *)a1 + 1008);
    }
    a1->f0x3f0_64 = 0;
    v13 = a1->f0x240_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = *(ptr_u *)(a1->f0x238_64 + (v14 << 3));
            if (v16 == NULL) goto continue_b24;
            do {
                v17 = (struct s_1422ace30_39 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x240_32;
        continue_b24:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = a1->f0x238_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x238_64 = 0;
    a1->f0x248_32 = 0;
    a1->f0x240_32 = 0;
    sub_1422a41f0((void *)a1 + 64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}
