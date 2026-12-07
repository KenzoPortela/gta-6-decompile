#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142123400.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_1450eb040.h"

void sub_142123400(struct s_142123400_0 *a1, struct s_1402264d0_0 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_28[16];

    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0xffffffffffffff00;
    v1 = (uint32_t)sub_1402264d0(a2, 0, 0, local_28);
    a1->f0x320_32 = v1;
    if (v1 != -1) {
        sub_1450eb040(a2, a3);
    }
    return;
}
