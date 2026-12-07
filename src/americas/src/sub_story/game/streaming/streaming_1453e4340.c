#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"

void sub_1453e4340(struct s_1453e4340_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v8, v13;
    struct s_1453e4340_32 *v5, *v14;
    uint64_t v7, v15, v16, v17;
    struct s_1453e4340_34 *v9;
    struct s_1453e4340_35 *v10;
    uint8_t v11;
    struct s_1453e4340_36 *v12;
    int32_t v18;

    v1 = a1->f0x94_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = a1->f0x70_32;
    } else {
        v3 = a1->f0x70_32;
        if (v3 != 4) {
            v2 = v3;
        } else {
            if (a1->f0x6e_16 == 0) {
                v4 = v1 & 0xfffffff5;
            } else {
                v5 = (struct s_1453e4340_32 *)a1->f0x50_64;
                *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v5;
                *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v5 + 16);
                *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v5 + 48);
                v6 = v5->f0x20_32;
                v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
                if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
                    v8 = 0x1ffff;
                } else {
                    v9 = *(ptr_u *)v7;
                    if (v9 == NULL) {
                        v8 = 0x1ffff;
                    } else {
                        v10 = (struct s_1453e4340_35 *)v9->f0x48_64;
                        if (((v10 == NULL) | ((v9->f0x154_8 & 1) == 0)) == 0) {
                            v11 = v10->f0x30_8;
                            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                            v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                            v8 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                        } else {
                            v8 = 0x1ffff;
                        }
                    }
                }
                a1->f0x7c_32 = v8;
                a1->f0x98_64 = v5->f0x20_64;
                a1->f0x80_64 = ((uint64_t)v5->f0xc_32 << 32) | v5->f0x1c_32;
                v4 = v1 | 8;
            }
            a1->f0x94_32 = v4 | 2;
            if (a1->f0xa0_8 != 1) {
                return;
            }
            sub_144e71130(a1->f0x68_32);
            a1->f0x6e_16 = 0;
            a1->f0x70_32 = 0;
            v14 = (struct s_1453e4340_32 *)a1->f0x50_64;
            if (v14 == NULL) {
                return;
            }
            memset(v14, 0, (uint32_t)a1->f0x6c_16 << 6);
            if (a1->f0x6c_16 == 0) {
                return;
            }
            v15 = 0;
            v16 = 42;
            for (;;) {
                v15 = v15 + 1;
                v17 = a1->f0x50_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                if (v15 >= a1->f0x6c_16) {
                    return;
                }
                v16 = v16 + 64;
            }
        }
    }
    if (v2 == 0) {
        return;
    }
    v18 = a1->f0x90_32 - *(uint32_u *)&g_14abbef50;
    a1->f0x90_32 = v18;
    if (v18 > 0) {
        return;
    }
    sub_145456170(a1); return;
}
