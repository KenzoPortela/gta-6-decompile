#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/network/network_14121dde0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_140536190(struct s_140536190_0 *a1)
{
    struct s_140536190_32 *v1;
    struct s_140536190_33 *v2;
    uint32_t v3;
    struct s_140536190_34 *v4;
    struct s_140536190_35 *v5;
    struct s_140536190_36 *v6;
    struct s_140536190_37 *v7;
    struct s_14121dde0_0 *v8;

    v1 = (struct s_140536190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140536190_33 *)a1->f0x118_64;
    if (v2 == NULL) {
        return;
    }
    sub_140fe2110(v1, v2);
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_140fdfc60(v3) == 0) {
        return;
    }
    v4 = (struct s_140536190_34 *)sub_1450e1520(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140536190_35 *)v4->f0x90_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140536190_36 *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140536190_37 *)v6->f0x28_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_140fe1230(v1, v7->f0x10_64, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            v8 = (struct s_14121dde0_0 *)sub_144ec2d10(v2->f0x9c_32);
            if (v8 != NULL) {
                sub_14121dde0(v8, 0); return;
            }
        }
    }
    return;
}
