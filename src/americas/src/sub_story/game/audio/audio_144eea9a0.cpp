#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eea9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/physics/physics_1426786e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

void sub_144eea9a0(struct s_144eea9a0_0 *a1)
{
    uint32_t v1, v3, v4, v10;
    void *v2, *v5;
    struct s_144eea9a0_32 *v6;
    struct s_144eea9a0_33 *v7;
    uint64_t v8, v9;

    v1 = *(uint32_u *)&g_1477ae494;
    v2 = *(ptr_u *)&g_1477ae168;
    v3 = atomic_add32((uint64_t)a1, 1);
    if (v3 >= a1->f0x4_32) {
        return;
    }
    v4 = v3;
    do {
        v5 = ((char *)(v2)) + ((uint64_t)v4 << 5);
        if ((*(uint8_t *)(((char *)(v5)) + 12) & 1) == 0) {
            v6 = NULL;
        } else {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        }
        v7 = (struct s_144eea9a0_33 *)v6->f0x28_64;
        v8 = *(uint64_u *)(((char *)(v5)) + 16) >> 8;
        v9 = *(uint64_u *)(v7->f0x0_64 + 16);
        if (v9 == (uint64_t)class_14646d6d0__vf2) {
            class_14646d6d0__vf2((struct class_14646d6d0 *)v7, v6, v1, v8);
        } else if (v9 == (uint64_t)class_14646d8b0__vf2) {
            class_14646d8b0__vf2((struct class_14646d8b0 *)v7, ((struct class_1462e68f0 *)(v6)), v1, v8);
        } else if (v9 != (uint64_t)sub_144eeaa70) {
            ((fn_t)v9)(v7, v6, v1, v8);
        } else {
            sub_144eeaa70(((struct s_144eeaa70_0 *)(v7)), v6, v1, v8);
        }
        v10 = atomic_add32((uint64_t)a1, 1);
        v4 = v10;
    } while (v4 < a1->f0x4_32);
    return;
}

uint64_t sub_144eeaa70(struct s_144eeaa70_0 *a1, struct s_144eeaa70_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6;
    struct s_144eeaa70_32 *v3;
    void *v4;
    uint128_t v5;

    ((struct class_14646d210 *)((struct class_14646d210 *)a1))->vf2(a2, a3, a4);
    v1 = (a2->f0xb0_32 << 11) & 0x2000000;
    v2 = (a1->f0x39c_32 & 0xfdffffff) | v1;
    a1->f0x39c_32 = v2;
    if ((a2->f0x100_8 & 0x40) != 0) {
        v3 = (struct s_144eeaa70_32 *)sub_144dd11e0(a2->f0x9c_32);
        if (v3 != NULL) {
            v3 = (struct s_144eeaa70_32 *)sub_144de7c70(v3->f0x27c_32);
            if (v3 != NULL) {
                v4 = ((char *)((void *)a1)) + 825;
                v5 = *(uint128_u *)v4;
                *(uint128_u *)v4 = v_select8x16(u128(0xffffffffffffffff, 0xffffffffffffff00), v5 & u128(0xfafafafafafafafa, 0xfafafafafafafafa), v5 | u128(0x101010101010101, 0x101010101010101));
                a1->f0x349_32 = a1->f0x349_32 & 0xfafafafa;
                a1->f0x34d_8 = a1->f0x34d_8 & 0xfa;
                a1->f0x34e_8 = a1->f0x34e_8 & 0xfa;
                a1->f0x34f_8 = a1->f0x34f_8 & 0xfa;
                *(v256_u *)(((char *)((void *)a1)) + 848) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 860) = v256(0, 0, 0, 0);
            }
        }
    } else {
        v3 = (struct s_144eeaa70_32 *)(uint64_t)v1;
    }
    a1->f0x123_8 = a1->f0x123_8 & 0xf7;
    if ((a1->f0x126_8 & 4) != 0) {
        v3 = (struct s_144eeaa70_32 *)sub_144f56f90(a1);
        if (v3 != NULL) {
            a1->f0x394_32 = *(uint32_u *)(((char *)((void *)v3)) + 1664);
            v6 = (v2 & 0xfeffffff) | (((uint32_t)*(uint8_t *)(((char *)((void *)v3)) + 2224) & 1) << 24);
            a1->f0x39c_32 = v6;
            a1->f0x398_32 = *(uint32_u *)(((char *)((void *)v3)) + 1668);
            a1->f0x39c_32 = (v6 & 0xff000000) | (*(uint32_u *)(((char *)((void *)v3)) + 2220) & 0xffffff);
        }
    }
    return (uint64_t)v3;
}
