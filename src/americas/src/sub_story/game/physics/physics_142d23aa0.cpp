#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d23aa0.h"
#include "americas/src/sub_story/game/physics/physics_142d239c0.h"

int8_t class_14636e3e0::vf53(void *a2)
{
    void *v1;
    uint8_t v2;

    this->f0x10_32 = 3;
    v1 = ((char *)((void *)this)) + 32;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((v2 & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(a2)) + 1264);
    }
    return v2;
}
