#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142132a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

uint64_t sub_142132a30(uint32_t a1)
{
    struct s_142132a30_32 *v1;
    struct s_142132a30_33 *v2;
    uint16_t v3;
    struct s_142132a30_34 *v4;

    v1 = (struct s_142132a30_32 *)sub_144dd7540(a1);
    v2 = (struct s_142132a30_33 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v3 = v1->f0x10_32;
        v4 = (struct s_142132a30_34 *)v2->f0x1eb0_64;
        if (((uint8_t)v3 & 0x20) == 0 || v1->f0x898_64 == 0) {
            if (v4 == NULL) {
                return 0;
            }
            if (!((v3 >> 11) & 1) || v1->f0x8e8_64 == 0) goto L_b6;
        } else if (v4 == NULL) {
            return 0;
        }
        if (v4->f0x360_64 != 0) {
            return 0xa21c2e0d;
        }
        if (v4->f0xe8_32 == 0x981f195b) {
            return 0;
        }
        return 0x1f1c666e;
    }
    v4 = (struct s_142132a30_34 *)v2->f0x1eb0_64;
    if (v4 == NULL) {
        return 0;
    }
L_b6:
    if ((uint8_t)sub_144e238f0(a1) != 0 && v4->f0x498_8 != 0) {
        return 0x12dbe758;
    }
    if ((uint8_t)sub_144e238f0(a1) != 0 && v4->f0x360_64 != 0) {
        return 0xa21c2e0d;
    }
    return 0;
}
