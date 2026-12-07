#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int8_t sub_143ea5120(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140b44d50_0 *v1;
    uint64_t v2, v5, v6, v7;
    struct s_142eb7690_1 *v3;
    uint32_t v4;
    uint8_t local_111;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[96];
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = *(ptr_u *)&g_14a922bd8;
    local_110 = a3;
    local_111 = 0;
    v2 = sub_140b44d50(v1, a1);
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = (struct s_142eb7690_1 *)sub_143338d40(a2);
    if (v3 == NULL) {
        return 0 & 1;
    }
    v4 = *(uint32_u *)&g_1498f70b0;
    *(ptr_u *)local_108 = local_f8;
    *(uint128_t *)local_f8 = 0;
    *(ptr_u *)&local_108[8] = &local_111;
    local_10c = v4;
    sub_144fa9690(local_e8, v2, &local_10c, 0);
    v5 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = local_108;
        *(ptr_u *)(v5 + 8) = &local_110;
        *(ptr_u *)(v5 + 16) = local_e8;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_143ea5260;
    *(ptr_u *)&local_79[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142eb7690(local_e8, v3, local_88);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    sub_1420a0ad0(local_f8, a4);
    sub_144fa9760(local_e8);
    *(uint32_u *)&local_f8[4] = 0;
    v7 = *(uint64_u *)&local_f8[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return local_111 & 1;
}
