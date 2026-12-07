#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"

int8_t sub_144be6010(struct s_144be6010_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_88;
    uint8_t local_70[104];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 != 0 || v2 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        local_88 = 0;
        sub_142655130(local_70, ((uint64_t)v2 << 32) | v1, 0, 0, &local_88);
        sub_14265a350(local_70);
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}
