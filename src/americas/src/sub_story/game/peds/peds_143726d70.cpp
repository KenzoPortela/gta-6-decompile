#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143726d70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/network/network_143726cd0.h"
#include "americas/src/sub_story/game/peds/peds_145478bf0.h"

int8_t class_1464f2930::vf11(uint64_t a2, struct s_14067bf30_34 *a3)
{
    uint128_t v1;
    uint64_t v2;
    int32_t v3;
    uint128_t local_98;
    uint8_t local_88[128];

    if (a3->f0x2b58_32 == 1) {
        v1 = *(uint32_u *)&g_149e44918;
        local_98 = 0;
        v2 = sub_145478bf0(((struct class_146399310 *)(a3)), &local_98, 0.0f, v1, ((uint64_t)(local_88)));
        if ((int32_t)v2 >= (int32_t)this->f0x20_32 && (v3 = this->f0x24_32, (((int32_t)v2 <= v3) | (v3 < 0)) != 0)) {
            return 1;
        }
    }
    return 0;
}
