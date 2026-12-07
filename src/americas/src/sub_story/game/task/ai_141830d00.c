#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141830d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t sub_141830d00(struct s_141830d00_0 *a1, struct s_140079270_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141830d00_32 *v3;
    uint8_t v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = sub_1452cd3a0(a1->f0x9c_32);
    v2 = sub_144eea730(a2, 1, 2);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)a3 != 0) {
                return 1;
            }
        } else {
            sub_141124c20(&local_38, a1);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0) {
                return 0;
            }
        }
        v3 = (struct s_141830d00_32 *)sub_1452503a0(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 1;
        } else {
            v5 = v3->f0xd0_32 << 21;
            v4 = (v5 != 0x22400000) & (v5 != 0x23000000);
        }
    } else {
        v4 = (uint8_t)v2 ^ 1;
    }
    return v4;
}
