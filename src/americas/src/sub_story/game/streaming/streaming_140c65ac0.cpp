#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b00.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

void *class_1463163c0::vf23(void *a2)
{
    uint32_t v1;
    struct s_1422fd830_0 *v2;
    uint32_t local_14;

    if (this->f0x14_8 == 1) {
        v1 = this->f0x10_32;
    } else {
        v2 = (struct s_1422fd830_0 *)sub_140c65b00();
        sub_14047e790(v2, &local_14, this->f0x10_32);
        v1 = local_14;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
