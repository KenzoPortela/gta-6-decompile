#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955c10.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

void sub_140955c10(struct s_140955c10_0 *a1, struct s_140955c10_1 *a2)
{
    int32_t v1, v4;
    struct s_140955c10_0 *v2;
    int64_t v3;
    struct s_140955c10_32 *v5;
    uint64_t v6, v7, v8;

    v1 = a1->f0x4000_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_140955c10_32 *)v2->f0x0_64;
        if (v5 == NULL) goto continue_b6;
        v6 = v5->f0x8_64;
        if ((a2->f0x29_8 & 2) != 0) {
            if ((uint8_t)sub_1404ae1a0(v5, a2->f0x10_32) == 0) goto continue_b6;
        }
        v7 = v6 & 0xfffffffffffffff0;
        v8 = VCALL(a2, 1)(a2);
        sub_140871790(*(uint32_u *)(v7 + 156), v8);
        v4 = a1->f0x4000_32;
    continue_b6:
        v3 = v3 + 1;
        v2 = (void *)v2 + 16;
    } while (v3 < v4);
    return;
}
