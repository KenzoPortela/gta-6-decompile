#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006b9c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

float sub_14006b9c0(struct s_14006b9c0_0 *a1)
{
    uint32_t v1;
    struct s_14006b9c0_32 *v2;

    if (a1 == NULL || a1->f0xb0_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14006b9c0_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0x99896358);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x1430_32;
        }
    }
    return as_f32(v1);
}
