#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143700e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"
#include "americas/src/sub_story/game/audio/audio_1457c23c0.h"

void *class_1464d7230__vf63(uint64_t a1, struct s_143700e10_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1 + 1232;
        v3 = (uint8_t)sub_1457c2600(v2) ^ 1;
        return sub_1457c2130(v2, 0, v3);
    }
    return v1;
}
