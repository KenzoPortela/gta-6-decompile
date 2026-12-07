#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141222cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/audio/audio_1431b7f80.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141222cf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    struct s_145560970_0 *v4;
    uint8_t local_b8[12];
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(uint32_u *)(g_14983bd14 + (uint64_t)a1 * 232);
    v2 = a2 << 1;
    v3 = a2;
    while (v3 < v1) {
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[24] = 4;
        *(uint64_u *)&local_88[32] = 0;
        *(uint32_u *)&local_88[8] = 4;
        *(uint32_u *)local_b8 = a1;
        *(uint32_u *)&local_b8[4] = v3;
        *(uint64_u *)&local_88[16] = 0x400000010;
        v4 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a8 = local_b8;
        *(ptr_u *)&local_a8[8] = (void *)sub_1431b7fa0;
        *(ptr_u *)&local_a8[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        *(uint32_u *)&local_b8[8] = v1 < v2 ? v1 : v2;
        sub_1400548c0(v4, local_ac, local_a8, local_88);
        v5 = v3 + a2;
        v2 = v2 + a2;
        v3 = v5;
    }
    sub_144eebc90(a1, 0, v1 < a2 ? v1 : a2);
    return;
}
