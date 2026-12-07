#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8ff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe30.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_1443412e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"

uint64_t class_1463b5c60::vf52(uint8_t a2)
{
    struct s_141564050_0 *v1;
    struct s_142f8ff80_33 *v2;
    uint64_t v3, v7, v8, v9;
    struct s_1443412e0_0 *v4;
    struct s_1410142c0_0 *v5;
    struct s_142f8ff80_32 *v6;
    struct s_142f8ff80_34 *v10;
    struct s_1412f1610_0 *v11;

    if ((this->f0x2942_8 & 1) == 0) {
        if (a2 == 0 && (this->f0x19_8 & 0x20) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   == 0) goto L_b7;
        }
        if ((uint8_t)sub_142f7b0a0(this) == 0) {
            this->vt->vf108(this, __noarg);
        } else if ((uint8_t)sub_142f9fe30(((void *)(this->f0x2298_64))) == 0) {
            v1 = (struct s_141564050_0 *)this->vt->vf10(this);
            if (v1 != NULL) {
                v2 = (struct s_142f8ff80_33 *)sub_141564050(v1);
                if (v2 != NULL) {
                    v3 = v2->f0x7f0_64;
                    if (!((v3 >> 21) & 1)) {
                        v2->f0x7f0_64 = v3 | 0x200000;
                    }
                    this->f0x2942_8 = this->f0x2942_8 | 1;
                }
            }
        } else {
            this->vt->vf108(this, __noarg);
        }
    }
L_b7:
    if ((this->f0x2942_8 & 0x20) != 0) {
        v4 = (struct s_1443412e0_0 *)this->f0x28_64;
        if (v4 != NULL) {
            sub_1443412e0(v4);
        }
    }
    if ((this->f0x10_8 & 1) == 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf52(a2);
    }
    v5 = (struct s_1410142c0_0 *)this->vt->vf10(this);
    if ((uint8_t)sub_141290530(v5) != 0) {
        v6 = (struct s_142f8ff80_32 *)sub_141564050(v5);
        if (v6 != NULL) {
            v7 = v6->f0x318_64;
            if ((this->f0x10_8 & 1) != 0) {
                v8 = this->f0x28_64;
            } else {
                v8 = sub_14134d000(this);
            }
            if (v7 == v8) {
                sub_141a8c4b0(v6, 0);
                sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v6)) + 856)), 0);
                v9 = v6->f0x7f0_64;
                if ((v9 >> 51) & 1) {
                    v6->f0x7f0_64 = v9 & 0xfff7ffffffffffff;
                }
                v6->f0x380_32 = 0xbf800000;
            }
        }
        sub_1410142c0(v5);
    }
    v10 = (struct s_142f8ff80_34 *)sub_14134d000(this);
    if (v10 != NULL) {
        v11 = (struct s_1412f1610_0 *)sub_1450bb780(v10->f0x9c_32);
        if (v11 != NULL) {
            sub_1412f1610(v11, 0xdd2bc8b7);
        }
    }
    if ((this->f0x19_8 & 0x20) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf106)(this)   == 0) {
            return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf52(a2);
        }
    }
    sub_142fa0f00(this);
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf52(a2);
}
