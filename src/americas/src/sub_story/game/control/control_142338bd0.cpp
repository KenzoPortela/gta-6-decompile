#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338bd0.h"
#include "americas/src/sub_story/game/control/control_142334520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

struct class_1461b8f10 *class_1461b90d8::ctor(uint32_t a2)
{
    struct class_1461b8f10 *v1;
    void *v2;

    v1 = ((struct class_1461b8f10 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b9000));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b90a8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b90b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90c8;
    this->vt = ((struct class_1461b90d8_vtbl *)((void *)&g_1461b90d8));
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v2, this->f0x30_16, 200);
    }
    this->f0x38_64 = 0;
    ((struct class_1461b8f10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}
