#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

int32_t sub_140e80b60(struct s_140e80b60_0 *a1)
{
    struct s_140e80b60_32 *rbx;
    uint32_t v1, v3, v12;
    uint64_t v2, v8;
    struct s_140e80b60_33 *v4;
    uint8_t v5;
    struct s_140e80b60_34 *v6;
    struct s_14014e780_0 *v7;
    struct s_140e80b60_35 *v9;
    struct s_140e80b60_36 *v10;
    struct s_14501bd50_0 *v11;
    uint64_t local_30;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        rbx = (struct s_140e80b60_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(v2 + 132) & 0x10) != 0 || (*(uint8_t *)(v2 + 272) & 0x10) != 0) {
            return (uint64_t)rbx;
        }
        if ((*(uint8_t *)(v2 + 142) & 1) != 0 || (*(uint8_t *)(v2 + 282) & 1) != 0) {
            if ((uint8_t)sub_1451ac320(v1) != 0) {
                return (uint64_t)rbx;
            }
            v3 = a1->f0x9c_32;
        } else {
            v3 = v1;
        }
    }
    v4 = (struct s_140e80b60_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        rbx = (struct s_140e80b60_32 *)v4->f0x10c8_64;
        if (((rbx == NULL) | ((uint8_t)sub_14501be10(v3) ^ 1)) == 0) {
            v5 = (uint8_t)sub_14501bbd0(rbx->f0x14f0_32, rbx->f0x1540_8);
        } else {
            v5 = 0;
        }
    }
    v6 = (struct s_140e80b60_34 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_14014e780_0 *)v6->f0x10e8_64;
        if (((v7 == NULL) | v5) == 0) {
            v8 = sub_14501bb20(v7, 0, 0);
            rbx = (struct s_140e80b60_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            if ((uint8_t)v8 != 0) {
                return (uint64_t)rbx;
            }
            if ((uint8_t)sub_14014e780(v7) != 0) {
                return (uint64_t)rbx;
            }
            if ((uint8_t)sub_14501bbb0(v7, 0, 0) != 0) {
                return (uint64_t)rbx;
            }
            v3 = a1->f0x9c_32;
        }
    }
    v9 = (struct s_140e80b60_35 *)sub_144da6540(v3);
    if (v9 != NULL) {
        v10 = (struct s_140e80b60_36 *)v9->f0x10a8_64;
        if (v10 != NULL) {
            if ((v10->f0xcb3_8 & 0x10) != 0) {
                rbx = (struct s_140e80b60_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                if ((uint8_t)sub_1440f7ec0() == 0) {
                    return (uint64_t)rbx;
                }
            }
        }
    }
    if (v5 == 0) {
        if ((uint8_t)sub_1451ac320(v3) == 0) {
            rbx = NULL;
            return (uint64_t)rbx;
        }
    }
    rbx = (struct s_140e80b60_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
    v11 = (struct s_14501bd50_0 *)sub_1450718b0(a1, 1);
    if (v11 == NULL) {
        rbx = NULL;
        return (uint64_t)rbx;
    }
    sub_14501bd50(v11, &local_30);
    v12 = *(uint32_u *)&g_14a9b3f50;
    if (!(as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_30), v12)) > 1e-6f)) {
        rbx = NULL;
        return (uint64_t)rbx;
    }
    return (uint64_t)rbx;
}
