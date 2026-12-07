#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ccd60.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14630f060 *sub_1422ccd60(struct s_1422ccd60_0 *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)((void *)a1)) - 32));
    a1->f0x138_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x148_64)));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    return v1;
}
