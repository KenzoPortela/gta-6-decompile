#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

void *class_1461cf360::vf28(void *a2)
{
    struct s_141f6f310_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141f6f310_32 *)sub_1401377e0(((struct class_14618dfd0 *)(((char *)((void *)this)) + 96)), 48);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 12) = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x1c_32 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_8 = 0;
        v1->f0x29_8 = v1->f0x29_8 & 0xfe;
        v1->f0x2c_32 = 0;
    }
    v2 = ((uint64_t)v1 - this->f0x70_64) / this->f0x88_64;
    v3 = this->f0xa0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    *(uint32_u *)a2 = ((this->f0xc_32 & 0x3f) << 22) | (v2 & 0x3fffff);
    return a2;
}
