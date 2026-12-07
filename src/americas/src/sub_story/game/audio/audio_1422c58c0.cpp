#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_1422c58c0(uint64_t a1, struct class_14619e340 *a2)
{
    struct s_1458fb770_0 *v1;

    a2->f0x2b0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x2c0_64)));
    a2->f0x298_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x2a8_64)));
    a2->f0x280_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x290_64)));
    a2->vt = ((struct class_14619e340_vtbl *)((void *)&g_14619e340));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_14619e6d8;
    a2->f0x18_64 = (uint64_t)&g_14619e6e8;
    a2->f0x20_64 = (uint64_t)&g_14619e6f8;
    a2->f0x28_64 = (uint64_t)&g_14619e708;
    v1 = (struct s_1458fb770_0 *)a2->f0x278_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)a2)) + 600)));
    }
    a2->f0x1c8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x1d8_64)));
    sub_1456f3600(((char *)((void *)a2)) + 448);
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}
