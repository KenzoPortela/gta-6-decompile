#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cc70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"

void sub_14573cc70(struct s_14573cc70_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14111ffa0_0 *v5;

    a1->f0x2c_8 = a1->f0x2c_8 | 8;
    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_14111ffa0(a1->f0x8_64, 3); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14111ffa0_0 *)sub_14135ee10(*(uint64_u *)(v2 + v4));
        if (v5 != NULL) {
            sub_14111ffa0(v5, 3);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
