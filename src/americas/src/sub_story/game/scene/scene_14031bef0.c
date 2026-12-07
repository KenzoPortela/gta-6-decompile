#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031bef0.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"

int8_t sub_14031bef0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14031bef0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14031bef0_32 *)sub_14006bd30(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x26_8;
    }
    return v2 & 1;
}
