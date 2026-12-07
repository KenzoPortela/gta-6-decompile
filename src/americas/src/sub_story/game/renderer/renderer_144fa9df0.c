#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void *sub_144fa9df0(void *a1, struct s_144fa9df0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_144fa9ad0_0 *v3;
    uint64_t local_118;
    uint8_t local_110[32];
    uint64_t local_f0;
    uint8_t local_e8[15];
    uint8_t local_d9[89];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    *(ptr_u *)local_110 = &local_118;
    *(ptr_u *)&local_110[8] = a1;
    *(ptr_u *)&local_110[16] = &local_f0;
    local_f0 = a3;
    local_118 = 0;
    *(ptr_u *)&local_110[24] = a2;
    if (v1 != 0) {
        *(v256_u *)v1 = *(v256_u *)local_110;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142eb7ba0;
    *(ptr_u *)&local_71[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_144fa9b80(a2, a2, local_80, 0);
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = *(ptr_u *)(a2->f0x48_64 + 16);
    v4 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_110;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142eb7ca0;
    *(ptr_u *)&local_d9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    sub_144fa9ad0(v3, local_e8, 128, sub_1408d04c0);
    v5 = local_118;
    return (void *)(v5 != 0 ? v5 : (uint64_t)&g_1498f78b8);
}
