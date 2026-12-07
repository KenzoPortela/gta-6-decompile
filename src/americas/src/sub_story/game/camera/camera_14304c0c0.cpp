#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304c0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_146623e40::vf132()
{
    struct s_14304c0c0_32 *v1;

    v1 = (struct s_14304c0c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_14304c0c0_32 *)sub_144fdf400(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1404dfa80(((struct class_14651f600 *)(v1)), this->f0x128_8);
        }
    }
    return (uint64_t)v1;
}
