#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144130f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/scene/scene_144129f70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int8_t sub_144130f30(struct s_144130f30_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        v2 = a1->f0x70_32;
        if (v2 == a2) {
            return v1 != 0;
        }
        sub_144130fb0(a1, v2);
        v1 = a1->f0x68_64;
    }
    if (((a2 != 0) & (v1 == 0)) != 1) {
        return v1 != 0;
    }
    v1 = sub_142440000(sub_140007d70(a1->f0x40_64), a2, a3, a4);
    a1->f0x68_64 = v1;
    a1->f0x70_32 = a2;
    return v1 != 0;
}

void sub_144130fb0(struct s_144130fb0_0 *a1, uint32_t a2)
{
    struct s_14243fb90_0 *v1;

    if (a1->f0x70_32 == a2) {
        v1 = (struct s_14243fb90_0 *)a1->f0x68_64;
        if (v1 != NULL) {
            sub_14243fb90(v1, sub_140007d70(a1->f0x40_64));
            a1->f0x68_64 = 0;
        }
    }
    return;
}

int32_t sub_144130ff0(struct s_144130ff0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    uint64_t v2;
    void *v4;
    struct s_144130ff0_32 *v6;
    struct s_144130ff0_33 *v7;
    struct s_144130ff0_35 *v8;
    struct s_144130ff0_36 *v9;
    struct s_144eea800_0 *v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e23920(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (void *)sub_144dd30b0(v1);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        v6 = (struct s_144130ff0_32 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xe7f7816e);
        if (v6 != NULL && v6->f0x120_8 != 1) {
            return v3;
        }
        v7 = (struct s_144130ff0_33 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xe5191663);
        if (v7 == NULL || (*(uint8_t *)(v7->f0x48_64 + 30) & 8) == 0) {
            return v3;
        }
        v5 = a1->f0x9c_32;
    }
    v8 = (struct s_144130ff0_35 *)sub_144dd7540(v5);
    if (v8 == NULL) {
        return v3;
    }
    v9 = (struct s_144130ff0_36 *)v8->f0x8e8_64;
    if (((v9 == NULL) | ((v8->f0x11_8 & 8) == 0)) != 0) {
        return v3;
    }
    v10 = (struct s_144eea800_0 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v10 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144eea720(v10, 1, 0) != 0 || *(int32_u *)&g_14aaf30ac > 0) {
        return v3;
    }
    if ((uint8_t)sub_140e80d30() != 0) {
        return v3;
    }
    return 0;
}

void sub_1441310f0(struct class_1462e68f0 *a1, uint32_t a2)
{
    void *v1;
    struct s_144130fb0_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)class_1462e68f0__vf44(a1);
    if (v1 != NULL) {
        v2 = (struct s_144130fb0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xe5191663);
        if (v2 != NULL) {
            sub_144130fb0(v2, a2);
        }
    }
    sub_144129ff0(a1, a2); return;
}
