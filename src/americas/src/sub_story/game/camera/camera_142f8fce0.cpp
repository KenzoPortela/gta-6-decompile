#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8fce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void class_1463b5c60::vf49(uint64_t a2, uint8_t a3, uint128_t a4)
{
    struct s_142fa0bc0_2 *v1;
    struct s_142f8fce0_32 *v2, *v3;
    uint128_t v4;
    struct s_142f8fce0_33 *v5;
    uint32_t v6, v15, v16;
    uint64_t v7;
    struct s_142f8fce0_34 *v8;
    float v9, v13, v14, v17;
    struct s_142f8fce0_35 *v10;
    struct s_142f8fce0_36 *v11;
    bool v12;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf49((uint64_t)(0), (uint64_t)(0));
    if ((((this->f0x2942_8 & 2) >> 1) | a3) == 0) {
        v1 = (struct s_142fa0bc0_2 *)sub_142f91360(((void *)(this->f0x2298_64)));
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   == 0) {
            this->f0x2942_8 = this->f0x2942_8 | 2;
        } else if ((uint8_t)sub_142fa0bc0((uint8_t)this->f0x10_32, (uint8_t)this->f0x2940_16, v1) == 0) {
            this->f0x2942_8 = this->f0x2942_8 | 2;
        } else if ((uint8_t)sub_142fa0bf0(this) == 0) {
            sub_142fa7930(this, 0);
            this->f0x2942_8 = this->f0x2942_8 | 2;
        } else {
            v2 = (struct s_142f8fce0_32 *)this->f0x2a70_64;
            if (v2 == NULL || v2->f0x2b0_64 == 0) {
                sub_142fa7930(this, 1);
            }
        }
    }
    v3 = (struct s_142f8fce0_32 *)this->f0x2a70_64;
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v4);
        sub_1430de420(((struct s_14151d2b0_0 *)(v3)), v4);
    }
    if ((this->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_142f8fce0_33 *)this->vt->vf10(this);
    if (v5 != NULL) {
        if ((uint8_t)sub_141290530(v5) != 0) {
            v6 = v5->f0x9c_32;
            v7 = ((uint64_t)(sub_144de6230(v6)));
            if (v7 == this->f0x28_64) {
                v8 = (struct s_142f8fce0_34 *)sub_1450da490(v6);
                if (v8 != NULL) {
                    if (((as_f32((uint32_t)a4) >= 0.0f) & a3) != 0) {
                        v9 = as_f32((uint32_t)a4);
                    } else {
                        v10 = (struct s_142f8fce0_35 *)sub_141fed240(((struct s_14006a130_0 *)(this->f0x80_64)));
                        if (v10 == NULL) goto L_b15;
                        v9 = v10->f0x5c_f32;
                    }
                    if (v9 >= 0.0f) {
                        v11 = (struct s_142f8fce0_36 *)sub_142f91360(((void *)(this->f0x2298_64)));
                        v12 = v11 == NULL;
                        if (v12) {
                            v13 = 1.0f;
                            v14 = 1.0f;
                        } else {
                            v13 = v11->f0x3a8_f32;
                            v14 = as_f32(v11->f0x3ac_32);
                        }
                        if (!(v13 >= 0.0f) || !(v9 >= v13)) {
                            if (v9 >= v14) {
                                v15 = 512;
                                v8->f0x58_32 = v8->f0x58_32 | v15;
                            }
                        } else {
                            v16 = 16;
                            v8->f0x58_32 = v8->f0x58_32 | v16;
                        }
                        if (!v12) {
                            v17 = v11->f0x3b0_f32;
                            if (v17 >= 0.0f) {
                                sub_1430446d0(v5, v17);
                            }
                        }
                    }
                }
            }
        }
    }
L_b15:
    if ((this->f0x2943_8 & 8) == 0) {
        sub_142fb0c90(this);
        this->f0x2943_8 = this->f0x2943_8 | 8;
    }
    return;
}
