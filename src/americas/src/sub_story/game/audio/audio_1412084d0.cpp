#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412084d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_1412086f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

uint64_t class_1464d5d70::vf162()
{
    struct s_1412084d0_35 *v1;
    uint8_t v2, v3, v4, v5, v12;
    struct s_1412084d0_36 *v6;
    uint32_t v7, v10, v13, v17, v18;
    struct s_1412084d0_34 *v8;
    struct s_1412084d0_38 *v9;
    struct s_1412084d0_32 *v11;
    struct s_1412084d0_33 *v14;
    struct s_140079270_0 *v15;
    uint64_t v16;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   != 0) {
        v1 = (struct s_1412084d0_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
        if (v1 == NULL) {
            v2 = this->f0x9a4_8 & 0xef;
            v3 = 0;
        } else {
            v4 = (this->f0x9a4_8 & 0xef) | (v1->f0x9a4_8 & 0x10);
            this->f0x9a4_8 = v4;
            v2 = v4;
            v3 = v1->f0x9a4_8 & 0x20;
        }
        v5 = (v2 & 0xdf) | v3;
    } else {
        v5 = this->f0x9a4_8;
    }
    this->f0x9a4_8 = v5 & 0xfd;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   != 0) {
        if (this->f0x70_32 != 7) {
            v6 = (struct s_1412084d0_36 *)sub_144fa4640(this->f0x58_32);
            if (v6 != NULL && v6->f0x30_8 == 2) {
                v7 = *(uint32_u *)(v6->f0x20_64 + 92);
                v8 = (struct s_1412084d0_34 *)sub_144fc6490(v7);
                if ((uint8_t)(uint64_t)v8 != 0) {
                    return (uint64_t)v8;
                }
                v8 = (struct s_1412084d0_34 *)sub_144fc64b0(v7);
                if ((uint8_t)(uint64_t)v8 != 0) {
                    return (uint64_t)v8;
                }
            }
            v9 = (struct s_1412084d0_38 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
            if (v9 == NULL) {
                this->f0x9a4_8 = this->f0x9a4_8 | 2;
            } else {
                v10 = v9->f0x70_32;
                if (v10 == 23 || v10 == 26) {
                    return v10;
                }
                if ((uint8_t)sub_144f9fed0(v9) == 0 && v9->f0x70_32 != 665) {
                    this->f0x9a4_8 = this->f0x9a4_8 | 2;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
        v11 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v12 = 1;
        if (v11 != NULL) {
            v13 = v11->f0x9c_32;
            v14 = (struct s_1412084d0_33 *)sub_144da10f0(v13);
            if (v14 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 13) != 0) {
                    this->f0x99c_32 = 0;
                    goto L_b13;
                }
            }
            v15 = (struct s_140079270_0 *)sub_144d9f7c0(v13);
            if (v15 != NULL) {
                v12 = (uint8_t)sub_144eea750(v15, 1);
            }
        }
        v16 = sub_144dc06c0(this->f0x99c_32);
        if (v12 != 0 || (uint32_t)v16 <= 749) {
            if ((uint8_t)sub_1412086f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_146488ca0 *)(this)), 1, 1) != 0) {
                this->f0x99c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
L_b13:
    v8 = (struct s_1412084d0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7298c29);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v17 = v8->f0x70_32 - 2;
    if (v17 > 4) {
        return v17;
    }
    v18 = *(uint32_u *)&g_14ab73138;
    this->f0x9a0_32 = v18;
    return v18;
}
