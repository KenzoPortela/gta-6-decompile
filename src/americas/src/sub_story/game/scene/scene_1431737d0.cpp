#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431737d0.h"
#include "americas/src/sub_story/game/scene/scene_1431734a0.h"
#include "americas/src/sub_story/game/scene/scene_143173510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d0ab0 *sub_1431737d0(void)
{
    struct class_1463d0ab0 *v1;

    v1 = (struct class_1463d0ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d0ab0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143173800(uint64_t a1, struct class_1463d0ab0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0ab0 *)(a2))->ctor(); return;
}

struct class_1463d0ab0 *class_1463d0ab0::ctor()
{
    ((struct class_1463d0a80 *)((struct class_1463d0a80 *)this))->ctor();
    this->vt = ((struct class_1463d0ab0_vtbl *)((void *)&g_1463d0ab0));
    this->f0x10_64 = 0;
    return this;
}
