#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143681c80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_141293cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484750 *class_146484750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146484750__vf3(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x919ed64a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x990466ed) | (a2 == 0x33ef9e3);
    }
    return v1;
}

void *class_146484750__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x919ed64a;
    return a2;
}

struct class_14659e650 *class_146484750__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b73a30));
}

void class_146484750::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146484750_vtbl *)((void *)&g_146484750));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
