#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7110.h"
#include "americas/src/sub_story/game/physics/physics_14442e270.h"

void sub_1440b7020(struct s_1440b7020_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1440b7020_32 *v3;
    struct s_14442e270_2 *v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_140e2a370(&local_34, v1);
        if ((~local_34 & 0x3fffff) != 0) {
            *(uint64_u *)a2 = v1;
            return;
        }
    }
    v2 = a1->f0x70_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab7f650;
        v4 = (struct s_14442e270_2 *)sub_1400ff260(v3->f0x2e0_64, v3->f0x2e8_16, v2);
        if (v4 != NULL) {
            sub_142f87370(a2, a3, a4, v4); return;
        }
    }
    sub_1440b7110(a1->f0x88_32, a1->f0xa0_32, &local_38, a3, a4);
    v5 = local_38;
    if (v5 != 0) {
        if (sub_1414739b0(v5) != 0) {
            sub_14278edc0(a2, v5);
            if (*(uint64_u *)a2 != 0) {
                return;
            }
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}
