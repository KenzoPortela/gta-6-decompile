#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14287af70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/script/script_14287aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"

void class_1462fb250::vf1()
{
    uint8_t v1;
    struct s_14287af70_32 *v2;

    v1 = this->f0x1d4cc_8;
    if (v1 == 255) {
        return;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14a922f90));
    sub_142b261e0(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1, ((struct s_142b25f60_1 *)(((char *)((void *)this)) + 8))); return;
}
