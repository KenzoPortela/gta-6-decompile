#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a06f90.h"

struct class_14668eee8 *sub_1448cd810(void)
{
    struct class_14668eee8 *v1;

    v1 = (struct class_14668eee8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14668eee8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cd840(uint64_t a1, struct class_14668eee8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668eee8 *)(a2))->ctor(); return;
}

struct class_14668eee8 *class_14668eee8::ctor()
{
    ((struct class_14668eeb8 *)((struct class_14668eeb8 *)this))->ctor();
    this->vt = ((struct class_14668eee8_vtbl *)((void *)&g_14668eee8));
    this->f0x18_32 = 3;
    this->f0x1c_8 = 0;
    return this;
}
