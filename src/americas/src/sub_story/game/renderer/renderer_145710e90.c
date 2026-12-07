#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145710e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_145710e90(struct s_145710e90_0 *a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_1499f78f8;
    v2 = (uint32_t)sub_145352f00(v1, 0x470899e1);
    if (v2 < 0) {
        v3 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_1c, v1, (uint32_t)v2);
        v3 = local_1c;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 0xffffffff;
    return;
}
