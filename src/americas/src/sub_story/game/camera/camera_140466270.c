#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

void sub_140466270(struct s_140466270_0 *a1, uint8_t a2)
{
    struct s_140466270_32 *v1;
    uint128_t v2;
    void *v3, *v5;
    uint32_t v4, v6, v7;
    int32_t v8;
    uint64_t v9, v10;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144f8c5c0(local_28);
    v1 = (struct s_140466270_32 *)sub_140655950(a1->f0x38_32);
    if (v1 == NULL) {
        v2 = a1->f0x50_32;
    } else {
        v3 = (void *)v1->f0x18_64;
        if (v3 == NULL) {
            local_38 = 0;
        } else {
            VCALL(v3, 4)(v3, &local_38);
        }
        *(uint128_t *)((void *)a1 + 64) = local_38;
        v4 = v1->f0x88_32;
        a1->f0x50_32 = v4;
        v2 = v4;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, local_28, (void *)a1 + 64, v2);
    a1->f0x34_32 = v6;
    if (a2 != 0) {
        v7 = *(uint32_u *)&g_14abbef40;
        v8 = v6 - v7;
        if (v6 > v7) {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            a1->f0x34_32 = v7 + f32_to_i32_trunc((float)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff));
        }
    }
    return;
}
