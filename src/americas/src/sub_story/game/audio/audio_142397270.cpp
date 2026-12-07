#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142397270.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351800.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142397270(struct s_142397270_0 *a1)
{
    void *v1;

    sub_142397330(a1);
    a1->f0x210_64 = (uint64_t)&g_1461c3ae0;
    a1->f0x220_64 = (uint64_t)&g_1461c3b38;
    sub_144fb0750(((void *)(a1->f0x258_64)));
    sub_144fb0750(((void *)(a1->f0x250_64)));
    sub_144fb0750(((void *)(a1->f0x248_64)));
    a1->f0x210_64 = (uint64_t)&g_1466259a0;
    a1->f0x220_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a1->f0x228_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x210_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 528)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 216)))->dtor(); return;
}
