#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c8960.h"
#include "americas/src/sub_story/game/physics/physics_1400c4610.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/network/network_145233c70.h"

uint64_t sub_1404c8960(struct s_14039d390_0 *a1, struct s_1404c8970_1 *a2)
{
    return ((uint64_t)(sub_1404c8970(a1, a2)));
}

struct class_1466774f0 *sub_1404c8970(struct s_14039d390_0 *a1, struct s_1404c8970_1 *a2)
{
    struct s_1404c8970_32 *v1;
    struct class_1466774f0 *v2;

    v1 = (struct s_1404c8970_32 *)a2->f0x0_64;
    v2 = (struct class_1466774f0 *)sub_14039d340(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466774f0 *)(v2))->ctor(v1);
        v2->vt = ((struct class_1466774f0_vtbl *)((void *)&g_1466774f0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_14039d390(a1, ((struct class_14668b7a0 *)(v2)), a2);
    return v2;
}

struct class_1466774f0 *class_1466774f0::ctor(void *a2)
{
    ((struct class_14668b7a0 *)((struct class_14668b7a0 *)this))->ctor_2(((uint64_t)(a2)), 6, 2);
    this->vt = ((struct class_1466774f0_vtbl *)((void *)&g_1466774f0));
    this->f0xf0_64 = 0x3f800000bf800000;
    return this;
}
