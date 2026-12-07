#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143736260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142cd86f0.h"
#include "americas/src/sub_story/game/animation/animation_1437361d0.h"
#include "americas/src/sub_story/game/audio/audio_144756500.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464ee020::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143736260_32 *v1;
    struct s_143736260_33 *v2;
    int32_t v3;
    uint64_t v4, v6, v7, v8, v9, v12;
    struct s_143736260_34 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;

    v1 = (struct s_143736260_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143736260_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x3c1_8 & 4) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x4a0000) {
                    return 0;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14666fd50 *)((struct class_14666fd50 *)v14))->ctor(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))), 0);
            *(ptr_u *)a3 = v14;
            return 1;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
