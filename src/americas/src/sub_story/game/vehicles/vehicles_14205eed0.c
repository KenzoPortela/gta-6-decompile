#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14205eed0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"

void sub_14205eed0(uint32_t a1, struct s_14205eed0_1 *a2, uint8_t a3)
{
    struct s_140562f00_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v9;
    struct s_14205eed0_33 *v6;
    float v7, v8, v11, v12;
    struct s_14205eed0_35 *v10;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140562f00_0 *)sub_144fcff50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    if (a3 == 0) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_14205eed0_33 *)sub_140562f00(v1, *(uint32_u *)(*(uint64_u *)(v3 + v5) + 8));
            if (v6 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, 0x4e711233)   != 0) {
                local_3c = 0;
                local_40 = 0x3f800000;
                VCALL(v6, 5)(v6, 0, &local_3c, &local_40);
                v7 = as_f32(local_3c);
                v8 = as_f32(local_40) - v7;
                sub_1409013e0(v6, v7, v8 + v8);
            }
        continue_b7:
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
    }
    v9 = 0;
    for (;;) {
        v10 = (struct s_14205eed0_35 *)sub_140562f00(v1, *(uint32_u *)(*(uint64_u *)(v3 + v9) + 8));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, 0x4e711233)   != 0) {
                local_3c = 0;
                local_40 = 0x3f800000;
                VCALL(v10, 5)(v10, 0, &local_3c, &local_40);
                v11 = as_f32(local_40);
                v12 = v11 - as_f32(local_3c);
                sub_1409013e0(v10, v11, v12 + v12);
            }
        }
        v9 = v9 + 8;
        if (v4 == v9) break;
    }
    return;
}
