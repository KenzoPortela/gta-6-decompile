#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f718f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int8_t sub_141f718f0(struct s_141f718f0_0 *a1)
{
    struct s_141f718f0_32 *v1;
    struct s_141f718f0_33 *v2;
    void *v3;
    struct s_1404cb460_0 *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_1404cafc0_0 *v7;

    v1 = (struct s_141f718f0_32 *)a1->f0x3c8_64;
    if (v1 != NULL) {
        v2 = (struct s_141f718f0_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x348_64;
            if (v3 != NULL) {
                v4 = (struct s_1404cb460_0 *)VCALL(v3, 11)(v3);
                if (v4 != NULL) {
                    v5 = sub_1404cb460(v4);
                    v6 = 1;
                    return v6 & (uint8_t)(uint64_t)(uint32_t)v5;
                }
            }
        }
        v4 = (struct s_1404cb460_0 *)v1->f0x60_64;
        if (v4 == NULL) {
            return 0 & (uint8_t)(uint64_t)v4;
        }
        v5 = sub_1404cb460(v4);
        v6 = 1;
        return v6 & (uint8_t)(uint64_t)(uint32_t)v5;
    }
    v7 = (struct s_1404cafc0_0 *)sub_144f3d090(a1->f0x290_64);
    if (v7 == NULL) {
        v4 = (struct s_1404cb460_0 *)__clobbered_rcx;
        return 0 & (uint8_t)(uint64_t)v4;
    }
    v5 = sub_1404cafc0(v7);
    v6 = 1;
    return v6 & (uint8_t)(uint64_t)(uint32_t)v5;
}
