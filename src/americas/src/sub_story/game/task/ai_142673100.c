#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142673100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"

void sub_142673100(struct s_142673100_0 *a1, uint8_t a2)
{
    sub_140f96b70(a1);
    sub_142673140(a1->f0x9c_32);
    if (a2 == 0) {
        return;
    }
    sub_142673180(a1); return;
}

void sub_142673140(uint32_t a1)
{
    struct s_1453c85c0_0 *v1;

    v1 = (struct s_1453c85c0_0 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140548080(v1) == 0) {
            sub_1403f1d70(v1, 1, 5000, 0); return;
        }
    }
    return;
}

void sub_142673180(struct s_142673180_0 *a1)
{
    uint32_t v1, v5, v7, v8, v13, v15;
    struct s_144f02e30_0 *v2;
    struct s_142673180_32 *v3;
    uint64_t v4;
    struct s_142673180_33 *v6;
    void *v9, *v10;
    struct s_142673180_34 *v11;
    int32_t v12;
    struct s_142673180_35 *v14;
    uint8_t local_30[16];

    v1 = a1->f0x9c_32;
    if (sub_144fab120(v1) != 0) {
        return;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142673180_32 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            if ((v3->f0x12e9_8 & 8) == 0) {
                return;
            }
            v4 = 3840;
            do {
                v5 = *(uint32_u *)((void *)v3 + v4 - 128);
                if (v5 == 0x1ffff) goto continue_b11;
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b11;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b11;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b11;
                v10 = v9 + v7 * v6->f0x8_32;
                if (v10 != a1) {
                    sub_142673140(*(uint32_u *)(v10 + 156));
                }
            continue_b11:
                v4 = v4 - 192;
            } while (v4 != 0);
        }
    }
    sub_144f92f10(local_30, a1);
    v11 = (struct s_142673180_34 *)sub_145042180(local_30);
    if (v11 == NULL) {
        sub_1450422a0(local_30);
        return;
    }
    v12 = v11->f0xc_32;
    if (v12 < 1) {
        sub_1450422a0(local_30);
        return;
    }
    v13 = 0;
    do {
        v14 = (struct s_142673180_35 *)sub_144f92f40(v11->f0xc_32, v11->f0x10_64, v13);
        if ((((void *)v14 == a1) | (v14 == NULL)) == 0) {
            sub_142673140(v14->f0x9c_32);
        }
        v15 = v13 + 1;
        v13 = v15;
    } while ((uint32_t)v12 != v13);
    sub_1450422a0(local_30);
    return;
}
