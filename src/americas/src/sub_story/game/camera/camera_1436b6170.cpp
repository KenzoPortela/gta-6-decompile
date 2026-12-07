#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b6170.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1436955c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_1464adfe0::vf50(void *a2)
{
    struct s_1436b6170_33 *v1;
    uint64_t v2;
    struct s_1436b6170_34 *v3;
    uint16_t v4;

    v1 = (struct s_1436b6170_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 77;
    } else {
        v3 = (struct s_1436b6170_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 132);
        if (v3 == NULL) {
            v2 = 65;
        } else {
            v4 = v3->f0x908_32;
            if ((v4 >> 12) & 1) {
                return 562;
            }
            if (sub_144f200a0(this->f0x58_32) == 0) {
                v2 = 33;
            } else {
                if ((v4 >> 8) & 1) {
                    return 501;
                }
                if (v3->f0x918_32 == 0) {
                    v2 = 460;
                } else {
                    if ((this->f0xdc_8 & 0x10) == 0) {
                        return this->vt->vf74(this, a2);
                    }
                    v2 = 1;
                }
            }
        }
    }
    return v2;
}
