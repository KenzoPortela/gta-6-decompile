#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_14487ac70.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t class_1466899e0::vf25()
{
    struct s_140344ca0_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_140344ca0_32 *)this->f0x8_64;
    if (v1->f0x68_64 != 0) {
        v1 = (struct s_140344ca0_32 *)sub_144f93d60(v1->f0x74_32, ((void *)(v1->f0x78_64)), 12);
        if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 12) == 0) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_14487ac70;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            local_30 = (uint64_t)this;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v1 = (struct s_140344ca0_32 *)sub_140242550(local_28);
        }
    }
    return (uint64_t)v1;
}
