#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdcec0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_142cdce40.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14634ecc0::vf20(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v12;
    struct s_142cdcec0_32 *v2;
    uint8_t v3, v4, v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    float v15;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = this->f0x2c_8;
        v4 = this->f0x2d_8;
        v5 = this->f0x2e_8;
        v6 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v2->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v12 = v2->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v2->f0x30_32;
                v13 = (void *)v2->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v2->f0x8_32 * (uint32_t)v6;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v14);
                }
                ((struct class_1466d7400 *)((struct class_1466d7400 *)v14))->ctor(((void *)(v1)), (uint64_t)(((uint32_t)v5 << 21) | (((uint32_t)v3 << 8) | ((uint32_t)v4 << 11))) | 0x4000000002, this->f0x24_32);
                v15 = this->f0x28_f32;
                if (!(v15 > 0.0f)) {
                    return (uint64_t)v14;
                }
                *(float_u *)(((char *)(v14)) + 2592) = v15;
                return (uint64_t)v14;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    return 0;
}
