#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143681100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464848d0 *class_1464848d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1464848d0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x990466ed) | (a2 == 0xc8ec451f);
}

void *class_1464848d0__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc8ec451f;
    return a2;
}

struct class_14659e650 *class_1464848d0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b74870));
}

void class_1464848d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464848d0_vtbl *)((void *)&g_1464848d0));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
