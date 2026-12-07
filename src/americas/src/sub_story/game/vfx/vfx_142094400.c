#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142094400.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425073b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142094400(struct s_142094400_0 *a1, struct s_1425073b0_2 *a2)
{
    uint32_t v1;
    struct s_142094400_32 *v2;
    int32_t v3;

    if ((int32_t)a1->f0x24_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_142094400_32 *)sub_144f2e340(a1->f0x28_64, v1);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, v1)   == 20) {
            sub_1425073b0(v2->f0x10_64, v2->f0x44_32, a2);
        }
        v3 = v1 + 1;
        v1 = v3;
    } while ((int32_t)v1 < (int32_t)a1->f0x24_32);
    return;
}
