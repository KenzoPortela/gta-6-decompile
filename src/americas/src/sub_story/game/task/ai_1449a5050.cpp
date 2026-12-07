#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a5050.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_14572b150.h"

struct class_1466c2770 *class_1466c2770::vf4()
{
    struct s_1449a5050_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12, v13, v14, v15, v16;
    void *v9;
    struct class_1466c2770 *v10;
    uint8_t v11, v17, v18;
    uint64_t local_38;
    uint64_t local_30;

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
            v10 = ((struct class_1466c2770 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x2c8_8;
            v12 = this->f0x2b4_32;
            v13 = this->f0x2b8_32;
            v14 = this->f0x2a0_32;
            v15 = this->f0x2a8_32;
            v16 = this->f0x2a4_32;
            v17 = this->f0x29b_8;
            v18 = this->f0x258_8 >> 7;
            local_30 = this->f0x288_64;
            local_38 = this->f0x280_64;
            ((struct class_1466c2770 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)), this->f0x290_32, this->f0x298_8, this->f0x299_8, ((uint64_t)(&local_38)), ((uint64_t)(&local_30)), v17, v16, v15, v14, v13, v12, v18, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
