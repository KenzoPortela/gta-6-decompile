#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c69fc0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14586f440.h"

struct class_1467127f0 *sub_144c69fc0(uint64_t a1)
{
    struct class_1467127f0 *v1;

    v1 = (struct class_1467127f0 *)sub_144f97130(248);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467127f0_vtbl *)((void *)&g_1467127f0));
    v1->f0x98_32 = 0xfffffff;
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)v1 + 160)))->ctor();
    return v1;
}

struct class_1467127f0 *sub_144c6a010(uint64_t a1, void *a2)
{
    struct class_1467127f0 *v1;

    v1 = ((struct class_1467127f0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467127f0_vtbl *)((void *)&g_1467127f0));
    v1->f0x98_32 = 0xfffffff;
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)v1 + 160)))->ctor();
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}

struct class_1467127f0 *class_1467127f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467127f0_vtbl *)((void *)&g_1467127f0));
    sub_14586f440(((struct class_146568950 *)(((char *)((void *)this)) + 160)));
    sub_144fefc30(((char *)((void *)this)) + 152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
