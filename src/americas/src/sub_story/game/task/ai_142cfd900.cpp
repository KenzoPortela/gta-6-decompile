#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd37f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14634d550 *class_14634d550::vf4()
{
    struct s_142cfd900_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v14;
    void *v9, *v12;
    struct class_14634d550 *v10;
    struct s_1450caf90_0 *v13;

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
            v10 = ((struct class_14634d550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x248_32;
            v12 = (void *)this->f0x118_64;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_1450caf90_0 *)VCALL(v12, 4)(v12);
            }
            ((struct class_14634d550 *)(v10))->ctor(v13, v11);
            v14 = this->f0x230_32;
            *(uint64_u *)(((char *)((void *)v10)) + 288) = this->f0x120_64;
            *(uint32_u *)(((char *)((void *)v10)) + 560) = v14;
            memcpy(((char *)((void *)v10)) + 296, ((char *)((void *)this)) + 296, 264);
            *(uint8_t *)(((char *)((void *)v10)) + 564) = this->f0x234_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
