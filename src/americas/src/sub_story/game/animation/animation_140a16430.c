#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

int8_t sub_140a16430(void)
{
    sub_140a16440();
    return 1;
}

void sub_140a16440(void)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    uint32_t v4;
    struct s_140a16440_32 *v8;
    struct s_140a16440_33 *v9;

    sub_140004b40(&g_147528b28);
    v1 = *(uint32_u *)&g_147528c10;
    if (v1 < 1) {
        sub_144d9dab0(&g_147528b28); return;
    }
    v2 = (uint32_t)-v1;
    v3 = 1;
    for (;;) {
        v4 = *(uint32_u *)&g_147528c0c;
        v5 = (uint32_t)v3 + v4;
        v6 = (int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v3 + v4 + 7)) & 0xfffffff8)) * 24;
        v7 = sub_14503f4f0(*(uint32_u *)&g_14ab42e90, *(uint32_u *)(g_147528b48 + v6));
        v8 = *(ptr_u *)(g_147528b50 + v6);
        if (v8->f0x28_16 == 0) {
            if ((int32_t)v7 > 1) goto continue_140a164d1;
        } else {
            if ((int32_t)v7 > 1) goto continue_140a164d1;
            v9 = *(ptr_u *)v8->f0x30_64;
            if (v9 != NULL && v9->f0x46_16 >= 2) goto continue_140a164d1;
        }
        *(uint8_t *)(g_147528b58 + v6) = 1;
    continue_140a164d1:
        if ((uint32_t)(v2 + v3 + 1) != 1) {
            v3 = (uint32_t)v3 + 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147528b28); return;
}
