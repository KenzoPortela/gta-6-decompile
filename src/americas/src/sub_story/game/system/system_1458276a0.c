#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458276a0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_141aba180.h"
#include "americas/src/sub_story/game/system/system_1458276d0.h"

int32_t sub_1458276a0(struct s_1458276a0_0 *a1)
{
    uint32_t v1;

    sub_141aba180(a1);
    v1 = (uint32_t)sub_1458276d0(a1->f0x19c_32, a1->f0x218_8);
    return v1 + (v1 == 0);
}
