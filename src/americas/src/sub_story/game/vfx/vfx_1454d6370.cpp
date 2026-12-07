#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6370.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"

void *class_1461d9dc0::vf8(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x3f0_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}
