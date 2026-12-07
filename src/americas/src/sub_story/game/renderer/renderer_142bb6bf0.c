#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb6bf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t sub_142bb6bf0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_147bdd6c8);
    v1 = *(uint32_u *)&g_147bdd6bc;
    if (v1 == *(uint32_u *)&g_147bdd6b8) {
        sub_145791040(&g_147bdd6b8, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_147bdd6bc;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147bdd6c0;
    *(uint32_u *)&g_147bdd6bc = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147bdd6c8, __noarg);
}
