#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1d490.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"

void sub_144c1d490(float a1)
{
    void *v1;
    struct s_144c1d490_32 *v2;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            v2->f0x28120_32 = as_u32(a1);
            v2->f0x28124_32 = as_u32(a1);
        }
    }
    return;
}
