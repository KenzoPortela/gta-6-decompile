#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444322e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void *sub_1444322e0(void)
{
    void *v1;

    v1 = (void *)sub_1402ac110(*(uint64_u *)&g_149dd71b0);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
