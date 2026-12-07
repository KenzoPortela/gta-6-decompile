#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141471220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

uint64_t sub_141471220(void *a1, struct s_144da64b0_0 *a2, struct class_1465e85b0 *a3)
{
    struct s_1400746e0_0 *v1;
    struct s_141471220_32 *v2;
    uint16_t v3;
    int32_t v4;
    uint64_t v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint8_t *)a1 = 1;
    v1 = (struct s_1400746e0_0 *)a3->vt->vf7__purecall(a3, 0x275822c4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        *(uint8_t *)a1 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1400746e0_0 *)sub_1403d5ae0(a2, &local_2c);
    if (local_2c != 0x6686685c) {
        *(uint8_t *)a1 = 0;
        return (uint64_t)v1;
    }
    sub_140092c30(a2, &local_30);
    v1 = (struct s_1400746e0_0 *)a3->vt->vf6__purecall(a3, local_30);
    if (v1 == NULL) {
        *(uint8_t *)a1 = 0;
        return (uint64_t)v1;
    }
    sub_141471310(a3, &local_34, a2);
    v2 = (struct s_141471220_32 *)sub_140266500(v1, local_34);
    if (v2 == NULL) {
        v1 = (struct s_1400746e0_0 *)v2;
        *(uint8_t *)a1 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1400746e0_0 *)sub_1400746e0(v1, 0xa78f21ea, &local_38);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v3 = v2->f0x48_16;
        v4 = local_38;
        if ((uint32_t)v4 == v3) {
            return v3;
        }
        v5 = v4 > -1 ? (uint64_t)v2 + (v4 - (uint64_t)v3) * 80 : 0;
        if (*(uint16_u *)(v5 + 72) < v3 && *(uint16_u *)(v5 + 78) > v3) {
            return v3;
        }
        v1 = (struct s_1400746e0_0 *)(uint64_t)v3;
    }
    *(uint8_t *)a1 = 0;
    return (uint64_t)v1;
}

void sub_141471310(struct class_1465e85b0 *a1, void *a2, struct s_144da64b0_0 *a3)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)sub_144f21430(a3) != 0) {
        sub_140092fd0(a3, a2); return;
    }
    sub_14039bdc0(a3, &local_24);
    v1 = local_24;
    if (v1 - 1 > 1) {
        if (v1 != 0) {
            *(uint32_u *)a2 = 0;
        } else {
            sub_140092b80(a3, a2);
        }
    } else {
        sub_140092bd0(a3, &local_28);
        a1->vt->vf5__purecall(a1, a2, 0x275822c4, local_28);
    }
    return;
}
