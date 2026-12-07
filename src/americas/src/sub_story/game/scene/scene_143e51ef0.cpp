#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e51ef0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd70 *sub_143e51ef0(void)
{
    struct class_14655cd70 *v1;

    v1 = (struct class_14655cd70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd70_vtbl *)((void *)&g_14655cd70));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_143e51f30(uint64_t a1, struct class_14655cd70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd70_vtbl *)((void *)&g_14655cd70));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_14655cd70 *class_14655cd70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cd70_vtbl *)((void *)&g_14655cd70));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
