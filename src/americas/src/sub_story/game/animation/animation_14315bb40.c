#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315bb40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315bb40(struct s_14315bb40_0 *a1, struct s_14315bb40_1 *a2, uint32_t a3)
{
    struct s_14315bb40_32 *v1;
    struct s_14315bb40_33 *v2;
    uint64_t v3;
    uint64_t local_30;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_30, a1->f0x8_32, 1);
        v1 = (struct s_14315bb40_32 *)local_30;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if ((v1->f0x49_8 & 0x18) == 0) {
                sub_14023e330(v1->f0x93c_32, v1->f0x940_64, &local_30, a3, 1, 1, 0, v1->f0x43c_32 == 9);
                v2 = (struct s_14315bb40_33 *)local_30;
                if (v2 != NULL) {
                    if ((int32_t)v2->f0x2c_32 < 1) {
                        v3 = 0;
                    } else {
                        v3 = *(uint64_u *)v2->f0x30_64;
                    }
                    sub_140382200(v1, a2, v3);
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                }
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0xc_32 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}
