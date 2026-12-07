#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457272b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_140be6b60.h"
#include "americas/src/sub_story/game/scene/scene_141f981a0.h"
#include "americas/src/sub_story/game/scene/scene_144119f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"

void sub_1457272b0(struct s_1457272b0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_1457272b0_32 *v2;
    struct s_1457272b0_33 *v3;
    struct s_1457272b0_34 *v4;

    v1 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a1->f0x284_32 = v1;
    v2 = (struct s_1457272b0_32 *)sub_144e98af0(a1->f0x8_64);
    if (v2 != NULL) {
        v3 = (struct s_1457272b0_33 *)sub_144e98ae0(v2->f0x170_64);
        if (v3 != NULL) {
            if ((uint8_t)sub_14048f6d0(v3->f0x12c_32, v3->f0x130_64, 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_141f981a0)(v3, v1, 0);
            }
        }
    }
    if (0.0f > as_f32((uint32_t)a2)) {
        v4 = (struct s_1457272b0_34 *)sub_1400f7490(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v4 != NULL) {
            sub_144119f30(v4->f0x8_64);
            sub_140be6b60(v4->f0x8_64, 1); return;
        }
    }
    return;
}
