#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1d890.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1416f8680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529860 *class_146529860::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146529860__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7755f31e) | (a2 == 0xb892a21a);
}

void *class_146529860__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb892a21a;
    return a2;
}

void *sub_143b1d8f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7755f31e;
    return a2;
}

void class_146529860::vf5()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1); return;
}

void class_146529860::dtor()
{
    void *v1;

    this->vt = ((struct class_146529860_vtbl *)((void *)&g_146529860));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
