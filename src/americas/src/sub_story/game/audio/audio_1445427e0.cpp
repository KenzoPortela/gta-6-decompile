#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445427e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

uint64_t class_14662cc90::vf15(int32_t a2)
{
    struct s_144ec0520_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_14005d3e0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241bc60(v1, (uint32_t)a2, local_4);
    }
    return v2;
}
