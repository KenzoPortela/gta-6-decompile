#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb030.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

void sub_1422cb030(uint64_t a1, struct s_1422cb030_1 *a2)
{
    sub_140c1b950(((char *)((void *)a2)) + 552);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 440)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 424)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 408)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 392)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 376)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 360)))->dtor();
    sub_144fb0750(((void *)(a2->f0x160_64)));
    ((struct class_14630f060 *)((struct class_14630f060 *)a2))->dtor(); return;
}
