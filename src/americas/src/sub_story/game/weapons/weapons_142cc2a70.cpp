#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc2a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_142cc29f0.h"
#include "americas/src/sub_story/game/physics/physics_144691bc0.h"
#include "americas/src/sub_story/game/task/ai_144691d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146367010::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc2a70_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v13;
    void *v3, *v4, *v5, *v14, *v15, *v16;
    struct s_142cc2a70_33 *v6;
    bool v11;
    uint32_t v12, v17;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142cc2a70_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x24_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)sub_144edb7b0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v3))), 72, 5, 0, 0);
        v4 = ((char *)(v3)) + 6120;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        v5 = ((char *)(v3)) + 5408;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v15))->ctor_4();
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            local_48 = v_fadd32x4(local_28, u128(0x3fc00000, 0x0));
            sub_144691d80(((struct s_140080b90_33 *)(v15)), &local_48);
            v16 = ((char *)(v15)) + 296;
            v17 = *(uint32_u *)v16;
            if (((uint8_t)~v17 & 7) != 0) {
                *(uint32_u *)v16 = v17 | 7;
            }
            *(uint32_u *)(((char *)(v15)) + 1488) = 1;
            return (uint64_t)v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
