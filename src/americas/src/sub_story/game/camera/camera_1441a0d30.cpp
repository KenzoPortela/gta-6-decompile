#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a0d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1458dab70.h"

uint64_t class_1465b18f0::vf11()
{
    struct s_1458dab70_0 *v1;
    void *v2;

    v1 = (struct s_1458dab70_0 *)this->f0x28_64;
    if (v1 != NULL) {
        v1 = (struct s_1458dab70_0 *)sub_1458dab70(v1);
        if (v1 != NULL) {
            v2 = (void *)this->f0x20_64;
            return VCALL(v2, 10)(v2, v1);
        }
    }
    return (uint64_t)v1;
}
