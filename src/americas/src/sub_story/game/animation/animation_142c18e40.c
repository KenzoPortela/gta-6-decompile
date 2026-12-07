#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142c18e40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_141ddf9a0.h"

void sub_142c18e40(struct s_142c18e40_0 *a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141ddf9a0_0 *v5;

    a1->f0x28_32 = 4;
    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_141ddf9a0(a1->f0x8_64, a2, 1, 0); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (struct s_141ddf9a0_0 *)sub_14135ee10(*(uint64_u *)(v2 + v4));
        if (v5 != NULL) {
            sub_141ddf9a0(v5, a2, 1, 0);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
