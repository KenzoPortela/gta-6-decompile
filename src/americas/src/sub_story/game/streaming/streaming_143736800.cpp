#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143736800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/animation/animation_1437367a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_1464ede60::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143736800_32 *v1;
    struct s_1450caf90_0 *v2;
    uint8_t v3;
    uint32_t v4, v8, v14;
    uint64_t v5, v6, v9, v10, v11, v12, v15;
    struct s_143736800_33 *v7;
    bool v13;
    void *v16, *v17, *v18;
    uint32_t local_34;

    v1 = (struct s_143736800_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1450caf90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v3 = (v2 != NULL) & (v1 != NULL);
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v4;
    }
    v5 = sub_140e4d270(this->f0x14_32, this->f0x18_32);
    v6 = sub_144f3aef0(v1->f0x9c_32);
    if (v6 != 0) {
        sub_145478af0(((void *)(v6 + 16)), 106, *(uint32_u *)&g_14abbef40);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = (uint32_t)v5 * 1000;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            local_34 = 0;
            ((struct class_146403f00 *)((struct class_146403f00 *)v17))->ctor(v8, v2, &local_34);
            v18 = ((char *)(v17)) + 332;
            *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xef) | (this->f0x1c_8 << 4);
            *(ptr_u *)a3 = v17;
            return v4;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
