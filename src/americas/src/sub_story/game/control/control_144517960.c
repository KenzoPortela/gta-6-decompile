#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_144517960(uint8_t a1, struct s_1402a6520_1 *a2)
{
    struct s_144517960_32 *v1;
    uint32_t v2, v8, v10, v11, v12;
    struct s_144517960_33 *v3;
    struct s_144517960_34 *v4;
    struct s_144517960_35 *v5;
    struct s_14014da20_0 *v6;
    struct s_144517960_36 *v7;
    struct s_144517960_37 *v9;

    v1 = (struct s_144517960_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144517960_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144517960_34 *)sub_145440e00(v3->f0x1e0_64, v3->f0x3f0_64);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fecb0(v4->f0x48_32, 32) == 0) {
        return 0;
    }
    v5 = (struct s_144517960_35 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v2, 32);
    if (v5 != NULL) {
        v6 = (struct s_14014da20_0 *)v5->f0x10e8_64;
        if (v6 != NULL) {
            v7 = (struct s_144517960_36 *)sub_14501bb00(v6, 0, 0);
            if (v7 != NULL) {
                if ((uint8_t)sub_1414aab60(v7->f0x9c_32) != 0) {
                    sub_1402a6520(v7, a2, 2);
                    return 1;
                }
                return 0;
            }
        }
    }
    if ((uint8_t)sub_145311e80((void *)v3 + 1952) != 0) {
        v8 = v3->f0x7c8_32;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        v10 = v8 & 0x1ffff;
        v11 = v9->f0x30_32;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v7 = (struct s_144517960_36 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0);
        sub_1402a6520(v7, a2, 2);
        return 1;
    }
    return 0;
}
