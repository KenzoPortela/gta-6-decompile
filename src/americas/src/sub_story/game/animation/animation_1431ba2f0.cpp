#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba2f0.h"
#include "americas/src/sub_story/game/physics/physics_1412385d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7140 *sub_1431ba2f0(void)
{
    struct class_1463d7140 *v1;

    v1 = (struct class_1463d7140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463d7140 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431ba320(uint64_t a1, struct class_1463d7140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7140 *)(a2))->ctor(); return;
}

struct class_1463d7140 *class_1463d7140::ctor()
{
    this->vt = ((struct class_1463d7140_vtbl *)((void *)&g_1463d7140));
    this->f0x8_32 = 0;
    sub_1412385d0(((struct s_1412385d0_0 *)(((char *)((void *)this)) + 12)));
    return this;
}
