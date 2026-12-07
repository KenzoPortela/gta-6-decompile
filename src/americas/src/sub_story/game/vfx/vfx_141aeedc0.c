#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/physics/physics_143048370.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7110.h"

void sub_141aeedc0(struct s_141aeedc0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_34;
    uint64_t local_30;

    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        if ((a1->f0x42_8 & 0x10) != 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        *(uint32_u *)a2 = 0;
        sub_1440b7020(a1, &local_30, a3, a4);
        v2 = local_30;
        if (v2 != 0) {
            if ((uint8_t)sub_140a35100(*(uint64_u *)&g_14ab7f988, a2, v2, 0, 0) != 0) {
                return;
            }
        }
        sub_1440b7110(a1->f0x88_32, a1->f0xa0_32, &local_34, a3, a4);
        v3 = local_34;
        if (v3 != 0) {
            if ((uint8_t)sub_143048370(*(uint64_u *)&g_14ab7f988, a2, v3) != 0) {
                return;
            }
        }
        *(uint32_u *)a2 = 0;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return;
}
