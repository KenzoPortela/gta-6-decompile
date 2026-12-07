#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144a9efc0(struct s_144a9efc0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_144a9efc0_32 *v3;
    struct s_144a9efc0_33 *v4;
    uint32_t v5;
    struct s_144a9efc0_34 *v6;
    float v7, v8;
    int32_t v9;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9efc0_32 *)sub_140d35050(local_58);
    if (((a2 > 2) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_144a9efc0_33 *)sub_14518cf60(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (struct s_144a9efc0_34 *)sub_144f2e340(v4->f0x28_64, v5);
        if (v6 == NULL) goto continue_b12;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, v5)   != 3) goto continue_b12;
        v7 = v6->f0x50_f32;
        if (!(as_f32((uint32_t)a3) >= v7)) goto continue_b12;
        v8 = v6->f0x4c_f32;
        if (!(v8 >= as_f32((uint32_t)a3))) goto continue_b12;
        if (as_f32((uint32_t)a4) >= v7 && v8 >= as_f32((uint32_t)a4)) {
            sub_14250c0a0(v6, (uint16_t)a2, a3, a4);
        }
    continue_b12:
        v9 = v5 + 1;
        v5 = v9;
    } while ((int32_t)v5 < (int32_t)v4->f0x24_32);
    return;
}
