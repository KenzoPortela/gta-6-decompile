#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036dd0.h"
#include "americas/src/sub_story/game/system/system_141e21df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145419390.h"

struct s_142036dd0_0 *sub_142036dd0(struct s_142036dd0_0 *a1, struct s_142036dd0_1 *a2)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v7, v11;
    struct s_142036dd0_32 *v3;
    struct s_142036dd0_33 *v4;
    void *v6, *v8, *v10, *v12;
    uint64_t local_60;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v3 = (struct s_142036dd0_32 *)a2->f0x8_64;
    v2 = (uint64_t)v1 * 176;
    v4 = (struct s_142036dd0_33 *)sub_144d9c140(16, v2);
    a1->f0x8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    do {
        if (v4 == NULL) goto continue_b7;
        sub_145419390(v4, v3);
        v4->f0x50_64 = v3->f0x50_64;
        *(uint128_u *)&v4->f0x58_32 = 0;
        v5 = v3->f0x5c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)v3->f0x60_64;
            v7 = (uint64_t)v5 << 6;
            local_60 = (uint64_t)v6;
            v8 = (void *)sub_144d9c140(16, v7);
            v4->f0x60_64 = (uint64_t)v8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v4->f0x58_32 = v5;
            memcpy(v8, v6, v7);
            v4->f0x5c_32 = v5;
        }
        *(uint128_u *)&v4->f0x68_32 = 0;
        v9 = v3->f0x6c_32;
        if (v9 != 0) {
            v10 = (void *)v3->f0x70_64;
            v11 = (uint64_t)v9 << 2;
            local_60 = (uint64_t)v10;
            v12 = (void *)sub_144d9c140(4, v11);
            v4->f0x70_64 = (uint64_t)v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            v4->f0x68_32 = v9;
            memcpy(v12, v10, v11);
            v4->f0x6c_32 = v9;
        }
        v4->f0x88_64 = v3->f0x88_64;
        *(uint128_u *)((void *)v4 + 120) = *(uint128_u *)((void *)v3 + 120);
        v4->f0x90_64 = v3->f0x90_64;
        v4->f0x98_64 = v3->f0x98_64;
        v4->f0xa0_64 = v3->f0xa0_64;
        v4->f0xa8_64 = v3->f0xa8_64;
    continue_b7:
        v4 = (void *)v4 + 176;
        v3 = (void *)v3 + 176;
        v2 = v2 - 176;
    } while (v2 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
