#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca57f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_143c4c3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d150 *sub_144ca57f0(void)
{
    struct class_14671d150 *v1;

    v1 = (struct class_14671d150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671d150 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca5820(uint64_t a1, struct class_14671d150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d150 *)(a2))->ctor(); return;
}

struct class_14671d150 *class_14671d150::ctor()
{
    this->vt = ((struct class_14671d150_vtbl *)((void *)&g_14671d150));
    this->f0x8_64 = 0;
    return this;
}

struct class_14671d150 *class_14671d150::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_14659e650 *class_14671d150__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deaef8));
}

void class_14671d150::dtor()
{
    void *v1;

    this->vt = ((struct class_14671d150_vtbl *)((void *)&g_14671d150));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
