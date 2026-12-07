#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1540.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

struct class_1463392a8 *sub_142bb1540(void)
{
    struct class_1463392a8 *v1;

    v1 = (struct class_1463392a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1463392a8 *)(v1))->ctor();
    }
    return v1;
}

void sub_142bb1570(uint64_t a1, struct class_1463392a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463392a8 *)(a2))->ctor(); return;
}

struct class_1463392a8 *class_1463392a8::ctor()
{
    ((struct class_14633c910 *)((struct class_14633c910 *)this))->ctor();
    this->vt = ((struct class_1463392a8_vtbl *)((void *)&g_1463392a8));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_140e70210(((char *)((void *)this)) + 64);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return this;
}
