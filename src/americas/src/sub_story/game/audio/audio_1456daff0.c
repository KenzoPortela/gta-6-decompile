#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456daff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1456daff0(void *a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_149e580f8;
    v2 = (uint32_t)sub_145352f00(v1, 0x142e0fe2);
    if (v2 < 0) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    sub_1451e3fc0(a1, v1, (uint32_t)v2); return;
}
