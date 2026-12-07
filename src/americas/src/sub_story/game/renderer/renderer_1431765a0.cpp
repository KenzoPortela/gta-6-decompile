#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431765a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_143176560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431765a0(uint64_t a1, struct class_1463d2638 *a2)
{
    ((struct class_1463d2638 *)(a2))->dtor(); return;
}

void class_1463d2638::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5, *v7;

    this->vt = ((struct class_1463d2638_vtbl *)((void *)&g_1463d2638));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)this->f0x8_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(((char *)(v5)) + v6);
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            v5 = (void *)this->f0x8_64;
            v4 = this->f0x10_16;
        }
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1463d2638 *class_1463d2638::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1463d2638__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abcde8));
}

struct class_1463d2638 *class_1463d2638::ctor()
{
    this->vt = ((struct class_1463d2638_vtbl *)((void *)&g_1463d2638));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
