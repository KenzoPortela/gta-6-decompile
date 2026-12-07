#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fa8d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"

struct class_1465c9f40 *sub_1442fa8d0(void)
{
    struct class_1465c9f40 *v1;

    v1 = (struct class_1465c9f40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465c9f40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442fa900(uint64_t a1, struct class_1465c9f40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9f40 *)(a2))->ctor(); return;
}

struct class_1465c9f40 *class_1465c9f40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9f40_vtbl *)((void *)&g_1465c9f40));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_1465c9f40 *class_1465c9f40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465c9f40::vf1()
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 != 0) {
            v3 = sub_144f4e390(v2, 4);
            if (this->f0x18_8 != (uint8_t)v3) {
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1442faa00;
                *(uint64_u *)local_40 = v2;
                *(ptr_u *)&local_40[8] = this;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

struct class_14659e650 *class_1465c9f40__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc4b98));
}

struct s_1442faa00_0 *sub_1442faa00(struct s_1442faa00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1462e6510 *v1;

    v1 = (struct class_1462e6510 *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1;
    }
    return ((struct s_1442faa00_0 *)(((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(4, (a3 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x8_64 + 24), (a4 & 0xffffffffffffff00) | 1)));
}

void class_1465c9f40::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c9f40_vtbl *)((void *)&g_1465c9f40));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
