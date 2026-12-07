#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb500.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

void sub_144beb500(void *a1, void *a2, void *a3)
{
    struct s_144beb500_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144beb500_32 *)sub_145928500(&local_28);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        v2 = 0;
    } else {
        v3 = (void *)v1 + 32;
        *(uint32_u *)a2 = sub_144f3a220(v1->f0xe80_32) != 0;
        v2 = sub_145264d00(v3);
    }
    *(uint32_u *)a3 = v2;
    return;
}
