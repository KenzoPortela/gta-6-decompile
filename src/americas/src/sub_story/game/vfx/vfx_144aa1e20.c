#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144aa1e20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144aa1e20(struct s_144aa1e20_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1e20_32 *v3;
    struct s_144aa1e20_33 *v4;
    struct s_144aa1e20_34 *v5;
    uint32_t v6, v9;
    struct s_144aa1e20_35 *v7;
    int32_t v8, v11;
    void *v10;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa1e20_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa1e20_33 *)v3->f0x20_64;
    if (v4 == NULL || (v4->f0x413_8 & 0x20) == 0) {
        return;
    }
    v5 = (struct s_144aa1e20_34 *)sub_14518cf60(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)v5->f0x24_32 < 1) {
        return;
    }
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (1.0f >= as_f32((uint32_t)a2)) {
            v6 = 0;
            for (;;) {
                v7 = (struct s_144aa1e20_35 *)sub_144f2e340(v5->f0x28_64, v6);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, v6)   == 0) break;
                v8 = v6 + 1;
                if (v8 >= (int32_t)v5->f0x24_32) {
                    return;
                }
                v6 = v8;
            }
            sub_142504340(v7, a2); return;
        }
    }
    v9 = 0;
    do {
        v10 = (void *)sub_144f2e340(v5->f0x28_64, v9);
        VCALL(v10, 8)(v10);
        v11 = v9 + 1;
        v9 = v11;
    } while ((int32_t)v9 < (int32_t)v5->f0x24_32);
    return;
}
