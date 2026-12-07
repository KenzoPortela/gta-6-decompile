#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06960.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"

void sub_142d06960(struct s_142d06960_0 *a1)
{
    uint64_t v1, v6, v8, v10;
    struct s_142d06960_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1->f0x98_64;
    if (v1 == 0) {
        a1->f0x98_64 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492d8310;
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x98_64 = 0;
    return;
}

void sub_142d06a40(struct s_142d06a40_0 *a1, uint32_t a2)
{
    if (a2 <= 1) {
        if (a1->f0xd4_32 != a2) {
            a1->f0xd4_32 = a2;
            sub_142d06960(a1); return;
        }
    }
    return;
}
