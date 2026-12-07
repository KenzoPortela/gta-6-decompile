#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405d470.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

void class_14659e650::sub_14405d470(void *a2)
{
    uint16_t v1;
    void *v2;

    v2 = (void *)this->f0x20_64;
    v1 = this->f0x28_16;
    this->f0x28_16 = v1 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)) = a2;
    return;
}
