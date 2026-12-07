#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e80270.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463934b0 *class_1463934b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1463934b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x339c561b);
}

void *class_1463934b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x339c561b;
    return a2;
}

void class_1463934b0::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1463934b0_vtbl *)((void *)&g_1463934b0));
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
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1); return;
}
