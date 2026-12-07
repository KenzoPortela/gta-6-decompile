#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa8910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

int32_t sub_141fa8910(struct s_141fa8910_0 *a1, struct s_141fa8910_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2, v6;
    uint128_t v3;
    uint8_t v4;
    struct s_141fa8910_32 *v5;
    uint128_t local_38;

    v1 = sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        VCALL(a1, 15)(a1, &local_38);
        v3 = local_38;
        if (v3 != 0) {
            if (v3 == *(uint128_u *)((void *)a2 + 36)) {
                v4 = a1->f0x30_8;
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                a2->f0x4_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                v2 = 0;
            }
        }
    }
    return v2;
}
