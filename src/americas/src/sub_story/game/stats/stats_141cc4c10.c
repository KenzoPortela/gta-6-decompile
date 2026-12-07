#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141cc4c10(struct s_141b5dee0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_142465a60(&local_2c, &local_28, a3);
    v1 = local_2c;
    v2 = (void *)sub_1410fbf80(v1, 1);
    if ((uint8_t)sub_141cd5270(v1) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v2,   &v3);
        sub_1413a7c20(&local_30, 0x7b90bd29, (uint32_t)v3);
        sub_141b5dee0(a1, 0xa1ef2323, local_30);
        sub_1413a7c20(&local_34, 0xd66ff02f, (uint32_t)v3);
        sub_141b5dee0(a1, 0x1693455, local_34);
    }
    return;
}
