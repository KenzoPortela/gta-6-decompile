#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1438bdf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98150.h"

struct class_146516590 *class_146516590::vf4()
{
    struct s_1438bdf90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9;
    struct class_146516590 *v10;
    struct s_1438bdf90_33 *v13;
    struct s_145d98150_1 *v16;
    uint8_t local_28[24];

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
            v10 = ((struct class_146516590 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)&local_28[16] = this->f0x2c8_64;
            *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 696);
            v11 = this->f0x2b0_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v16 = (struct s_145d98150_1 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                    ((struct class_146516590 *)(v10))->ctor(v16, ((struct s_140001830_35 *)(local_28)));
                    return v10;
                }
            }
            v16 = NULL;
            ((struct class_146516590 *)(v10))->ctor(v16, ((struct s_140001830_35 *)(local_28)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
