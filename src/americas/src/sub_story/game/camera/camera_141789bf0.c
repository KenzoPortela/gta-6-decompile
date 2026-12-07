#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"

void sub_141789bf0(struct s_141789bf0_0 *a1, struct s_141789bf0_1 *a2, uint128_t a3)
{
    void *v1, *v3;
    struct s_141789bf0_32 *v2;
    uint128_t v4;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141789ca0(a1, a2, 0) == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    v2 = (struct s_141789bf0_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (a1->f0x8_64 == 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = (void *)v2->f0x10_64;
    } else {
        v3 = (void *)a1->f0x8_64;
    }
    if (v3 != NULL) {
        v4 = VCALL(v3, 17)(v3);
        VCALL(v1, 19)(v1, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == -1.0f), 0, 32), v4, a3)); return;
    }
    return;
}
