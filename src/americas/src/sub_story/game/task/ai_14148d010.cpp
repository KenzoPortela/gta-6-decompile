#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/camera/camera_140e1ee10.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dbc0.h"
#include "americas/src/sub_story/game/text/text_142149c10.h"
#include "americas/src/sub_story/game/text/text_142149da0.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9bc90.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9bcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9bda0.h"
#include "americas/src/sub_story/game/scene/scene_144c9bdd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/stats/stats_145762d80.h"

int32_t class_1466ff250::vf2(struct class_1463cd830 *a2, struct s_14148cf00_2 *a3)
{
    uint64_t v1, v4, v10, v16, v21, v22, v23, v24;
    uint32_t v2, v7, v9, v13, v14, v25, v26, v28;
    void *v3, *v17, *v19;
    struct s_14148d010_32 *v5;
    uint8_t v6, v18;
    struct s_14148d010_33 *v8;
    int32_t v11;
    struct s_14148d010_34 *v12;
    struct s_14148d010_35 *v15;
    struct s_14148d010_36 *v20;
    struct s_14148d010_37 *v27;
    struct s_14148da30_0 *v29;
    uint8_t local_64[12];
    uint8_t local_58[32];

    v1 = sub_14148d6e0(((struct s_140069d60_32 *)(a3)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    sub_142149c10(this, a2);
    if ((uint32_t)sub_140e1ee10(((struct class_1463cda20 *)(a3->f0x48_64))) != 0) {
        return 1;
    }
    v2 = (uint32_t)sub_142149da0(a3);
    sub_144c9bc90(((struct s_140065f80_16 *)(a3)), v2 == 1);
    if (v2 == 0) {
        v3 = ((char *)((void *)a3)) + 80;
        v4 = sub_14503fa30(((struct s_1403805c0_0 *)(v3)));
        if (v4 != 0) {
            if (this->f0x2d_8 == 0) {
                v5 = (struct s_14148d010_32 *)this->f0x18_64;
                v6 = v5->f0x35_8;
                v7 = v5->f0x38_32;
                if (v6 == 1) {
                    if (this->f0x30_8 == 0) {
                        this->f0x30_8 = 1;
                        sub_144c9bc40(this, a3);
                    }
                }
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = (uint32_t)((v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_64 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                *(uint8_t *)&local_64[4] = v6;
                *(uint32_u *)&local_64[8] = v7;
                *(ptr_u *)local_58 = local_64;
                *(ptr_u *)&local_58[8] = (void *)sub_144c9bcc0;
                *(ptr_u *)&local_58[16] = (void *)sub_140ac0700;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                this->f0x2d_8 = 1;
                return 2;
            }
        }
        v10 = ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf2(a2, ((struct s_140069d60_32 *)(a3)));
        if ((uint32_t)sub_14148d6e0(((struct s_140069d60_32 *)(a3))) != 0) {
            v11 = 1;
            return (uint64_t)((int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11);
        }
        v12 = (struct s_14148d010_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v3)));
        if (v12 == NULL) {
            v11 = 1;
            return (uint64_t)((int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11);
        }
        v13 = v12->f0x9c_32;
        if ((uint8_t)sub_145227370(v13) == 0) {
            if (this->f0x2c_8 != 0) {
                v11 = 1;
                return (uint64_t)((int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11);
            }
            if ((uint8_t)sub_145227370(v13) != 0) {
                v14 = 0x1ffff;
            } else {
                v15 = (struct s_14148d010_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v12, 0x2004b, 0, 1, 5);
                if (v15 == NULL) {
                    v14 = 0x1ffff;
                } else {
                    v16 = v15->f0x70_64;
                    v17 = (void *)(((uint64_t)v15 + 31) & 0xfffffffffffffff0);
                    if (v16 != 0) {
                        ((fn_t)v16)(v17);
                    }
                    if (v17 != NULL) {
                        *(ptr_u *)v17 = this;
                        *(ptr_u *)(((char *)(v17)) + 8) = v12;
                    }
                    v15->f0x60_64 = (uint64_t)sub_144c9bda0;
                    v15->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v15->f0x70_64 = (uint64_t)sub_140004380;
                    v18 = v12->f0x30_8;
                    v19 = (void *)(((uint64_t)v15 + 135) & 0xfffffffffffffff0);
                    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                    v21 = (uint64_t)v12 - v20->f0x0_64;
                    v22 = v20->f0x8_32;
                    v23 = v21 % v22;
                    v24 = v15->f0xb8_64;
                    v25 = (uint32_t)(v21 / v22) & 0x1ffff;
                    v26 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v25 << 2));
                    if (v24 != 0) {
                        ((fn_t)v24)(v19, v23, v22);
                    }
                    if (v19 != NULL) {
                        *(ptr_u *)v19 = this;
                        *(uint32_u *)(((char *)(v19)) + 8) = v25 | (((uint32_t)v18 & 0x1f) << 17) | ((v26 << 5) & 0xffc00000);
                    }
                    v15->f0xa8_64 = (uint64_t)sub_144c9bdd0;
                    v15->f0xb0_64 = (uint64_t)sub_1408d04c0;
                    v15->f0xb8_64 = (uint64_t)sub_140004380;
                    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                    v28 = (uint32_t)(((uint64_t)v15 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                    v14 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                }
            }
            this->f0x28_32 = v14;
            this->f0x2c_8 = 1;
        } else {
            v29 = (struct s_14148da30_0 *)this->f0x8_64;
            if (v29 == NULL) {
                v11 = 1;
                return (uint64_t)((int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11);
            }
            if ((uint8_t)sub_14148da30(v29) != 0) {
                v11 = 0;
                return (uint64_t)((int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11);
            }
            sub_14148dbc0(((struct s_14148da30_0 *)(this->f0x8_64)), 0xff387e65);
        }
        v11 = 1;
        v1 = (int32_t)v10 > v11 ? (uint32_t)v10 : (uint32_t)v11;
    } else {
        v1 = v2;
    }
    return v1;
}
