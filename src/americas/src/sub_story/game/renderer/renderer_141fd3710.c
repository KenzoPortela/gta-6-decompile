#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

void sub_141fd3710(void *a1, struct s_141fd3710_1 *a2)
{
    struct s_141fd3710_32 *v1;
    uint32_t v2, v4, v9;
    struct s_141fd3710_33 *v3;
    void *v5;
    uint64_t v6, v7;
    struct s_141fd3710_34 *v8;
    struct s_141fd3710_35 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141fd3710_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x299c2d7b)   == 0 || v1->f0x8c_8 != 1) {
        return;
    }
    v2 = v1->f0x88_32;
    v3 = (struct s_141fd3710_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5392885e)   == 0) goto continue_b9;
            if (v8->f0x30_32 != v2) {
                v9 = v2;
                goto break_b13;
            }
            v9 = v8->f0x34_32;
            goto break_b13;
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b10:
        v3 = (struct s_141fd3710_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v9 = v2;
            break;
        }
    }
break_b13:
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14abb6918;
        *(uint32_u *)(sub_144f013e0(*(uint32_u *)(v10->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v10->f0x8_32 + 156)) + 840) = v9;
    }
    return;
}
