#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e84640.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145e84640(struct class_146697e90 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v3;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 != 1) {
        sub_141372fb0(a1, 9, 0); return;
    }
    *(uint64_u *)&local_3b78[15184] = 0;
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(local_3b78, *(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v1, 0);
    sub_1418c1450(a1, local_3b78);
    v3 = *(ptr_u *)&local_3b78[15184];
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 0);
    }
    return;
}
