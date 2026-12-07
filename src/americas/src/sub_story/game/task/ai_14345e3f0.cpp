#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345e3f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_1464078d0 *class_1464078d0::vf4()
{
    struct s_14345e3f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464078d0 *v10;

    v1 = *(ptr_u *)&g_14ab56668;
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
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464078d0 *)(v10))->ctor((void *)this + 288, this->f0x1a0_32, this->f0x1a4_32);
            *(uint128_t *)((void *)v10 + 352) = *(uint128_t *)((void *)this + 352);
            *(uint64_u *)((void *)v10 + 365) = this->f0x16d_64;
            sub_1453c60b0((void *)v10 + 376, (void *)this + 376);
            *(uint64_u *)((void *)v10 + 400) = this->f0x190_64;
            *(uint8_t *)((void *)v10 + 465) = this->f0x1d1_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
