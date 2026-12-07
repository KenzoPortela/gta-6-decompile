#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

struct class_1461a4d30 *sub_1422ad6d0(struct class_1461a4d30 *a1, uint32_t a2)
{
    struct s_1458fb770_0 *v1;
    struct s_1422ad6d0_32 *v2, *v3;
    bool v4;
    void *v5;
    struct s_1422ad6d0_33 *v6;
    struct s_1422ad6d0_34 *v7;
    struct s_1422ad6d0_35 *v8, *v9;
    struct s_1422ad6d0_36 *v10, *v11;
    struct s_1422ad6d0_37 *v12;

    v1 = (struct s_1458fb770_0 *)a1->f0x1088_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 4200)));
    }
    v2 = (struct s_1422ad6d0_32 *)a1->f0x1060_64;
    if (v2 != NULL) {
        v3 = (struct s_1422ad6d0_32 *)atomic_cas64((uint64_t)&a1->f0x1060_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)a1)) + 4160;
            v6 = (struct s_1422ad6d0_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_1422ad6d0_33 *)(v6->f0x0_64))) {
                v7 = (struct s_1422ad6d0_34 *)v6->f0x8_64;
                if (((v5 == v7) & ((uint64_t)v7 != v6->f0x18_64)) == 1) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_1422ad6d0_35 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                a1->f0x1050_64 = 0;
                v9 = (struct s_1422ad6d0_35 *)v2->f0x0_64;
                if (v9 != NULL) {
                    v9->f0x18_64 = 0;
                } else {
                    v2->f0x8_64 = 0;
                }
            } else {
                v10 = (struct s_1422ad6d0_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    a1->f0x1058_64 = 0;
                    v11 = (struct s_1422ad6d0_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_1422ad6d0_37 *)a1->f0x1050_64;
                    *(ptr_u *)(a1->f0x1058_64 + 16) = v12;
                    v12->f0x18_64 = a1->f0x1058_64;
                    *(uint128_t *)&a1->f0x1050_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    ((struct class_1461a4d30 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}
