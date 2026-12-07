#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036c40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

int8_t sub_142036c40(uint32_t a1, uint64_t a2)
{
    struct s_142036c40_32 *v1;
    struct s_142036c40_33 *v2;
    struct s_142036c40_34 *v3;
    uint64_t v4, v9;
    uint32_t v5;
    struct s_142036c40_35 *v6;
    uint8_t v7, v8;
    uint128_t v10, v11;
    struct s_142036c40_37 *v12;
    struct s_142036c40_38 *v13;
    uint32_t local_4c;

    v1 = (struct s_142036c40_32 *)sub_144e24670(a1);
    v2 = (struct s_142036c40_33 *)sub_144f584d0(v1->f0x130_32, v1->f0x1c8_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142036c40_34 *)sub_144f8cb60(v2->f0x50_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = 1;
    for (;;) {
        v5 = v3->f0x9c_32;
        if ((uint8_t)sub_144ee7290(v5) == 0) break;
        v6 = (struct s_142036c40_35 *)sub_144eb35a0(v3->f0x30_8, v5);
        if (v6 == NULL) {
            v7 = 0;
        } else if (sub_144f4a7f0(v6->f0xec_32) == a2) {
            v7 = (v6->f0x16c_32 != -1) & (v6->f0x198_8 == 3);
        } else {
            v7 = 0;
        }
        v8 = v3->f0x30_8;
        v9 = sub_144dd12a0(v8, v3->f0x9c_32, &local_4c);
        if ((uint8_t)v9 == 0) {
            v10 = 0;
        } else {
            v9 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8);
            v10 = *(uint128_t *)(v9 + ((uint64_t)local_4c << 4));
        }
        v11 = v_fmul32x4(v10, v10);
        if ((~v7 & (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) != 0) {
            return 1;
        }
        v12 = (struct s_142036c40_37 *)sub_144e24670(v3->f0x9c_32);
        v13 = (struct s_142036c40_38 *)sub_144f584d0(v12->f0x130_32, v12->f0x1c8_64);
        if (v13 == NULL) break;
        v3 = (struct s_142036c40_34 *)sub_144f8cb60(v13->f0x50_32);
        if ((((uint32_t)v4 > 4) | (v3 == NULL)) != 1) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return 0;
}
