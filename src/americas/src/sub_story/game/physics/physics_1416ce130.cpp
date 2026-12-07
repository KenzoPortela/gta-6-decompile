#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ce130.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1416ce0f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t class_14670f6c0::vf49()
{
    return sub_1416ce160(((void *)(*(uint64_u *)(this->f0x8_64 + 64))));
}

int8_t class_14670f6c0::vf28()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1416ce160(((void *)(*(uint64_u *)(this->f0x8_64 + 64)))) ^ 1;
    return v1;
}

int32_t sub_1416ce160(void *a1)
{
    struct s_144d9f880_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd99f8)));
}
