#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf260.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694308 *sub_1448bf260(void)
{
    struct class_146694308 *v1;

    v1 = (struct class_146694308 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146694308_vtbl *)((void *)&g_146694308));
        v1->f0x8_64 = (uint64_t)&g_14671d690;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_1448bf2a0(uint64_t a1, struct class_146694308 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146694308_vtbl *)((void *)&g_146694308));
        a2->f0x8_64 = (uint64_t)&g_14671d690;
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_14659e650 *class_14671d690__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de7ac8));
}

struct class_146694308 *class_146694308::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694308_vtbl *)((void *)&g_146694308));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
