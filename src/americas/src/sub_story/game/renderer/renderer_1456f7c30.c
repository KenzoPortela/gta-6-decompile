#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

struct s_1456f7c30_0 *sub_1456f7c30(struct s_1456f7c30_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint8_t local_18[24];

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return a1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v2 + 1;
    for (;;) {
        a1->f0xc_32 = v4;
        if (__builtin_expect(!!(v4 >= v1), 0)) {
            if (v4 == v1) break;
        } else {
            *(uint64_u *)local_18 = 0x1ffff;
            *(uint128_u *)&local_18[8] = 0;
            v5 = v3 + ((uint64_t)v4 << 5);
            if ((((uint128_t)*(uint64_u *)(v5 + 16) ^ (uint128_t)*(uint64_u *)&local_18[16]) | (*(uint128_u *)v5 ^ *(uint128_u *)local_18)) != 0) break;
        }
        v4 = v4 + 1;
    }
    return a1;
}
