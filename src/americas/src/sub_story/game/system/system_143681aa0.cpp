#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143681aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918c0.h"
#include "americas/src/sub_story/game/camera/camera_14203f4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488270 *class_146488270::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146488270_vtbl *)((void *)&g_146488270));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_146484790 *)((struct class_146484790 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146488270__vf3(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x3bb4adc9 && a2 != 0x74017751) {
        v1 = (a2 == 0x990466ed) | (a2 == 0x33ef9e3);
    }
    return v1;
}

void *class_146488270__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3bb4adc9;
    return a2;
}

void *sub_143681b40(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x74017751;
    return a2;
}

void *class_146484790::vf7(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->sub_143681b90();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 7)(v1, a2, a3)));
}

void *class_146484790::sub_143681b90()
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x33ef9e3)   != 0) {
            v2 = (void *)this->f0x10_64;
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0x33ef9e3)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}

void class_146484790::dtor()
{
    void *v1;

    this->vt = ((struct class_146484790_vtbl *)((void *)&g_146484790));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_146484790 *class_146484790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
