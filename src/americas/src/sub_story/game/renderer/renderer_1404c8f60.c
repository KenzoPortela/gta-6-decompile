#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404c8f60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5650.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int32_t sub_1404c8f60(struct s_1404c8f60_0 *a1)
{
    struct s_1404c8f60_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_28[32];

    v1 = (struct s_1404c8f60_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x50_64;
        if (((uint8_t)v2 & 0x20) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1451f9a70(v2) != 0) {
            return 0;
        }
    }
    class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_28);
    v3 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
    if (!(as_f32((uint32_t)v3) * as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 150.0f)) {
        v4 = sub_143ae57f0(local_28);
        return v4;
    }
    return 0;
}
