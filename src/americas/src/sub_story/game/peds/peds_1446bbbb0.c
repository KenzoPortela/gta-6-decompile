#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bbbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1446bbbb0(struct class_1466652d0 *a1, struct s_1446bbbb0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint16_t v4;
    struct s_1446bbbb0_32 *v5;

    if ((a1->f0x1ca_8 & 0x20) == 0) {
        return;
    }
    if (!(a1->f0xd4_f32 > 0.6f)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x518_32 < 501) {
        return;
    }
    v2 = a1->f0x140_32;
    if (sub_1411d14d0(v2) != 0) {
        v3 = a1->f0x310_32;
        v4 = a1->f0x1cc_32 & 4;
        if ((uint8_t)sub_1438598e0(a2, sub_1411d14d0(v2), v3, 1, (uint8_t)(v4 >> 2)) != 0) {
            v5 = (struct s_1446bbbb0_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
            v5->f0x3d_8 = v5->f0x3d_8 | 0x80;
            return;
        }
    }
    a1->f0x518_32 = v1;
    return;
}
