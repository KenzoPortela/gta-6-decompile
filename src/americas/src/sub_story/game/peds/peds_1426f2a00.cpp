#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1426f2a00(struct s_1426f2a00_0 *a1)
{
    struct class_14665a2a0 *v1;
    struct class_146714550 *v2;

    v1 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 1000, -1.0f);
    v2 = (struct class_146714550 *)sub_140871a00();
    if (v2 == NULL) {
        return;
    }
    ((struct class_146209880 *)((struct class_146209880 *)v2))->ctor();
    v2->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
    v2->f0x10_32 = 344;
    v2->f0xa0_16 = 0;
    v2->f0xa8_64 = (uint64_t)v1;
    sub_140871790(a1->f0x9c_32, v2); return;
}
