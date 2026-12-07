#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f6ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"

int8_t class_1461d94a0__vf35(struct class_1461d94a0 *self)
{
    uint64_t v1;

    v1 = self->f0x3e8_64;
    if (v1 == 0) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 3984) == v1;
}
