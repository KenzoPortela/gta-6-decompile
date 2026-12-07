#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"

int8_t sub_14082fd70(struct s_14082fd70_0 *a1)
{
    struct s_14082fd70_32 *v1;
    uint64_t v2;

    v1 = (struct s_14082fd70_32 *)a1->f0x20_64;
    v2 = sub_1407a07b0(a1);
    return (a1->f0x1c_8 ^ 1) & (*(uint32_u *)(v1->f0x528_64 + ((uint32_t)(uint16_t)v2 << 5) + 16) != 0);
}
