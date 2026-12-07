#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bed600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/text/text_140c8def0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t class_1463b57f0::vf127()
{
    uint64_t rbx;
    struct s_141bed600_32 *v1;
    struct s_141bed600_33 *v2;
    uint64_t v3, v8, v9, v10, v11;
    uint8_t v4, v5;
    struct s_140c8df00_0 *v6;
    bool v7;
    uint32_t v12;
    struct s_142fbcdb0_3 *v13;
    uint64_t local_90;
    uint8_t local_88[32];

    this->f0x1d_8 = this->f0x1d_8 | 8;
    v1 = (struct s_141bed600_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v1 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_141bed600_33 *)sub_14177cea0(this);
    if ((uint8_t)sub_141290530(v1) == 0) {
        rbx = 0;
    } else {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            if ((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(v1)), v2, ((struct class_1462e6510 *)(v1))) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
                    if ((uint8_t)sub_144f40610(v1->f0x9c_32) != 0) {
                        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_88))->ctor();
                        rbx = (uint32_t)sub_141b472d0(v2, v1, 0, ((struct s_144c31770_35 *)(local_88)));
                        sub_1409edeb0(((struct class_146506700 *)(local_88)));
                    }
                }
            } else {
                rbx = 0;
            }
        }
    }
    v3 = sub_1412ea4e0(this->f0x10_32, this->f0x2940_8);
    v4 = 1;
    if ((uint8_t)v3 == 0) {
        v5 = 1;
    } else if ((((uint8_t)rbx ^ 1) | ((this->f0x19_8 & 0x20) == 0)) != 0) {
        v5 = 1;
    } else if (v2 == NULL) {
        v5 = 1;
    } else if (*(uint8_t *)&g_149e43eae == 0) {
        v5 = 1;
    } else {
        v6 = (struct s_140c8df00_0 *)sub_140d2e5c0(v2->f0x30_8, v2->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
            v4 = 0;
        } else {
            v7 = ((uint64_t)(sub_144de6230(v1->f0x9c_32))) == (uint64_t)v2;
            v8 = sub_140cebc40(((struct class_14632f570 *)(v6)), v1);
            v9 = sub_140c8def0(v6, (uint32_t)v8);
            v5 = v9;
            v4 = v7 & (uint8_t)v9;
        }
    }
    if ((this->f0x2949_8 & 0x40) != 0) {
        v10 = sub_14177cea0(this);
        if (((uint64_t)(sub_144de6230(v1->f0x9c_32))) != v10) {
            *(ptr_u *)local_88 = &local_90;
            *(ptr_u *)&local_88[8] = (void *)sub_142f88160;
            *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
            local_90 = (uint64_t)v1;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_88)));
        }
    }
    if (v5 != 0) {
        sub_142fbcac0(this);
    }
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)rbx != 0) {
        rbx = ((uint64_t)(sub_144de6230(v1->f0x9c_32)));
        if (rbx == sub_14177cea0(this)) {
            sub_142fbcd40(this);
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v11 = this->vt->vf36(this, 0);
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    v13 = (struct s_142fbcdb0_3 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v13 == NULL) {
        return v12;
    }
    sub_142fbcdb0(this, v1, ((struct s_1400016d0_33 *)(sub_14177cea0(this))), v13);
    return v12;
}
