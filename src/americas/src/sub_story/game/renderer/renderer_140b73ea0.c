#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/audio/audio_144f29f90.h"

void sub_140b73ea0(struct s_140b73ea0_0 *a1, uint64_t a2, uint8_t a3, float a4)
{
    uint8_t v1;
    struct s_140b73ea0_32 *v2;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (uint32_t)a2 << 2;
    a1->f0x3c1_8 = (a1->f0x3c1_8 & 0xfb) | v1;
    a1->f0x3bc_32 = as_u32(a4);
    v2 = (struct s_140b73ea0_32 *)a1->f0x360_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f29f90)(v2->f0x9c_32, v1)   != 0) {
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_143c5a280;
        *(ptr_u *)local_58 = v2;
        *(uint8_t *)&local_58[8] = a2;
        *(uint8_t *)&local_58[9] = a3;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(float_u *)&local_58[12] = a4;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_48);
    }
    return;
}
