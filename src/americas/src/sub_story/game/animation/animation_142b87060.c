#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b87060.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_142b87060(void *a1)
{
    struct s_142b87060_34 *v1;
    void *v2;
    uint128_t local_18;

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(*(uint64_u *)a1 + 156)) + 24);
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    local_18 = 0;
    sub_144ee47b0(v2, &local_18);
    sub_1402b17b0(v1); return;
}
