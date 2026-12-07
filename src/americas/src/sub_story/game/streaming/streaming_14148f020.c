#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_1464e9db0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_14148f040(*(uint64_u *)a2) != 0 ? (uint32_t)1 : 241;
    return v1;
}

int8_t sub_14148f040(struct s_14148f040_0 *a1)
{
    struct s_14148f040_32 *v1;
    void *v2;
    struct s_1450aa8f0_0 *v3;
    uint64_t v4, v6, v8, v11, v15;
    struct s_14148f040_33 *v5;
    uint8_t v7;
    struct s_14148f040_34 *v9;
    struct s_1450aa8f0_0 *v10;
    uint32_t v12;
    struct s_14148f040_35 *v13;
    int32_t v14;
    struct s_14148f040_36 *v16;

    v1 = (struct s_14148f040_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1 + 5136;
    v3 = (struct s_1450aa8f0_0 *)sub_1450975b0(v2, 0);
    if (v3 != NULL) {
        v4 = sub_1450aa7c0(v3, 0xffffffff);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (struct s_14148f040_33 *)sub_1450975b0(v2, 1);
    if (v5 != NULL) {
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 40) + 16) + 841) & 4) == 0) {
            v6 = sub_1450aa7c0(v5, 0xffffffff);
            v7 = 1;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
        }
    }
    v8 = sub_144ef6280(a1->f0x9c_32);
    v9 = (struct s_14148f040_34 *)sub_144f3f430(v1->f0x1420_64, v1->f0x14c0_32);
    v10 = (struct s_1450aa8f0_0 *)sub_140b1c590(v1->f0x1420_64, v1->f0x14c0_32);
    if (v10 != NULL) {
        v11 = sub_1450aa7c0(v10, 0xffffffff);
        if (v9 != NULL) {
            if ((uint8_t)v11 != 0 && v9->f0x1c_8 == 0) {
                v7 = 1;
                if (v8 == 0) {
                    return v7;
                }
                if ((*(uint8_t *)(v8 + 102) & 1) == 0 && (*(uint8_t *)(v8 + 242) & 1) == 0) {
                    return v7;
                }
            }
        }
    }
    v12 = a1->f0x9c_32;
    v13 = (struct s_14148f040_35 *)sub_144da10f0(v12);
    if (v13 != NULL) {
        if ((v13->f0x3c2_8 & 0x10) != 0) {
            v14 = v13->f0x3b8_32;
            if (v14 >= 1) {
                v15 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v13 + (v15 << 2) + 850) << 16 == 0x1540000) break;
                    v15 = v15 + 1;
                    if ((uint64_t)v14 == v15) goto L_b7;
                }
                v4 = sub_144f3ea40(v13->f0x650_64, 340);
                if (v4 != 0) {
                    return 1;
                }
            }
        }
    }
L_b7:
    v16 = (struct s_14148f040_36 *)sub_144eda820(v12);
    if (v16 != NULL) {
        return (v16->f0x13_8 & 0x10) >> 4;
    }
    return 0;
}
