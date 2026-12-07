#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14558f490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"

void sub_14558f490(struct s_14558f490_0 *a1)
{
    uint64_t v1, v6, v8, v10;
    void *v2, *v3;
    struct s_14558f490_32 *v4;
    uint32_t v5, v9;
    uint8_t v7;
    bool v11;

    v1 = (uint64_t)a1->f0x8_32 & 0x3ffff;
    if (v1 == 0) {
        a1->f0x8_32 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    if (v2 == NULL) {
        a1->f0x8_32 = 0;
        return;
    }
    v3 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    sub_140007980(v3);
    v4 = *(ptr_u *)&g_1498cc210;
    v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x28_64 + (v5 >> 3);
    v7 = atomic_and8(v6, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v8;
        v10 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v5) + 0x100000000);
        v11 = v8 == v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v3);
    }
    a1->f0x8_32 = 0;
    return;
}
