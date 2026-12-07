#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b62e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1436955c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464adfe0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b62e0_33 *v1;
    uint32_t v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436b62e0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436b62e0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 132);
        if (v1 != NULL) {
            a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
            v2 = *(uint32_u *)(((char *)((void *)v1)) + 2328);
            a2->f0x78_32 = v2;
            a2->f0x17d_8 = 1;
            v1 = (struct s_1436b62e0_33 *)(uint64_t)v2;
        }
    }
    return (uint64_t)v1;
}
