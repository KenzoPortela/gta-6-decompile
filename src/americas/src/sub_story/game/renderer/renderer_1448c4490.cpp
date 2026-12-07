#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_1466915b0 *sub_1448c4490(void)
{
    struct class_1466915b0 *v1;

    v1 = (struct class_1466915b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466915b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c44c0(uint64_t a1, struct class_1466915b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466915b0 *)(a2))->ctor(); return;
}

struct class_1466915b0 *class_1466915b0::ctor()
{
    ((struct class_14671ca00 *)((struct class_14671ca00 *)this))->ctor();
    this->vt = ((struct class_1466915b0_vtbl *)((void *)&g_1466915b0));
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_1466915b0 *class_1466915b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_1466915b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7fe0));
}

void class_1466915b0::dtor()
{
    struct s_1457b52e0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1466915b0_vtbl *)((void *)&g_1466915b0));
    v1 = (struct s_1457b52e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = this->f0x28_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28); return;
}
