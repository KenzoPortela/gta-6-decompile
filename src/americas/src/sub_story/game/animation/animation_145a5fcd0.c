#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5fcd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"

uint64_t sub_145a5fcd0(struct s_145a5fcd0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = a1->f0x20_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x10_64 + 1;
    while (v1 == 0) {
        a1->f0x10_64 = v4;
        if (v4 >= v3) {
            return v2;
        }
        v1 = *(uint64_u *)(v2 + (v4 << 3));
        a1->f0x20_64 = v1;
        v4 = v4 + 1;
    }
    v2 = -v1 & v1;
    v5 = ((uint32_t)((v2 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v2 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v2 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v2 >> 32 != 0) << 3) + ((uint64_t)((v2 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
    a1->f0x18_64 = ((v2 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v5;
    return v2;
}
