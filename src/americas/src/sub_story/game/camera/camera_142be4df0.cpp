#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be4df0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"

int32_t class_1465ebe80::vf4(uint32_t a2)
{
    struct s_1400746e0_0 *v1;

    v1 = (struct s_1400746e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        return sub_1401b55e0(v1, a2);
    }
    return 0xffffffff;
}
