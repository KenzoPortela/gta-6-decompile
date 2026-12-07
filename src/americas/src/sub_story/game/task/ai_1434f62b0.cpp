#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f62b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"

struct class_146416900 *class_146416900::vf4()
{
    struct s_1434f62b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14;
    bool v6;
    uint32_t v7, v12, v13;
    void *v9;
    struct class_146416900 *v10;
    uint8_t v11;
    uint128_t v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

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
            v10 = ((struct class_146416900 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x224_8;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 496);
            v12 = this->f0x210_32;
            v13 = this->f0x214_32;
            v14 = this->f0x208_64;
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 480);
            v15 = this->f0x200_32;
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 464);
            ((struct class_146416900 *)(v10))->ctor(&local_58, v15, &local_48, v14, v13, v12, ((uint64_t)(&local_38)), v11 & 1, (v11 & 2) >> 1, (v11 & 0x10) >> 4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
