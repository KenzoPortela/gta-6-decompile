#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/renderer/renderer_1442187c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648d10 *sub_144616c20(void)
{
    struct class_146648d10 *v1;

    v1 = (struct class_146648d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146641950 *)((struct class_146641950 *)v1))->ctor();
        v1->vt = ((struct class_146648d10_vtbl *)((void *)&g_146648d10));
    }
    return v1;
}

void sub_144616c60(uint64_t a1, struct class_146648d10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641950 *)((struct class_146641950 *)a2))->ctor();
        a2->vt = ((struct class_146648d10_vtbl *)((void *)&g_146648d10));
    }
    return;
}

struct class_146641950 *class_146641950::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641950_vtbl *)((void *)&g_146641950));
    sub_140ddc690(((struct s_140ddc690_0 *)(((char *)((void *)this)) + 48)));
    sub_140ddc690(((struct s_140ddc690_0 *)(((char *)((void *)this)) + 72)));
    this->f0x60_64 = 0;
    return this;
}

struct class_146648d10 *class_146648d10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648d10_vtbl *)((void *)&g_146641950));
    sub_140164010(((void *)(this->f0x50_64)));
    sub_140164010(((void *)(this->f0x38_64)));
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
