#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d36110.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d360b0.h"

struct class_146404bd0 *class_146374270::vf11(uint64_t a2, struct s_140004ce0_1 *a3)
{
    uint128_t v1, v12;
    struct s_142d36110_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14;
    bool v7;
    uint32_t v8;
    void *v10, *v13;
    struct class_146404bd0 *v11;
    uint8_t local_78[16];
    uint8_t local_68[64];

    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_78);
    this->vt->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v1);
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
            v11 = ((struct class_146404bd0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
            ((struct class_146404bd0 *)(v11))->ctor(((struct s_1401013c0_1 *)(local_68)), v12, 0xffffffff);
            sub_140d16ee0(v11, 8);
            v13 = ((char *)((void *)v11)) + 1976;
            v14 = *(uint64_u *)v13;
            if ((~v14 & 0x320020004000000) != 0) {
                *(uint64_u *)v13 = v14 | 0x320020004000000;
            }
            *(uint32_u *)(((char *)((void *)v11)) + 2920) = 1024;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
