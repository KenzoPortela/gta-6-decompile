#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14494e4a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1a10 *sub_14494e4a0(void)
{
    struct class_1466a1a10 *v1;

    v1 = (struct class_1466a1a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1a10_vtbl *)((void *)&g_1466a1a10));
    }
    return v1;
}

void sub_14494e4d0(uint64_t a1, struct class_1466a1a10 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466a1a10_vtbl *)((void *)&g_1466a1a10));
    }
    return;
}

struct class_1466a1a40 *class_1466a1a10::vf1(uint16_t a2)
{
    struct class_1466a1a40 *v1;

    v1 = (struct class_1466a1a40 *)sub_1407f2880(24);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_16 = a2;
        v1->vt = ((struct class_1466a1a40_vtbl *)((void *)&g_1466a1a40));
    }
    return v1;
}

struct class_1466a1a10 *class_1466a1a10::vf2()
{
    struct class_1466a1a10 *v1;
    v256_t v2;

    v1 = (struct class_1466a1a10 *)sub_144f97130(64);
    v1->vt = ((struct class_1466a1a10_vtbl *)((void *)&g_1466a1a10));
    v2 = *(v256_u *)(((char *)((void *)this)) + 28);
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 28) = v2;
    return v1;
}

struct class_14659e650 *class_1466a1a10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db4910));
}

struct class_1466a1a40 *class_1466a1a40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1a40_vtbl *)((void *)&g_1466a1a40));
    if (a2 != 0) {
        sub_1404c30c0(this, 24);
    }
    return this;
}
