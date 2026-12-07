#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115730.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_142115730(struct s_142115730_0 *a1)
{
    struct s_142115730_33 *v1;
    uint8_t v2;

    v1 = (struct s_142115730_33 *)sub_14515d910(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x94_32 > 0;
    }
    return v2;
}
