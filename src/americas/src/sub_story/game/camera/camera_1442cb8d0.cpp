#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cb8d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/camera/camera_1442cb870.h"

void *class_1465cd380::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cb8d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442cb8d0_32 *)sub_1412a9500(a3);
    if (v1 == NULL) {
        v2 = 12;
    } else {
        v2 = ((uint64_t)((v1->f0x24_8 & 8) == 0) << 2) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
