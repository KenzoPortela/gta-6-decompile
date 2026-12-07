#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1b370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639ee80 *sub_142f1b370(void)
{
    struct class_14639ee80 *v1;

    v1 = (struct class_14639ee80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14639ee80 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f1b3a0(uint64_t a1, struct class_14639ee80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639ee80 *)(a2))->ctor(); return;
}

struct class_14639ee80 *class_14639ee80::ctor()
{
    this->vt = ((struct class_14639ee80_vtbl *)((void *)&g_14639ee80));
    this->f0x8_64 = 0;
    return this;
}

struct class_14639ef50 *class_14639ee80::vf1()
{
    struct class_14639ef50 *v1;

    v1 = (struct class_14639ef50 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639ef50 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639ee80 *class_14639ee80::vf3()
{
    struct class_14639ee80 *v1;

    v1 = (struct class_14639ee80 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639ee80_vtbl *)((void *)&g_14639ee80));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

struct class_14659e650 *class_14639ee80__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60048));
}

struct class_14639ef50 *class_14639ef50::ctor(struct class_14639ee80 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639ef50_vtbl *)((void *)&g_14639ef50));
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    return this;
}
