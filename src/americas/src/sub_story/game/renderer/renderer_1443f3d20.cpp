#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f3d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f3cb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

int32_t class_14661aef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f3d20_32 *v1;
    uint32_t v2, v9, v10, v13, v21;
    struct s_1443f3d20_33 *v3;
    struct s_1443f3d20_34 *v4;
    uint8_t v5;
    uint64_t v6, v17, v20;
    struct s_1443f3d20_35 *v7;
    struct s_1443f3d20_37 *v8;
    struct s_140e61b80_0 *v11;
    struct s_1443f3d20_40 *v12;
    struct s_1443f3d20_38 *v14;
    uint16_t v15;
    struct s_1443f3d20_39 *v16, *v18;
    int64_t v19;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1443f3d20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v2, 1, 0) == 0) {
        return 0;
    }
    v3 = (struct s_1443f3d20_33 *)sub_144eda700(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_14161e160(&local_3c, v2);
    v4 = (struct s_1443f3d20_34 *)sub_1404502a0(local_3c);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x10_32 == 1) {
        v5 = 0;
        v6 = 0;
    } else if ((uint8_t)sub_144da28f0(v2) == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_1443f3d20_35 *)sub_144e6ea00(a2, 1);
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v1->f0x9c_32) + 288)), 133) == -1) {
            v5 = 0;
            v6 = 0;
        } else {
            sub_141777370(&local_40, v7);
            v5 = local_40 == 0x9daa7ccb;
            v8 = (struct s_1443f3d20_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7->f0x9c_32) + 1616))), 407);
            if (v8 == NULL) {
                v6 = 0;
            } else {
                if ((v8->f0xd0_32 & 0x1fc0000) == 0x80000) {
                    return 1;
                }
                v6 = 1;
            }
        }
    }
    v9 = v1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v9) == 0) {
        v10 = v3->f0x10c90_32;
        if (v10 != 0) {
            v11 = (struct s_140e61b80_0 *)v4->f0x0_64;
            if (v11 != NULL) {
                v12 = (struct s_1443f3d20_40 *)sub_140e61b80(v11, v10);
                if (v12 != NULL) {
                    return (v6 & 0xffffffffffffff00) | v12->f0x24_8;
                }
            }
        }
    } else {
        v13 = v3->f0x10888_32;
        if (v13 == 0) {
            return 0;
        }
        v14 = (struct s_1443f3d20_38 *)v4->f0x8_64;
        if (v14 == NULL) {
            return 0;
        }
        v15 = v14->f0x18_16;
        if (v15 == 0) {
            return 0;
        }
        v16 = (struct s_1443f3d20_39 *)v14->f0x10_64;
        v17 = v15;
        v18 = v16;
        v19 = v15;
        do {
            v17 = v17 >> 1;
            v20 = v17 * 240;
            if (*(uint32_u *)(((char *)((void *)v18)) + v20) < v13) {
                v17 = ~v17 + v19;
                v18 = ((struct s_1443f3d20_39 *)(((char *)((void *)v18)) + 240 + v20));
            }
            v19 = v17;
        } while (v19 > 0);
        if ((uint64_t)v18 != (uint64_t)v16 + (uint64_t)v15 * 240 && v18->f0x0_32 == v13 && ((v5 | v18->f0x65_8) & 1) != 0) {
            v21 = (v6 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)sub_1452f5830(v9) & 2) == 0);
            return v21;
        }
    }
    return 0;
}
