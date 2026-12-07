#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1410770d0(struct s_1410770d0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v10;
    uint64_t v2, v3, v5, v9;
    uint32_t v4, v7, v8;

    v1 = (void *)a1->f0x108_64;
    v2 = (uint64_t)(a2 >> 16) << 3;
    v3 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v2 + 2);
    v4 = a1->f0x124_32;
    if (__builtin_expect(!!(v4 != a1->f0x120_32), 0)) {
        v5 = v4;
        v6 = (void *)a1->f0x128_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x124_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, a1->f0x128_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x128_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x128_64 = (uint64_t)v6;
        a1->f0x120_32 = v7;
        v5 = a1->f0x124_32;
    }
    a1->f0x124_32 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = *(uint64_u *)(v1 + (v3 << 3));
    v10 = (void *)a1->f0x108_64;
    *(uint64_u *)(v10 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v2 + 2) << 3)) = 0;
    return v10;
}
