#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142223770(struct s_142223770_0 *a1, struct s_142223770_1 *a2)
{
    void *v1;
    struct s_142223770_32 *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_142223770_32 *)a1->f0x30_64;
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x8_16 != 3) goto continue_b7;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint32_t)v5 == 1) break;
    continue_b7:
        v2 = (struct s_142223770_32 *)v2->f0x28_64;
    }
    sub_144d9dab0(v1); return;
}
