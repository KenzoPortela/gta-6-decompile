#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e99b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"

int32_t sub_1434e99b0(struct class_146415300 *a1)
{
    uint64_t rsi;
    uint32_t v1, v8;
    struct s_1434e99b0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v12;
    void *v10, *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1c8_64 != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_148765780;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            v12 = v10 == NULL;
            if (v12 || v2->f0x18_64 == 0) {
                if (v12) break;
            } else {
                sub_14004c030(v2, v11);
            }
            *(uint32_u *)(v11 + 3120) = 0;
            *(uint128_t *)(v11 + 3136) = 0;
            a1->f0x1c8_64 = (uint64_t)v11;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    return 0;
}
