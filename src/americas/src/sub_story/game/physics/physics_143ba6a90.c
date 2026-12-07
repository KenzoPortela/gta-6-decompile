#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba6a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/text/text_14044d8b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3090.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/scene/scene_1412878e0.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b540.h"

int32_t sub_143ba6a90(struct s_143b4a500_0 *a1, struct s_143ba6a90_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_143ba6a90_32 *v2;
    void *v5;

    if ((uint8_t)sub_143b4b540(a1, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14044d8b0(a2->f0x53c_32) != 0 && a2->f0x540_64 == 0) {
        return 0;
    }
    v1 = a2->f0x594_32;
    if (v1 == 0x1ffff) {
        return sub_1405f3090(a2->f0x43c_32, a2->f0x520_64);
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_1412878e0(v5 + v3 * v2->f0x8_32) != 0) {
                    return 0;
                }
            }
        }
    }
    return sub_1405f3090(a2->f0x43c_32, a2->f0x520_64);
}
