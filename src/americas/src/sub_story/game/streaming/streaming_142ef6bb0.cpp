#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6bb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1406b9040.h"
#include "americas/src/sub_story/game/scene/scene_14159b260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3430 *class_1463a3430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1463a3430__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xac9d9197);
}

void *class_1463a3430__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac9d9197;
    return a2;
}

struct class_14659e650 *class_1463a3430__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ee80));
}

void class_1463a3430::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3430_vtbl *)((void *)&g_1463a3430));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
