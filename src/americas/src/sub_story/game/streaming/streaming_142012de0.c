#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142012de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

float sub_142012de0(struct s_142012de0_0 *a1, struct s_1405fda70_1 *a2, uint32_t a3)
{
    struct s_142012de0_34 *v1;
    struct s_142012de0_32 *v2;
    float v3, v4;

    if (a3 == -1 || a1->f0x118_16 <= a3) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)a3 << 3));
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v2->f0x10_64 + 232);
        }
    }
    v3 = *(float_u *)((v1 != NULL ? (uint64_t)v1 : a1->f0x10_64 + 404) + 20);
    v4 = as_f32((uint32_t)sub_1405fda70(a1, a2, a3)) * v3;
    return v4;
}
