#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145009350.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"

void sub_145009350(struct s_145009350_0 *a1)
{
    uint32_t v1, v6;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;

    sub_1401424c0(a1);
    if (a1->f0x168_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (a1->f0x197_8 == 1) {
            if (!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v1 >> 5) & 0x7ff) << 2)) >> (v1 & 0x1f)) & 1)) goto continue_b4;
        }
        v2 = a1->f0x98_32;
        if (v2 < 1) {
            sub_145003600(a1, (uint16_t)v1);
        } else {
            v3 = (uint64_t)(uint32_t)v2 << 4;
            v4 = 0;
            for (;;) {
                v5 = (void *)a1 + v4;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v5 + 72)))(*(uint64_u *)(v5 + 80), v1)   == 0) break;
                v4 = v4 + 16;
                if (v3 == v4) {
                    sub_145003600(a1, (uint16_t)v1);
                    break;
                }
            }
        }
    continue_b4:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < a1->f0x168_32);
    return;
}
