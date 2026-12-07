#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144125a80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_14243dbf0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void class_1465aaf00::vf2()
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t local_28;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (void *)sub_144fa1020(v1);
    sub_145225c60(v2, &local_28, 7);
    *(uint128_t *)(((char *)((void *)this)) + 176) = local_28;
    sub_145225c60(v2, &local_28, 6);
    *(uint128_t *)(((char *)((void *)this)) + 160) = local_28;
    v3 = ((char *)((void *)this)) + 104;
    sub_14243dbf0(((struct s_140268300_33 *)(v3)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)))))); return;
}
