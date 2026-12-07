#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb190.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14630f060 *sub_1422cb190(struct s_1422cb190_0 *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)((void *)a1)) - 40));
    sub_140c1b950(((char *)((void *)a1)) + 512);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 400)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 384)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 368)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 352)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 336)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 320)))->dtor();
    sub_144fb0750(((void *)(a1->f0x138_64)));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}
