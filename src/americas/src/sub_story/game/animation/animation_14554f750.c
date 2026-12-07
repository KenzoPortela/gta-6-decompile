#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554f750.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"

void sub_14554f750(struct s_14554f750_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_14554f750_32 *v6;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145b28450(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = a2;
    v5 = (v3 << 2) + (v3 << 3);
    v6 = (struct s_14554f750_32 *)(a1->f0x8_64 + v5);
    v7 = (v4 << 2) + (v4 << 3) - v5;
    do {
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            v6->f0x8_32 = 0;
        }
        v6 = (void *)v6 + 12;
        v7 = v7 - 12;
    } while (v7 != 0);
    a1->f0x4_32 = a2;
    return;
}
