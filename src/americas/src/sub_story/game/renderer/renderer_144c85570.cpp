#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c85570.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c854b0.h"

void class_146700d20::vf40(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    if (a3 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab3cbd8;
    v2 = *(uint32_u *)&g_14ab3cbdc;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&g_14ab3cbdc, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab3cbe0 + ((uint64_t)(uint32_t)v5 << 3)) = this;
    return;
}
