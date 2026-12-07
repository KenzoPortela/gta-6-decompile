#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142149da0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int32_t sub_142149da0(void *a1)
{
    struct s_142149da0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_142149da0_32 *)sub_14503fa30(a1 + 80);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (void *)sub_144f3a1d0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_140e07e90(v1->f0x20_64, v3) != 0) {
                if (sub_144f3a0a0(v4) != 0) {
                    return 0;
                }
            }
        }
        v2 = 1;
    }
    return v2;
}
