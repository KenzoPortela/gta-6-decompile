#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142055140.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"

int8_t sub_142055140(uint64_t a1)
{
    uint64_t v1, v2;
    struct s_142055140_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_14ab444d8;
    local_28 = a1;
    v2 = sub_1409b3190(&local_28, &local_38);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return 1;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (v1 << 3));
    if (v3 != NULL) {
        return v3->f0x20_16 != 0;
    }
    return 0;
}
