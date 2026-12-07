#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"

void sub_14013fff0(struct s_14013fff0_0 *a1)
{
    uint32_t v1, v7, v12;
    int32_t v2, v8;
    uint64_t v3, v4, v6, v9, v10;
    void *v5, *v11;

    if (a1->f0x197_8 != 1) {
        return;
    }
    if (a1->f0x168_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = (int64_t)v2 << 4;
            v4 = 0;
            do {
                v5 = (void *)a1 + v4;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v5 + 72)))(*(uint64_u *)(v5 + 80), v1)   == 0) goto continue_b8;
                v4 = v4 + 16;
            } while (v3 != v4);
        }
        v6 = a1->f0xa0_64 + ((uint64_t)((v1 >> 5) & 0x7ff) << 2);
        v7 = *(uint32_u *)v6;
        if ((v7 >> (v1 & 0x1f)) & 1) goto continue_b8;
        *(uint32_u *)v6 = v7 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        v8 = a1->f0x98_32;
        if (v8 < 1) {
            sub_145003600(a1, (uint16_t)v1);
        } else {
            v9 = (int64_t)v8 << 4;
            v10 = 0;
            for (;;) {
                v11 = (void *)a1 + v10;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v11 + 72)))(*(uint64_u *)(v11 + 80), v1)   == 0) break;
                v10 = v10 + 16;
                if (v9 == v10) {
                    sub_145003600(a1, (uint16_t)v1);
                    break;
                }
            }
        }
    continue_b8:
        v12 = v1 + 1;
        v1 = v12;
    } while (v1 < a1->f0x168_32);
    return;
}
