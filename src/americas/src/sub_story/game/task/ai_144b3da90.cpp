#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b3da90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"

struct class_1466d85a0 *class_1466d85a0::vf4()
{
    struct s_144b3da90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14;
    bool v6;
    uint32_t v7, v12, v13, v17, v18;
    void *v9;
    struct class_1466d85a0 *v10;
    uint128_t v11;
    struct s_144b3d890_2 *v15;
    struct s_144b3da90_33 *v16;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466d85a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 368);
            v11 = this->f0x194_32;
            v12 = this->f0x158_32;
            v13 = this->f0x190_32;
            v14 = (uint64_t)v12 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = NULL;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = NULL;
                } else {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (struct s_144b3d890_2 *)((((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
                }
            }
            ((struct class_1466d85a0 *)(v10))->ctor(((void *)(this->f0x138_64)), v15, v11, v13, ((uint64_t)(&local_28)));
            *(uint64_u *)(((char *)((void *)v10)) + 352) = this->f0x160_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
