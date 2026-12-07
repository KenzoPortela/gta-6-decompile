#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c702a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"

struct class_146539c30 *class_146539c30::vf4()
{
    struct s_143c702a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6;
    uint32_t v7, v12, v14, v15, v19;
    void *v9, *v18, *v20;
    struct class_146539c30 *v10;
    uint8_t v11, v17;
    struct s_143c702a0_33 *v13;
    uint8_t local_20[16];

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
            v10 = ((struct class_146539c30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x2d8_8;
            *(uint64_u *)local_20 = this->f0x208_64;
            *(uint64_u *)&local_20[8] = this->f0x210_64;
            v12 = this->f0x140_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v16 = 0;
                } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v16 = 0;
                } else {
                    v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            } else {
                v16 = 0;
            }
            ((struct class_146539c30 *)(v10))->ctor(((void *)(v16)), ((struct s_140007b80_0 *)(local_20)), v11);
            v17 = this->f0x158_8;
            v18 = ((char *)((void *)v10)) + 344;
            if (v17 != *(uint8_t *)v18) {
                *(uint8_t *)v18 = v17;
            }
            v19 = this->f0x170_32;
            v20 = ((char *)((void *)v10)) + 368;
            if (v19 != *(uint32_u *)v20) {
                *(uint32_u *)v20 = v19;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
