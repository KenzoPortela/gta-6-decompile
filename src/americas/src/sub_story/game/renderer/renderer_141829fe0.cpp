#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141829fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"

uint64_t class_1463d2150::vf3()
{
    return ((struct class_14669fa10 *)((struct class_14669fa10 *)this))->vf3();
}

uint64_t class_14669fa10::vf3()
{
    struct s_141829ff0_32 *v1;

    v1 = (struct s_141829ff0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x2c8_8 = 0;
        *(uint8_t *)(this->f0x30_64 + 715) = 0;
        v1 = (struct s_141829ff0_32 *)this->f0x30_64;
        v1->f0x2bc_64 = 0x7f7fffff7f7fffff;
    }
    return (uint64_t)v1;
}
