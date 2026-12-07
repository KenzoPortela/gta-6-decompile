#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173b380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"

struct class_1466d9f80 *class_1466d9f80::vf4()
{
    struct s_14173b380_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d9f80 *v10;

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
            v10 = ((struct class_1466d9f80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d9f80 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), this->f0x178_32, ((struct s_1400016d0_33 *)(this->f0x190_64)), this->f0x17c_32, this->f0x180_8);
            *(uint64_u *)(((char *)((void *)v10)) + 368) = this->f0x170_64;
            *(uint32_u *)(((char *)((void *)v10)) + 388) = this->f0x184_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
