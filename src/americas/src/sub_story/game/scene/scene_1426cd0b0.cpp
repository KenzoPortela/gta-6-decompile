#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_1462811d0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426cd0b0_32 *v2;
    bool v3;
    struct s_1426cd0b0_33 *v4;
    uint8_t v5;
    void *v6;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1426cd0b0_32 *)sub_144dd7540(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_145234ca0(v2, 0) != 0) {
            return 113;
        }
        if ((v2->f0x12_8 & 0x20) != 0) {
            return 364;
        }
    }
    v4 = (struct s_1426cd0b0_33 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v4 == NULL) {
        v1 = 365;
    } else {
        v5 = v4->f0xfa_8;
        if (v5 != 3) {
            if (v5 != 0) {
                return 366;
            }
        }
        if (v3) {
            v6 = NULL;
        } else {
            v6 = (void *)v2->f0x898_64;
        }
        v1 = v6 == v4 ? (uint32_t)355 : 1;
    }
    return v1;
}
