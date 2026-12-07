#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c6c090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"

void sub_144c6c090(struct s_144c6c090_0 *a1)
{
    void *v1;
    struct s_144c6c090_32 *v2, *v5;
    struct s_144c6c090_33 *v3;
    uint32_t v4, v9;
    struct s_144c6c090_34 *v6;
    uint128_t v7, v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6c090_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        *(uint32_u *)v1 = 5;
        return;
    }
    if (a1->f0x8_64 == 0) {
        *(uint32_u *)v1 = 5;
        return;
    }
    if (a1->f0x10_32 == -1) {
        *(uint32_u *)v1 = 5;
        return;
    }
    v3 = (struct s_144c6c090_33 *)sub_141b61240(v2);
    if (v3 != NULL) {
        v4 = v3->f0x38_32;
        if ((uint8_t)sub_14096afb0(v4, v3->f0x544_32, 1) == 0) {
            if (((v4 & 0x200) | (v3->f0x10_32 & 0x200000)) == 0) {
                sub_14167c8c0((void *)v3 + 1232, a1->f0x8_64);
                v3->f0x5f8_32 = a1->f0x10_32;
                v5 = (struct s_144c6c090_32 *)a1->f0x0_64;
                v6 = (struct s_144c6c090_34 *)a1->f0x8_64;
                v7 = *(uint128_t *)((void *)v5 + 112);
                v8 = *(uint128_t *)((void *)v6 + 112);
                v9 = v5->f0x9c_32;
                local_38 = v6->f0x50_64;
                local_28 = v7;
                local_48 = v8;
                sub_143851ed0(&local_28, v9, &local_38, &local_48);
                *(uint32_u *)a1->f0x18_64 = 0;
                return;
            }
        }
    }
    *(uint32_u *)a1->f0x18_64 = 5;
    return;
}
