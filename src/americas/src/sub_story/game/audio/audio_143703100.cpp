#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143703100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/task/ai_143703010.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464d9b30::vf50(void *a2)
{
    struct s_143703100_32 *v1;
    uint32_t v2;
    struct s_143703100_33 *v3;
    struct s_141166980_1 *v4;
    bool v5;

    if ((uint8_t)sub_140fb3af0() != 0) {
        return 75;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_143703100_33 *)sub_144fa1860(v2);
    if (v3 != NULL) {
        if ((v3->f0xe4f_8 & 8) != 0) {
            return 615;
        }
    }
    v4 = (struct s_141166980_1 *)sub_144fa4640(this->f0x58_32);
    if (v4 != NULL) {
        v5 = sub_144dd7510(v2) == 0;
        return sub_141166980(v1, v4, v5, this->f0xe0_32 >> 31);
    }
    return 33;
}
