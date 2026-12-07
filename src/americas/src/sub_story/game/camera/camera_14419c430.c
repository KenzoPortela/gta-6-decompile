#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c430.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_14419c430(void)
{
    struct s_14419c430_32 *v1;
    uint64_t v2;

    v1 = (struct s_14419c430_32 *)sub_14510c5f0();
    if ((int8_t)v1->f0x8c_8 < 0) {
        v2 = v1->f0x28_64;
        if (v2 == 0) {
            v2 = v1->f0x18_64;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
