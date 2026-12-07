#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c96cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1456c7cf0.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0ac0.h"

struct class_14670c180 *sub_144c96cf0(uint64_t a1)
{
    struct class_14670c180 *v1;

    v1 = (struct class_14670c180 *)sub_144f97130(264);
    ((struct class_1466feb10 *)((struct class_1466feb10 *)v1))->ctor(a1);
    v1->vt = ((struct class_14670c180_vtbl *)((void *)&g_14670c180));
    sub_144c65ab0(((struct class_1466feb10 *)(v1)));
    return v1;
}

struct class_14670c180 *sub_144c96d30(uint64_t a1, void *a2)
{
    struct class_14670c180 *v1;

    v1 = ((struct class_14670c180 *)(*(ptr_u *)a2));
    ((struct class_1466feb10 *)((struct class_1466feb10 *)v1))->ctor(a1);
    v1->vt = ((struct class_14670c180_vtbl *)((void *)&g_14670c180));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    sub_144c96db0(v1);
    return v1;
}

int32_t sub_144c96d80(struct s_144c96d80_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144c96da0(((void *)(a1->f0xb8_64))) + 272;
    return v1;
}

uint64_t sub_144c96da0(void *a1)
{
    return sub_1457e0ac0(a1);
}

void sub_144c96db0(struct class_14670c180 *a1)
{
    ((struct class_1466feb10 *)(a1))->sub_1456c7cf0(); return;
}
