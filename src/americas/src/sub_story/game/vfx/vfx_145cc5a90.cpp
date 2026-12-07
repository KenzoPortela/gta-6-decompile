#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc5a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_14626fc80::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888210_1 *v1;
    struct s_145cc5a90_32 *v2;
    uint32_t v3;
    struct s_145cc5a90_35 *v4;
    struct s_145cc5a90_34 *v5;
    uint64_t v6;
    uint32_t local_38;
    uint32_t local_34;

    a3->f0x0_32 = 14;
    v1 = (struct s_140888210_1 *)this->vt->vf61(this);
    if (v1 != NULL) {
        sub_140888210(a3, v1);
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
    }
    v2 = (struct s_145cc5a90_32 *)sub_1408866d0(this);
    if (v2 == NULL) {
        a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)(sub_141035530(v2->f0x9c_32))) + 4);
    sub_140019da0(v3, &local_34);
    if (local_34 != 0x2335d2e1) {
        sub_140019da0(v3, &local_38);
        if (local_38 != 0xcef2385b) goto L_b5;
    }
    a3->f0x0_32 = 20;
    v4 = (struct s_145cc5a90_35 *)sub_1414fc240(v2->f0x9c_32, 0);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v4);
        sub_140888210(a3, v4);
    }
L_b5:
    v5 = (struct s_145cc5a90_34 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v5 == NULL) {
        v2 = (struct s_145cc5a90_32 *)v5;
    } else {
        v6 = sub_144e238f0(v5->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            v2 = (struct s_145cc5a90_32 *)sub_140082c90(v2, 14, v5);
            if ((uint32_t)(uint64_t)v2 == 0) {
                a3->f0x6_8 = a3->f0x6_8 | 8;
            }
        } else {
            v2 = (struct s_145cc5a90_32 *)v6;
        }
    }
    a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
    return (uint64_t)v2;
}
