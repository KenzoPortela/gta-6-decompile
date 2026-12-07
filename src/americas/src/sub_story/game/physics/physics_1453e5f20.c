#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"

int8_t sub_1453e5f20(struct s_1453e5f20_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    struct s_1453e5f20_32 *v4;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (int64_t)v1 + 1;
    rax = 0;
    do {
        v3 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v3 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)(int32_t)rax << 3)) = v3;
            rax = (uint32_t)rax + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if ((uint32_t)rax == 0) break;
        v4 = *(ptr_u *)(local_108 + ((int64_t)(int32_t)rax << 3) - 8);
        if (__builtin_expect(!!((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21) == a2), 1)) {
            return (v4->f0xc0_8 & 2) >> 1;
        }
        v5 = v4->f0x68_32;
        rax = (uint32_t)rax - 1;
        if (v5 < 1) continue;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v7 = *(uint64_u *)((void *)v4 + (v6 << 3) + 16);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                *(uint64_u *)(local_108 + ((int64_t)(int32_t)rax << 3)) = v7;
                rax = (uint32_t)rax + 1;
            }
            v6 = v6 - 1;
            if (v6 < 2) break;
        }
    }
    return 1;
}
