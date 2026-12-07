#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143166a50.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/streaming/streaming_14488c100.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9ed30.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

int8_t sub_143166a50(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_144fab4b0(0x100000);
    ((void (*)(FD_ANYARGS))sub_144c9ed30)(0);
    *(uint32_u *)&g_14ab44374 = 0;
    ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dc0))->sub_14214a090();
    ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dd0))->sub_14214a090();
    v1 = *(ptr_u *)&g_149f15f20;
    v2 = *(uint32_u *)&g_149f15f1c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_14488c600(((struct class_146687600 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149f15f1c = 0;
    sub_144da28d0(0x100000);
    return 1;
}
