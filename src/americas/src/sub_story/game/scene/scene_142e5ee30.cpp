#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5ee30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638aba0 *sub_142e5ee30(void)
{
    struct class_14638aba0 *v1;

    v1 = (struct class_14638aba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14638aba0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e5ee60(uint64_t a1, struct class_14638aba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638aba0 *)(a2))->ctor(); return;
}

struct class_14638aba0 *class_14638aba0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638aba0_vtbl *)((void *)&g_14638aba0));
    sub_14281e8b0(((char *)((void *)this)) + 16);
    sub_14281e8b0(((char *)((void *)this)) + 24);
    sub_14281e8b0(((char *)((void *)this)) + 32);
    sub_14281e8b0(((char *)((void *)this)) + 40);
    sub_14281e8b0(((char *)((void *)this)) + 48);
    this->f0x38_8 = 0;
    sub_14281e8b0(((char *)((void *)this)) + 60);
    sub_14281e8b0(((char *)((void *)this)) + 68);
    sub_14281e8b0(((char *)((void *)this)) + 76);
    sub_14281e8b0(((char *)((void *)this)) + 84);
    return this;
}
