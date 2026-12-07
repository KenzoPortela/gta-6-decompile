#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37b60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/peds/peds_142d37a40.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"

struct class_146405550 *class_146373c30::vf11(uint64_t a2, struct s_140004ce0_1 *a3)
{
    struct s_142d37b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146405550 *v10;
    uint8_t local_28[16];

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
            v10 = ((struct class_146405550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(local_28)));
            ((struct class_146405550 *)(v10))->ctor(((struct s_1400f8e20_33 *)(local_28)), 0, 1);
            sub_143444450(v10, this->f0x28_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
