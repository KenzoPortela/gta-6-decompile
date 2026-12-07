#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144058bf0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"

int32_t sub_144058bf0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1499a3a88;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1499a3a80;
    v3 = 0;
    while (*(uint32_u *)*(uint64_u *)(v2 + (v3 << 3)) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
