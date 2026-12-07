#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_140070400(struct class_1466503a0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_144ecfe30)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)),   &v1);
    a1->f0x180_32 = v1;
    a1->f0x170_32 = v1;
    return;
}
