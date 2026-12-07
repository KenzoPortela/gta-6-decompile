#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/scene/scene_1432eebf0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_142533ed0(uint64_t a1, void *a2)
{
    uint8_t local_38[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(a1)));
    sub_140198500(*(uint64_u *)(*(uint64_u *)&local_38[8] + 32), a2);
    return;
}
