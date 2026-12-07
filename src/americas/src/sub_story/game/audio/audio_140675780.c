#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140675780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_140675970.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_143793920.h"
#include "americas/src/sub_story/game/peds/peds_143793940.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/stats/stats_145897990.h"

int32_t sub_140675780(struct s_140675780_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    if ((v1 & 1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    if (((uint8_t)v1 & 2) != 0) {
        if ((uint8_t)sub_140675970(a1, (uint8_t)((v1 >> 12) & 1)) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    if (((uint8_t)v2 & 4) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140ea43e0(a1, 1) != 0) {
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        if ((uint8_t)sub_143793920(a1->f0x9c_32) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        if ((uint8_t)sub_143793940(a1->f0x9c_32) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 8) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1406758f0(a1, 1) != 0) {
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        if ((uint8_t)sub_145897990(a1) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((int8_t)v2 <= -1) {
        if ((uint8_t)sub_1406758b0(a1->f0x9c_32) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 8) & 1) {
        if ((uint8_t)sub_1406758d0(a1->f0x9c_32) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 11) & 1) {
        v3 = sub_1406db410(a1->f0x9c_32);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

int8_t sub_1406758b0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)sub_1452f5830(a1) >> 7;
    return v1;
}

int8_t sub_1406758d0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1452f5830(a1) + 1) & 1;
    return v1;
}

int8_t sub_1406758f0(struct s_1406758f0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1406758f0_32 *v3;
    uint16_t v4;
    struct s_1406758f0_33 *v5;
    struct s_1406758f0_34 *v6;

    v1 = sub_1452f5830(a1->f0x9c_32);
    v2 = (*(uint8_t *)v1 & 8) >> 3;
    if ((a2 | v2) != 0) {
        return v2;
    }
    v3 = (struct s_1406758f0_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 2) != 0) {
        v4 = v3->f0x24_16;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14ab83d78;
            v6 = (struct s_1406758f0_34 *)sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, v4);
            if (v6 != NULL) {
                if (((uint32_t)v6->f0x38_16 & 0x440) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
