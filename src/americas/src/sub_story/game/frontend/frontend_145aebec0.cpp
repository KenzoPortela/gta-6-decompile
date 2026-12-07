#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aebec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3ec70.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1463f9720::vf10(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    bool v1;
    struct s_14182d290_0 *v2;
    struct s_141d3ed70_0 *v3;
    uint64_t v4, v9, v11, v13;
    uint32_t v5, v8;
    struct s_145aebec0_32 *v6;
    int32_t v7;
    struct s_145aebec0_33 *v10;
    struct s_145aebec0_34 *v12;
    uint32_t local_2c;

    if (a3 == NULL) {
        return;
    }
    v1 = a2 == NULL;
    if (!v1) {
        v2 = (struct s_14182d290_0 *)sub_144fa4a90(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_14182d290(v2, a3) != 0) {
                return;
            }
        }
    }
    v3 = (struct s_141d3ed70_0 *)sub_141d3ec70(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141d3ed70(v3, a2, this) == 0) {
        return;
    }
    v4 = sub_141d3ece0(this, a2);
    v5 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        v6 = (struct s_145aebec0_32 *)sub_144da10f0(v5);
        if ((v6->f0x3c3_8 & 4) != 0) {
            v7 = v6->f0x3b8_32;
            if (v7 < 1) {
                this->vt->vf13(this);
                v8 = a3->f0x9c_32;
            } else {
                v9 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v9 << 2) + 850) << 16 == 0x15a0000) {
                        v8 = v5;
                        break;
                    }
                    v9 = v9 + 1;
                    if ((uint64_t)v7 == v9) {
                        this->vt->vf13(this);
                        v8 = a3->f0x9c_32;
                        break;
                    }
                }
            }
        } else {
            this->vt->vf13(this);
            v8 = a3->f0x9c_32;
        }
    } else {
        v8 = v5;
    }
    if ((uint8_t)sub_144da28f0(v8) == 0) {
        return;
    }
    v10 = (struct s_145aebec0_33 *)sub_140081790((uint32_t)v4);
    if (v10 == NULL) {
        return;
    }
    if (v1) {
        v11 = 0;
    } else {
        v12 = (struct s_145aebec0_34 *)sub_144eaa5c0(a2->f0x9c_32);
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = ((uint64_t)(sub_140d0ef20(v12->f0x2020_32)));
        }
    }
    sub_140f0d1b0(((struct s_1401d85a0_36 *)(v10->f0x10_64)), &local_2c);
    v13 = this->vt->vf13(this);
    sub_143332500((uint32_t)v13, local_2c, v11, a2); return;
}
