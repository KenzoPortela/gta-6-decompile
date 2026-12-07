#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8220.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/control/control_1407eca80.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/audio/audio_1448e87b0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t sub_1458b8220(void)
{
    struct class_14669f5f0 *v1;

    if (*(uint64_u *)&g_149fedc38 != 0) {
        return sub_1458b8270();
    }
    v1 = (struct class_14669f5f0 *)sub_1407f2880(136);
    if (v1 != NULL) {
        ((struct class_146695010 *)((struct class_146695010 *)v1))->ctor();
        v1->vt = ((struct class_14669f5f0_vtbl *)((void *)&g_14669f5f0));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b8270(void)
{
    struct class_146401f40 *v1;

    if (sub_141035750(((struct s_141035750_0 *)(&g_14875f3a0))) != 0) {
        v1 = (struct class_146401f40 *)((void * (*)(FD_ANYARGS))sub_1458b82f0)(160);
        if (v1 != NULL) {
            ((struct class_146695010 *)((struct class_146695010 *)v1))->ctor();
            v1->vt = ((struct class_146401f40_vtbl *)((void *)&g_146401f40));
            sub_1458b82e0(((struct s_144992470_0 *)(((char *)((void *)v1)) + 136)));
            sub_1407eca80(((char *)((void *)v1)) + 288);
            sub_1407eca80(((char *)((void *)v1)) + 296);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct s_1458b82e0_0 *sub_1458b82e0(struct s_1458b82e0_0 *a1)
{
    a1->f0x0_64 = 7;
    a1->f0x24_64 = 7;
    return a1;
}

void *sub_1458b82f0(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_14875f3a0)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 336, 16);
    }
    return v1;
}
