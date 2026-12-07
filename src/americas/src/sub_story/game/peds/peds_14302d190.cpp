#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/peds/peds_1426fb0d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_14302d190(struct s_14302d190_0 *a1, struct s_14302d190_1 *a2, struct s_14302d190_2 *a3, struct class_146231320 *a4)
{
    uint32_t v1, v2, v4, v7, v8;
    uint64_t v3;
    struct s_14302d190_32 *v5;
    struct s_14302d190_33 *v6;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a0[32];

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((int32_t)a3->f0x100_32 > 0 || (a3->f0x10c_8 & 1) != 0) {
        if (a2 == NULL) {
            v1 = a3->f0x8_32;
            v2 = 0;
            goto L_b14;
        }
        v3 = a2->f0x9c_32;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_14302d190_32 *)sub_1450da490(v4);
        if (v5 == NULL || v5->f0xa78_32 == 0) {
            return 0;
        }
        v3 = v4;
    }
    v6 = (struct s_14302d190_33 *)sub_140f5f150(v3);
    if (v6 != NULL) {
        local_b8 = 0;
        sub_142655130(((struct s_142655130_0 *)(local_a0)), v6->f0x10_64, a2, 0, ((uint64_t)(&local_b8)));
        sub_14265a350(((struct s_142658e60_0 *)(local_a0)));
    }
    v1 = a3->f0x8_32;
    if (a2->f0x30_8 != 3) {
        v2 = 0;
    } else {
        sub_14332b840(local_a0, a2);
        v2 = *(uint32_u *)local_a0;
    }
L_b14:
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        sub_143330220(a2);
        if ((a3->f0x10c_8 & 0x10) != 0) {
            if ((uint8_t)sub_144e52860(a1->f0x9c_32) != 0) {
                sub_1414029f0(a1, 75, a1);
            }
        }
    }
    if ((a3->f0x118_8 & 1) == 0) {
        v7 = 0;
    } else {
        v7 = a3->f0x1c8_32;
    }
    if (a4 == NULL) {
        a4 = (struct class_146231320 *)sub_140871a00();
        if (a4 != NULL) {
            ((struct class_146231320 *)(a4))->ctor(a1, a2, v1, a3->f0x10c_16, v2, v7, a3->f0x108_32);
        }
    }
    *(ptr_u *)local_a0 = &local_c0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
    local_c0 = (uint64_t)a4;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
    v8 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((int8_t)a3->f0x10c_8 < 0) {
        return v8;
    }
    VCALL(a3, 1)(a3);
    return v8;
}
