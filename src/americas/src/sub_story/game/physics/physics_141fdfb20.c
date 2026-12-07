#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdfb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fdfb20(void)
{
    struct s_145234a80_0 *v1;
    uint32_t v2, v6, v8, v11, v12, v15;
    void *v3;
    struct s_145560970_0 *v4;
    int64_t v5;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    uint64_t v13;
    struct s_145560970_0 *v14;
    uint8_t local_c4[12];
    uint8_t local_b8[20];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a21b6a0 + 12);
    *(uint32_u *)&g_14a4a7694 = 0;
    if (v1 != NULL) {
        v3 = (void *)sub_145234a80(v1, 0, 0);
        if (v3 != NULL) {
            *(uint32_u *)&g_14a4a7694 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 66))(v3);
        }
    }
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v4 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a0 = local_b8;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&g_14a4a2a14 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    v5 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v2 * 0.16666667f));
    *(uint32_u *)&local_b8[12] = (uint32_t)v5 < v2 ? (uint32_t)v5 : v2;
    *(uint32_u *)&local_b8[16] = 0;
    sub_1400548c0(v4, local_c4, local_a0, local_80);
    v6 = v5 << 1;
    *(ptr_u *)local_a0 = local_b8;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&g_14a4a2ee4 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v7 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_c4[4] = v6;
    *(uint32_u *)&local_b8[8] = v5;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v6 < v2 ? v6 : v2;
    *(uint32_u *)&local_b8[16] = 1;
    sub_1400548c0(v7, local_c4, local_a0, local_80);
    v8 = v5 * 3;
    *(ptr_u *)local_a0 = local_b8;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&g_14a4a33b4 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v9 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_b8[8] = v6;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v8 < v2 ? v8 : v2;
    *(uint32_u *)&local_b8[16] = 2;
    sub_1400548c0(v9, local_c4, local_a0, local_80);
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(uint32_u *)&g_14a4a3884 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v10 = *(ptr_u *)&g_14a210cb0;
    v11 = (uint32_t)v5 << 2;
    *(uint32_u *)&local_b8[8] = v8;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v11 < v2 ? v11 : v2;
    *(uint32_u *)&local_b8[16] = 3;
    sub_1400548c0(v10, local_c4, local_a0, local_80);
    v12 = v5 * 5;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(uint32_u *)&g_14a4a3d54 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_b8[8] = v11;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_b8[12] = v12 < v2 ? v12 : v2;
    *(uint32_u *)&local_b8[16] = 4;
    sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_c4, local_a0, local_80);
    v13 = *(uint64_u *)&local_c4[4];
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b8;
    *(uint32_u *)&g_14a4a4224 = 0;
    *(ptr_u *)local_b8 = (void *)&g_14a4a2a00;
    v14 = *(ptr_u *)&g_14a210cb0;
    *(uint32_u *)&local_80[24] = 4;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2ab50;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
    *(uint32_u *)&local_b8[8] = v12;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v15 = v13 * 3;
    *(uint32_u *)&local_b8[12] = v15 < v2 ? v15 : v2;
    *(uint32_u *)&local_b8[16] = 5;
    sub_1400548c0(v14, local_c4, local_a0, local_80);
    return;
}
