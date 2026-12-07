#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430c3a20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1430c3a20(void *a1)
{
    struct s_1430c3a20_32 *v1, *v6;
    uint32_t v2;
    struct s_1430c3a20_33 *v3;
    struct class_14665a2a0 *v4;
    struct class_146714550 *v5;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1430c3a20_33 *)sub_1450f21c0(v2);
    if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7b40(v2) != 0) {
        v4 = (struct class_14665a2a0 *)sub_1417dfec0(200, 0xffffffff, -1.0f);
    } else if ((uint8_t)sub_141365d70(v1) == 0) {
        v4 = (struct class_14665a2a0 *)sub_1446310d0(500, 0xffffffff, -1.0f, 0);
    } else {
        v4 = (struct class_14665a2a0 *)sub_1417dfec0(200, 0xffffffff, -1.0f);
    }
    v5 = (struct class_146714550 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        v5 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v5))->ctor();
        v5->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v5->f0x10_32 = 344;
        v5->f0xa0_16 = 0;
        v5->f0xa8_64 = (uint64_t)v4;
        v6 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    }
    sub_140871790(v6->f0x9c_32, v5); return;
}
