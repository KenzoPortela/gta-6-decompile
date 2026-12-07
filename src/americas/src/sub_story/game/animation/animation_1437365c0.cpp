#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437365c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/animation/animation_143736560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_1464edf40::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v5, v7, v8, v9, v10, v13;
    struct s_145224ba0_1 *v2;
    uint8_t v3;
    uint32_t v4, v12;
    struct s_1437365c0_32 *v6;
    bool v11;
    void *v14, *v15;
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    v3 = (v2 != NULL) & (v1 != 0);
    v4 = ((uint64_t)this & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v4;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
    v5 = *(uint64_u *)&local_68[13];
    *(uint128_t *)local_a8 = *(uint128_t *)local_68;
    *(uint64_u *)&local_a8[13] = v5;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_90)), ((struct s_1400028d0_0 *)(local_50)));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_90[24] = *(uint64_u *)&local_50[24];
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463906f0 *)((struct class_1463906f0 *)v15))->ctor(((struct s_1404e9720_34 *)(local_a8)));
            *(ptr_u *)a3 = v15;
            return v4;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
