#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b81550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51350.h"
#include "americas/src/sub_story/game/peds/peds_142d3e410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_145b81550(void)
{
    struct s_140004b40_0 *v1;
    void *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_14926a9b0 != 0), 0)) {
        return;
    }
    v1 = (struct s_140004b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    sub_145b815c0(v1);
    *(ptr_u *)&g_14926a9b0 = v1;
    sub_140004b40(v1);
    v2 = (void *)(*(uint64_u *)&g_14926a9b0 + 32);
    if (*(uint32_u *)v2 <= 31) {
        sub_145b81630(v2, 32);
    }
    sub_144d9dab0(v1); return;
}

struct s_145b815c0_0 *sub_145b815c0(struct s_145b815c0_0 *a1)
{
    void *v1;

    *(v256_u *)&a1->f0x40_32 = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(uint128_u *)v1 = 0;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_32 = 1000;
    *(uint128_u *)((void *)a1 + 80) = 0;
    return a1;
}

void sub_145b81630(struct s_145b81630_0 *a1, uint32_t a2)
{
    struct s_145b81630_32 *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v6;

    v1 = (struct s_145b81630_32 *)sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = (struct s_145b81630_32 *)a1->f0x8_64;
        v5 = (uint64_t)v2 * 112;
        do {
            if (v3 != NULL) {
                sub_145072400(v3, v4);
                *(v256_u *)((void *)v3 + 64) = *(v256_u *)((void *)v4 + 64);
                v3->f0x5e_64 = v4->f0x5e_64;
            }
            v3 = (void *)v3 + 112;
            v4 = (void *)v4 + 112;
            v5 = v5 - 112;
        } while (v5 != 0);
    }
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
