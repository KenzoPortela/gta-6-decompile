#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212e8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/control/control_1420e76e0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"

void sub_14212e8f0(struct class_146697c50 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_14212e8f0_36 *v4;
    struct s_14212e8f0_37 *v5;

    if (a2 != 0) {
        return;
    }
    if ((a1->f0x350_8 & 2) != 0) {
        sub_141372fb0(a1, 0, 0);
        a1->f0x350_8 = a1->f0x350_8 & 0xfd;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v4 = (struct s_14212e8f0_36 *)sub_1415cab80(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
        v5 = (struct s_14212e8f0_37 *)v4->f0x30_64;
        if (v5 != NULL) {
            v5->f0xde_8 = 1;
        }
    }
    return;
}
