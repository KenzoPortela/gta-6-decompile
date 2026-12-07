#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406538b0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_14664bf10__vf4(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144ed2680() + 56);
    return sub_1406538d0(v1);
}

int8_t sub_1406538d0(float a1)
{
    if (a1 >= 0.0f) {
        return !(1e-6f > a1);
    }
    return *(int32_u *)&g_14a945194 > 0;
}
