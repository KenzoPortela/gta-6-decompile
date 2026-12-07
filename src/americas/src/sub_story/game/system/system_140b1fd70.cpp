#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1fd70.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"

void sub_140b1fd70(void *a1, struct class_14658ff50 *a2, uint64_t a3)
{
    uint64_t local_30;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_30))->ctor();
    local_30 = (uint64_t)&g_14658ff50;
    sub_140b1fe60(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd40_0 *)(&local_30)), a3, 2);
    sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 16)), ((struct s_14052fd10_1 *)(&local_30)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_30))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    return;
}
