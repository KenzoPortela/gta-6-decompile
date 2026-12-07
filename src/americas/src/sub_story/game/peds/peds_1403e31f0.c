#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e31f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c20.h"

void sub_1403e31f0(struct s_1403e31f0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v6;
    int32_t v3, v4;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x1c_32;
    v3 = (uint32_t)sub_140180c20(v1, v2, a2);
    *(uint32_u *)(v1 + (int32_t)(v2 * v3)) = 0xffffffff;
    if (a1->f0x24_32 == -1) {
        a1->f0x24_32 = v3;
    }
    v4 = a1->f0x28_32;
    *(uint32_u *)(v4 == -1 ? (uint64_t)&a1->f0x28_32 : (int32_t)a1->f0x1c_32 * (int64_t)v4 + a1->f0x8_64) = v3;
    a1->f0x28_32 = v3;
    v5 = a1->f0x10_64 + v3;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
    v6 = a1->f0x2c_32;
    a1->f0x2c_32 = (v6 & 0xc0000000) | ((v6 - 1) & 0x3fffffff);
    return;
}
