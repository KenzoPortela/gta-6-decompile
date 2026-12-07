#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402ac1b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

uint64_t class_14667b360::vf13(uint64_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)this->f0x70_64;
    v2 = (uint16_t)a3 == 0xfffe ? 0 : a3;
    v3 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v2 << 3));
    if (v3 == NULL) {
        return 0;
    }
    return VCALL(v3, 9)(v3, a2, v2, v1);
}
