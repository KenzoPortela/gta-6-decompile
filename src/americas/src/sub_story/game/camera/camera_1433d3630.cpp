#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d3630.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142d38440.h"
#include "americas/src/sub_story/game/camera/camera_1433d34e0.h"

struct class_1463fd1f0 *class_1463fd1f0::vf4()
{
    struct s_1433d3630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v16, *v18, *v20;
    struct class_1463fd1f0 *v10;
    uint8_t v11, v12, v14, v15, v17, v19;
    uint128_t local_38;
    uint128_t local_28;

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
            v10 = ((struct class_1463fd1f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1e0_8;
            v12 = this->f0x198_8;
            v13 = this->f0x1c8_32;
            v14 = this->f0x180_8;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 320);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_1463fd1f0 *)(v10))->ctor(&local_38, &local_28, v14, v13, v12, v11);
            v15 = this->f0x1b0_8;
            v16 = ((char *)((void *)v10)) + 432;
            if (*(uint8_t *)v16 != v15) {
                *(uint8_t *)v16 = v15;
            }
            v17 = this->f0x1f8_8;
            v18 = ((char *)((void *)v10)) + 504;
            if (*(uint8_t *)v18 != v17) {
                *(uint8_t *)v18 = v17;
            }
            v19 = this->f0x210_8;
            v20 = ((char *)((void *)v10)) + 528;
            if (*(uint8_t *)v20 != v19) {
                *(uint8_t *)v20 = v19;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
