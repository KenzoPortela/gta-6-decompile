#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343a600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

struct class_146403f00 *class_146403f00::vf4()
{
    struct s_14343a600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v13, *v14;
    struct class_146403f00 *v10;
    uint8_t v12, v15, v16;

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
            v10 = ((struct class_146403f00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146403f00 *)(v10))->ctor(this->f0x148_32, ((struct s_1400016d0_33 *)(this->f0x158_64)), ((char *)((void *)this)) + 392);
            v11 = ((char *)((void *)v10)) + 332;
            v12 = (*(uint8_t *)v11 & 0xfb) | (this->f0x14c_8 & 4);
            *(uint8_t *)v11 = v12;
            v13 = ((char *)((void *)this)) + 352;
            v14 = ((char *)((void *)v10)) + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v13, *(uint128_u *)v14)) & 7) == 0) {
                v15 = v12;
            } else {
                v16 = v12 | 8;
                *(uint128_t *)v14 = *(uint128_t *)v13;
                *(uint8_t *)v11 = v16;
                v15 = v16;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 292) = this->f0x124_64;
            *(uint8_t *)v11 = (v15 & 0xef) | (this->f0x14c_8 & 0x10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
