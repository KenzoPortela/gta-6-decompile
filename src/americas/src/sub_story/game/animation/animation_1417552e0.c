#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"

int32_t sub_1417552e0(struct s_1417552e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v8;
    struct s_1417553f0_0 *v2;
    uint64_t v4, v11, v12;
    struct s_1417552e0_32 *v5;
    struct s_1417552e0_33 *v6;
    struct s_1417552e0_34 *v7;
    struct s_1417552e0_35 *v9;
    struct s_1403b5d70_0 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417553f0_0 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        if (a3 == 0) {
            return 0;
        }
        v3 = v1;
    } else {
        if (a2 != 0) {
            if ((uint8_t)sub_1417554b0(v2) != 0) {
                return 0;
            }
        }
        v4 = sub_1417553f0(v2);
        if (((a3 ^ 1) | (uint8_t)v4) != 0) {
            return v4;
        }
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1417552e0_32 *)sub_144da10f0(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1417552e0_33 *)sub_144f3ea40(v5->f0x650_64, 114);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1417552e0_34 *)v6->f0x4c8_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6->f0x5b0_32;
    if (v8 >= v7->f0x10_16) {
        return 0;
    }
    v9 = *(ptr_u *)(v7->f0x8_64 + ((uint64_t)v8 << 3));
    if (v9 == NULL) {
        return 0;
    }
    if ((v9->f0x10_8 & 4) == 0 || (v6->f0xd0_32 & 0xfe000000) != 0xe000000 || (v6->f0xb78_8 & 8) == 0) {
        return 0;
    }
    v10 = (struct s_1403b5d70_0 *)sub_1451cc460(v3);
    if (v10 == NULL) {
        return 0;
    }
    v11 = sub_1406151a0(v6);
    v12 = sub_1403b5d70(v10, (uint32_t)v11);
    if ((uint32_t)v12 != 2) {
        return (v12 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1417553f0(struct s_1417553f0_0 *a1)
{
    uint64_t v1, v4, v6;
    struct s_1417553f0_32 *v2;
    int32_t v3;
    struct s_1417553f0_33 *v5;
    uint32_t v7;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1417553f0_32 *)sub_144da10f0(*(uint32_u *)v1);
    if (v2 != NULL && (v2->f0x3c6_8 & 4) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x720000) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) goto L_b9;
            }
            v5 = (struct s_1417553f0_33 *)sub_144f3ea40(v2->f0x650_64, 114);
            if (v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b9:
    v6 = sub_140d6b8e0(a1);
    if (v6 != 0) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v6 + 14) & 2) != 0) {
            return v7;
        }
        if ((*(uint8_t *)(v6 + 11) & 0x10) == 0) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)v1) != 0) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_1417554b0(struct s_144feb630_0 *a1)
{
    struct s_1417554b0_32 *v1;
    uint64_t v2;
    struct s_1417554b0_33 *v3;
    uint8_t v4;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = sub_144feb630(a1, 0);
    v3 = (struct s_1417554b0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, (uint16_t)v2);
    if (v3 == NULL || (v3->f0x3f_8 & 8) == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
