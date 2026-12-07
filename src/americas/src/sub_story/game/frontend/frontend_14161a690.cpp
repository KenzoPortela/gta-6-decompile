#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a690.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_144366c50.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14161a690(struct s_14161a690_0 *a1)
{
    uint8_t v1;
    struct s_14161a690_32 *v2;
    struct s_144f62a80_2 *v3;
    void *v4;
    struct s_14161a690_33 *v5;
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    v1 = a1->f0x60_8;
    if (v1 == 3) {
        return;
    }
    if ((a1->f0x1089_8 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_14161a690_32 *)a1->f0x20_64;
    if (v2->f0x731_8 != 1) {
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        sub_144366c50(((struct s_141a276b0_0 *)(((char *)((void *)v2)) + 348)), ((struct class_1466998a0 *)(&local_3b78)), __noarg);
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
    } else if ((a1->f0xf7a_8 & 2) != 0) {
        v5 = (struct s_14161a690_33 *)a1->f0xf40_64;
    }
    return;
}
