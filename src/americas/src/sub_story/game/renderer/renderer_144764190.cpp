#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144764190.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144763fc0.h"

struct class_146672830 *class_146672830::vf4()
{
    uint128_t v1, v2, v4;
    uint32_t v3, v5, v12;
    struct s_144764190_32 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14;
    struct class_146672830 *v15;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 528);
    v2 = this->f0x234_32;
    v3 = this->f0x270_32;
    v4 = this->f0x254_32;
    v5 = this->f0x15c_32;
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((struct class_146672830 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            local_68 = v1;
            ((struct class_146672830 *)(v15))->ctor(&local_68, v2, v4, v3, v5);
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
