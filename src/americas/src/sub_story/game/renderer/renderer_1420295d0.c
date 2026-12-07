#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420295d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int32_t sub_1420295d0(void *a1, uint32_t a2)
{
    struct s_1420295d0_32 *v1;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v6, v8, v15;
    uint32_t v7, v10, v11;
    struct s_1420295d0_33 *v9;
    struct s_144f3ea40_0 *v12;
    struct s_1420295d0_34 *v13;
    struct s_1420295d0_35 *v14;
    bool v16;

    v1 = (struct s_1420295d0_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a4_32;
    if (v2 <= 0) {
        return 0;
    }
    v3 = (void *)v1 + 424;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = *(uint32_u *)(v3 + 4);
        if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
        v3 = v3 + 16;
        v6 = v4 - 1;
        if (v4 == 1) {
            return 0;
        }
        v4 = v6;
    }
    if (v5 < 0) {
        return 0;
    }
    v7 = *(uint32_u *)(v3 + 8);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return 0;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11 || (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 != (uint64_t)a1) {
        return 0;
    }
    if ((uint8_t)sub_141039e80(a2, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e72530(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2, 1, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v1 + 848, 398) == -1) {
        return 0;
    }
    v12 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v13 = (struct s_1420295d0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1452dd690)(v12, 142);
    if (v13 == NULL) {
        v14 = (struct s_1420295d0_35 *)sub_144f3ea40(v12, 427);
        if (v14 == NULL) {
            return 1;
        }
        v15 = 1;
    } else {
        v16 = ((uint32_t)(((int32_t)(v13->f0xd0_32 << 7) >> 25) - 5) & 0xfffffffd) != 0;
        v14 = (struct s_1420295d0_35 *)sub_144f3ea40(v12, 427);
        if (v14 == NULL) {
            if (v16) {
                return 1;
            }
            return 0;
        }
        v15 = v16;
    }
    if (((uint32_t)v14->f0xd2_16 & 0x1fc) != 0) {
        if ((uint8_t)v15 != 0) {
            return (v15 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
