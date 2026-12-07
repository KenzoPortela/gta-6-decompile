#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fa30.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"

void sub_14261fa30(uint32_t a1)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14ab83e30;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83e28;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) == a1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = v1 - 1;
    *(uint16_u *)&g_14ab83e30 = v4;
    *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
    return;
}
