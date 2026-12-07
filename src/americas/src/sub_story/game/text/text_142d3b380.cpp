#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d3b380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/animation/animation_142d3b200.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

uint64_t class_146372970::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v11, *v12, *v13, *v24, *v25;
    struct s_145224ba0_1 *v2;
    struct s_142d3b380_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v17, v18, v19, v20, v23;
    bool v8, v21;
    uint32_t v9, v22;
    struct s_142d3b380_34 *v14;
    struct s_142d3b380_32 *v16;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc210d548);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)VCALL(v1, 7)(v1, __noarg, 0xc210d548);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 1) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v12);
        }
        ((struct class_14665f830 *)((struct class_14665f830 *)v12))->ctor_2(v2);
        sub_1416fcb80(((struct class_14665f830 *)(v12)), 2);
        v13 = ((char *)(v12)) + 840;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
        *(uint64_u *)(((char *)(v12)) + 608) = 0x3300000001;
        if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xb794a627, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x29_8) == 0) {
            return (uint64_t)v12;
        }
        v14 = (struct s_142d3b380_34 *)sub_1452da260(a2);
        if (v14 == NULL) {
            return (uint64_t)v12;
        }
        v14->f0x15d1_8 = v14->f0x15d1_8 & 0xf7;
        return (uint64_t)v12;
    }
    v15 = VCALL(v1, 10)(v1);
    if (v15 == 0) {
        return 0;
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) {
            __trap("bp");
        }
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 != v20) {
            v17 = v21 ? v17 : v20;
        } else {
            break;
        }
    }
    v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
    v23 = v16->f0x28_64 + v18;
    *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
    v24 = (void *)v16->f0x0_64;
    if (v24 != NULL) {
        v12 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
        if (v16->f0x18_64 != 0) {
            sub_14004c030(v16, v12);
        }
        ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor_2(((void *)(v15)));
        v25 = ((char *)(v12)) + 304;
        *(uint32_u *)v25 = *(uint32_u *)v25 | 0x88000002;
        sub_1418a7be0(a2, 1, 1);
        return (uint64_t)v12;
    }
    __trap("bp");
}
