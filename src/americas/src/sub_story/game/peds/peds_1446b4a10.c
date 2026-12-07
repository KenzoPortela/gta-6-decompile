#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b4a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_1446cd6d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1446b4a10(struct class_14666b350 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1446b4a10_32 *v1;
    struct s_1446b4a10_33 *v2;
    struct s_1446b4a10_34 *v3;
    uint64_t v4, v6;
    uint8_t v5;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1446b4a10_32 *)a1->f0x20_64;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 13) {
        v2 = (struct s_1446b4a10_33 *)a1->f0x10_64;
        v3 = (struct s_1446b4a10_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x3b_8 = v3->f0x3b_8 | 8;
            v4 = sub_14134c740(v1, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0);
            v5 = !((v1->f0x150_64 >> 38) & 1) | (uint8_t)v4;
            v3->f0x38_32 = (v3->f0x38_32 & 0xefffffff) | ((uint32_t)v5 << 28);
            if (v5 == 0) {
                if ((uint8_t)sub_140329f40(v2, 0xf9ad1a06) != 0) {
                    if ((uint8_t)sub_140329f40(v2, 0x119f1244) == 0) {
                        *(ptr_u *)local_40 = &local_48;
                        *(ptr_u *)&local_40[8] = (void *)sub_1446cd6d0;
                        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                        local_48 = (uint64_t)v2;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_40);
                    }
                }
            }
            v6 = sub_144e6ea40(v2->f0x9c_32);
            if (v6 == 0) {
                sub_142f85410(v1, 4);
            } else if ((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x3c6916ec2) == 0) {
                sub_142f85410(v1, 4);
            } else if ((int32_t)v3->f0x38_32 <= -1) {
                sub_142f85410(v1, 4);
            }
        }
        if (!(a1->f0xd4_f32 > 5.0f) && (v1->f0xc0_8 & 2) == 0) {
            sub_144ecf9b0();
            return;
        }
    }
    sub_140ecd880(a1, 3);
    sub_144ecf9b0();
    return;
}
