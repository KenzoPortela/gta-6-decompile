#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int32_t sub_145d985d0(struct s_145d985d0_0 *a1, struct s_1452dfc40_1 *a2)
{
    uint32_t v1;

    sub_140b953c0(a1);
    sub_1452dfc40((void *)a1 + 392, a2);
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x358_32 = v1;
    return v1;
}
