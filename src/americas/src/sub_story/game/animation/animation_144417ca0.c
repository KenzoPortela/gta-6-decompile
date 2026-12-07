#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144417ca0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_144417ca0(void *a1, struct s_144417ca0_1 *a2)
{
    struct s_144417ca0_32 *v1;
    void *v2;
    uint32_t v3, v4;

    if (sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 30) != 0) {
        *(uint32_u *)*(uint64_u *)a1 = a2->f0x14_32;
    }
    v1 = (struct s_144417ca0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 74);
    v2 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v3 = *(uint32_u *)v2;
    } else {
        v4 = v1->f0x2c_32;
        *(uint32_u *)v2 = v4;
        v3 = v4;
    }
    return v3 != 0;
}
