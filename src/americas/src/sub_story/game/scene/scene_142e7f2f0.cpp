#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7f2f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393630 *class_146393630::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146393630__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x4fafd614);
}

void *class_146393630__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4fafd614;
    return a2;
}

void class_146393630::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_146393630_vtbl *)((void *)&g_146393630));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1); return;
}
