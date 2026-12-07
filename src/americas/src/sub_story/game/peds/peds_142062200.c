#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/task/ai_1438ae800.h"
#include "americas/src/sub_story/game/task/ai_1438ae890.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_142062200(struct class_14651a0e0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v6, v8;
    struct s_140bea3d0_0 *v2;
    struct s_142062200_32 *v3;
    uint64_t v7, v9;
    struct s_142062200_33 *v10;
    struct s_142062200_35 *v11;

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14a02ceb0;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140bea3d0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1451e71c0(v2) != 0) {
        v7 = sub_140eccea0(a1, 0);
        v8 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
        v9 = sub_1438ae800(a1->f0x14c_32);
        if ((int32_t)v9 < (int32_t)a1->f0x11c_32) {
            return 0;
        }
        if (a1->f0x384_32 == 0) {
            a1->f0x384_32 = *(uint32_u *)&g_14abbef40;
        }
        if ((uint8_t)sub_1438adde0(a1) != 0) {
            return 0;
        }
        v10 = (struct s_142062200_33 *)sub_140bea3d0(v2);
        if (v10 == NULL) {
            sub_1438ae890(a1);
            return (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(a1->f0x210_64 + 48) != 0);
        }
        v11 = *(ptr_u *)(v10->f0x8_64 + 88);
        if ((uint8_t)sub_145309330(v11->f0xc_32, v11->f0x10_64) != 0) {
            if ((uint8_t)sub_1438ae3d0(a1) == 0) {
                return v8;
            }
            if ((uint8_t)sub_140e009d0(a1) != 0) {
                return v8;
            }
            a1->f0x381_8 = 1;
            return 0;
        }
        sub_1438ae890(a1);
        return (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(a1->f0x210_64 + 48) != 0);
    }
    a1->f0x381_8 = 0;
    return 0;
}
