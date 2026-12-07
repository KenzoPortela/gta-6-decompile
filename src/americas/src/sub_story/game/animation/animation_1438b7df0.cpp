#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1438b7df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"

struct class_146519440 *class_146519440::vf4()
{
    struct s_1438b7df0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146519440 *v10;
    uint8_t v11, v12;
    struct s_140872980_1 *v13, *v14;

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
            v10 = ((struct class_146519440 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519440 *)(v10))->ctor();
            *(uint32_u *)(((char *)((void *)v10)) + 668) = this->f0x29c_32;
            *(uint8_t *)(((char *)((void *)v10)) + 540) = this->f0x21c_8;
            v11 = this->f0x380_8;
            v12 = v11;
            v13 = (struct s_140872980_1 *)this->f0x210_64;
            if (v11 != 1) {
                sub_140872980(((char *)((void *)v10)) + 528, v13);
                v12 = this->f0x380_8;
            } else if (v13 != NULL) {
                v14 = (struct s_140872980_1 *)sub_145b53f40(v13);
                sub_140872980(((char *)((void *)v10)) + 528, v14);
                v12 = this->f0x380_8;
            }
            *(uint8_t *)(((char *)((void *)v10)) + 896) = v12;
            *(uint8_t *)(((char *)((void *)v10)) + 897) = this->f0x381_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
