#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055df0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t class_1461d94a0::vf7()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_14506c3d0(*(uint32_u *)(this->f0x3e8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 255;
    } else {
        v3 = VCALL(v1, 24)(v1);
        v2 = (uint32_t)v3 > 1;
    }
    return v2;
}
