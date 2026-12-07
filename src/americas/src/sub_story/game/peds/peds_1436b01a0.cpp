#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436b01a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_145f28910.h"

uint64_t class_1464b93d0::vf163()
{
    void *v1, *v10, *v11, *v12;
    struct s_1436b01a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = ((char *)((void *)this)) + 2432;
    if (this->f0xab0_64 != 0) {
        return ((uint64_t)(sub_1456e8a50(((struct s_1400028d0_0 *)(v1)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2736)), 1)));
    }
    if ((uint8_t)sub_14501bbd0(this->f0x9e0_32, this->f0xa30_8) != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor(((struct s_1400028d0_0 *)(v1)));
                v12 = ((char *)(v11)) + 304;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
                sub_145f28910(((struct s_140a516f0_0 *)(v11)), 309);
                *(uint32_u *)(((char *)(v11)) + 2264) = 0x17aa88a0;
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
