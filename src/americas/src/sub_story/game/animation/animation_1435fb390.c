#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fb390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_146472ac0__vf3(uint64_t a1, void *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    if ((a3 & 0x20) != 0) {
        v1 = (void *)(*(uint64_u *)&g_14a9b3db8 + 136);
        v2 = sub_145351dc0(a2 + 36, 1970);
        v3 = sub_145351dc0(v1, 1970);
        v4 = (int32_t)v2 > (int32_t)v3;
    } else {
        v4 = 0;
    }
    return v4;
}
