#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14060eca0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int8_t class_1466434f0::vf4()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e761d0();
    v2 = sub_14060ecd0(v1, this->f0x10_32);
    return (uint32_t)v2 >= this->f0x14_32;
}

int32_t sub_14060ecd0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 872);
}
