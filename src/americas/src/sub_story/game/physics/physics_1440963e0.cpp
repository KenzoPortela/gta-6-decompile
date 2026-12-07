#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440963e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3130 *sub_1440963e0(void)
{
    struct class_1465a3130 *v1;

    v1 = (struct class_1465a3130 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_1465a3130 *)(v1))->ctor();
    }
    return v1;
}

void sub_144096410(uint64_t a1, struct class_1465a3130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3130 *)(a2))->ctor(); return;
}

struct class_1465a3130 *class_1465a3130::ctor()
{
    this->vt = (void *)&g_1465a3800;
    sub_1401bd1f0((void *)this + 8, 0, 0);
    this->vt = (void *)&g_1465a3130;
    *(uint128_t *)((void *)this + 32) = 0;
    return this;
}
