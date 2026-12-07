#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142753b50.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145564020.h"

void sub_142753b50(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1477e0db4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477e0db8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145564020(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
