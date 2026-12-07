#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/renderer/renderer_14467b4c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"

int8_t sub_140b2ce50(struct class_14665f830 *a1, struct s_140b2ce50_1 *a2, struct s_140b2cf10_2 *a3)
{
    struct s_140b2ce50_32 *v1;
    struct class_146673230 *v2;
    struct s_140b2ce50_33 *v3;
    void *v4;

    if ((uint8_t)sub_140b2cf10(a1, a2, a3) == 0) {
        return 0;
    }
    v1 = (struct s_140b2ce50_32 *)sub_141169b70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v1->f0x8_64, a3) == 0) {
        if ((uint8_t)sub_14570d680(v1, a3) == 0) {
            return 0;
        }
    }
    v2 = (struct class_146673230 *)sub_14467b4c0(a2, a3);
    if (v2 != NULL) {
        v3 = (struct s_140b2ce50_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x658_64;
            VCALL(v4, 8)(v4, v2, 1);
            VCALL(&v3->f0x640_64, 5)((void *)v3 + 1600);
            return 1;
        }
    }
    return 0;
}

int32_t sub_140b2cf10(struct class_14665f830 *a1, struct s_140b2cf10_1 *a2, struct s_140b2cf10_2 *a3)
{
    uint32_t v1, v3, v5, v8, v12;
    struct s_140b2cf10_32 *v2;
    struct s_140b2cf10_33 *v4;
    struct s_144f01450_0 *v6;
    uint64_t v7;
    struct s_140b2cf10_34 *v9;
    struct s_140b2cf10_35 *v10;
    struct s_140b2cf10_36 *v11;
    uint32_t local_2c;

    if ((int8_t)a1->f0x35c_8 < 0) {
        return 0;
    }
    if ((uint8_t)sub_140b2d0b0(a2->f0x9c_32) == 0) {
        return 0;
    }
    sub_1401331f0(&local_2c, a2);
    v1 = local_2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140b2cf10_32 *)sub_140c5f790(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x70_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149e40a68;
    if (sub_141c39670(v4->f0x168_64, v4->f0x170_16, v3) == 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if ((a1->f0x342_8 & 0x40) != 0) {
        v6 = (struct s_144f01450_0 *)sub_144f013e0(v5);
        if (v6 != NULL) {
            if (sub_144f01450(v6) != 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_144e92640(sub_144da10f0(v5) + 288, 451) != -1) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140cd9b60)(v5, 195)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v7 = sub_144f68b80(a3->f0x9c_32);
    if (v7 != 0) {
        v8 = *(uint32_u *)sub_140081740(v7, v1);
        v9 = (struct s_140b2cf10_34 *)sub_1452fb8a0(v8, 0);
        if (v9 != NULL) {
            if ((uint8_t)sub_1401337d0(v9->f0x2b50_32, v1) != 0) {
                return 0;
            }
        }
    }
    v10 = (struct s_140b2cf10_35 *)sub_144ef6380(a2->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_140b2cf10_36 *)v10->f0x40_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_140674cd0(v11->f0x7d0_32, v11->f0x7d8_64, a3) != 0) {
                v12 = (uint32_t)sub_140f8e930(a2, a3);
                return v12;
            }
        }
    }
    return 0;
}

int8_t sub_140b2d0b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1452e3b70(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1 >> 7;
    }
    return v2;
}
