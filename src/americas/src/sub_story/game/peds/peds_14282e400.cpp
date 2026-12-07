#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282e400.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"

uint64_t class_1462f7170::vf53()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f01260(this->f0x9c_32)));
    if (v1 == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(this)), this->f0xc0_16, 0x2000a, 1, 1, 1, 1, 5);
        return ((uint64_t)(sub_144f01260(this->f0x9c_32)));
    }
    return v1;
}
