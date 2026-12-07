#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cd9c0.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/scene/scene_1422cd820.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461a7230 *sub_1422cd9c0(void)
{
    struct class_1461a7230 *v1;

    v1 = (struct class_1461a7230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461a7230_vtbl *)((void *)&g_1461a7230));
        v1->f0x8_32 = 0xffffffff;
    }
    return v1;
}

void sub_1422cda00(uint64_t a1, struct class_1461a7230 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461a7230_vtbl *)((void *)&g_1461a7230));
        a2->f0x8_32 = 0xffffffff;
    }
    return;
}

void *sub_1422cda30(uint64_t a1, void *a2)
{
    class_1461ca4e0__vf1(((uint64_t)((struct class_1461ca4e0 *)__noarg)), a2);
    return a2;
}

struct class_1461a7230 *class_1461a7230::vf5()
{
    struct class_1461a7230 *v1;

    v1 = (struct class_1461a7230 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a7230_vtbl *)((void *)&g_1461a7230));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
