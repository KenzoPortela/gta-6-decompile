#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb44c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/stats/stats_142008810.h"

uint64_t sub_141cb44c0(struct s_141cb44c0_0 *a1)
{
    struct s_141cb44c0_32 *v1, *v3, *v7, *v10;
    struct s_141cb44c0_33 *v2;
    struct s_141cb44c0_34 *v4;
    uint32_t v5, v6, v12, v13;
    void *v8;
    struct s_141cb44c0_35 *v9;
    struct s_141cb44c0_36 *v11;
    uint128_t local_28;

    sub_1416a4f90(a1);
    sub_142008810((void *)a1 + 48);
    sub_142008810((void *)a1 + 160);
    v1 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141cb44c0_33 *)a1->f0x118_64;
    if (v2 != NULL && v2->f0x40_16 != 0 && v1->f0x0_64 == 0) {
        sub_1407674c0(&local_28, v2);
        v3 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
        v4 = (struct s_141cb44c0_34 *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        *(uint128_u *)v3 = local_28;
        v7 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
        v8 = (void *)v7->f0x0_64;
        *(v256_u *)(v8 + 144) = *(v256_u *)((void *)v7 + 368);
        *(v256_u *)(v8 + 112) = *(v256_u *)((void *)v7 + 336);
        v1 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
    }
    if (v1->f0x10_64 == 0) {
        v9 = (struct s_141cb44c0_35 *)a1->f0x148_64;
        if (v9 != NULL && v9->f0x28_16 != 0) {
            sub_1407674c0(&local_28, v9);
            v10 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
            v11 = (struct s_141cb44c0_36 *)v10->f0x18_64;
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            *(uint128_u *)&v10->f0x10_64 = local_28;
            v1 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
        }
    }
    *(uint64_u *)((void *)v1 + 192) = 0x4880000048800000;
    *(uint64_u *)((void *)v1 + 200) = 0x4880000046a8c000;
    *(uint128_t *)(a1->f0x1b8_64 + 208) = u128(0x4880000046a8c000, 0x4880000048800000);
    v1 = (struct s_141cb44c0_32 *)a1->f0x1b8_64;
    v1->f0x1a0_64 = 0;
    v1->f0x1a8_32 = 0xbf800000;
    v1->f0x1b8_8 = 1;
    return (uint64_t)v1;
}
