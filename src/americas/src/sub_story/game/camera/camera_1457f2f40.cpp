#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f2f40.h"
#include "americas/src/sub_story/game/audio/audio_140fdbe90.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/frontend/frontend_141997de0.h"

int32_t class_1463a2490::vf13()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1);
    }
    return ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->vf13();
}
