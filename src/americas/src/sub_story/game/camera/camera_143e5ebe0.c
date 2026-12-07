#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5ebe0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_143e5ebe0(void)
{
    struct s_143e5ebe0_32 *v1;
    uint16_t v2, v3;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_144d9d900(*(uint64_u *)&g_149975a40);
        }
    }
    v1 = *(ptr_u *)&g_14a02dfb8;
    v2 = atomic_add16((uint64_t)&v1->f0x828_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x7dc_32, 0);
    }
    v3 = atomic_add16((uint64_t)&v1->f0x838_16, 0xffff);
    if (v3 == 1) {
        sub_1402b5780(v1, v1->f0x7e0_32, 0);
    }
    return 1;
}
