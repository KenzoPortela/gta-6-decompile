#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3200.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_145488360.h"

uint128_t class_14667b510::vf26(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 224) = v1;
    if (this->f0xf8_64 == 0) {
        return sub_145488360(((struct class_14667b160 *)(this)));
    }
    return v1;
}
