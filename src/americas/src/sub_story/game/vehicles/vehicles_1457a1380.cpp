#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1380.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"

uint64_t class_1463d3710::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d3710_vtbl *)((void *)&g_1463d3710));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 0)(v1, 1);
    }
    return (uint64_t)&g_1463d3710;
}
