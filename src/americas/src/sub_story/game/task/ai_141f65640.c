#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"

void sub_141f65640(struct s_141f65640_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v11, v13;
    void *v5, *v6;
    uint64_t v10, v12, v14;
    bool v15;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = v3 & 0xffffff;
        if ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2)) & a1->f0x30_32) != 0) goto continue_b7;
        v5 = (void *)a1->f0x0_64;
        if (v5 == NULL) goto continue_b7;
        v6 = v5 + v4 * a1->f0x8_32;
        sub_140c99b00(v6);
        v7 = ((uint64_t)v6 - a1->f0x0_64) / a1->f0x8_32;
        v8 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
        v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
        v10 = a1->f0x20_64;
        v11 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        v12 = v9 & 0xffffff;
        v13 = v9 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(a1->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0xffffff) | v13;
            v14 = atomic_cas64((uint64_t)&a1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v10 == v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        if (a1->f0x18_64 != 0) {
            sub_140189080(a1, v6);
        }
    continue_b7:
        if (v2 != 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return;
}
