#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653860.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_14664bf70__vf4(void)
{
    int32_t v1;

    v1 = *(uint32_u *)(sub_144ed2680() + 120);
    return sub_140653880(v1);
}

int8_t sub_140653880(float a1)
{
    if (__builtin_expect(!!(a1 >= 0.0f), 0)) {
        return !(1e-6f > a1);
    }
    return *(int32_u *)&g_14a945198 > 0;
}
