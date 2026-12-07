#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145751720.h"

void *sub_1413235f0(struct s_141323730_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1413235f0_33 *v2;
    uint32_t v4;
    uint8_t v5;
    void *v6;
    uint128_t v7;
    uint8_t local_54[28];
    uint8_t local_38[28];

    *(uint32_u *)local_54 = 0;
    *(uint128_u *)&local_54[5] = 0;
    *(uint8_t *)&local_54[21] = 1;
    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v2->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        v1 = __clobbered_rcx;
    }
    *(uint32_u *)&local_54[24] = 1;
    *(uint8_t *)&local_54[4] = 0;
    *(uint8_t *)&local_54[12] = 1;
    *(uint8_t *)&local_54[13] = *(uint8_t *)(a3 + 4) ^ 1;
    if (__builtin_expect(!!(*(uint8_t *)(a3 + 2) == 1), 0)) {
        v3 = sub_145751720(a1);
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        v5 = v4;
    } else {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)a3;
        v5 = *(uint8_t *)(a3 + 1);
    }
    *(uint8_t *)&local_54[18] = v4;
    *(uint8_t *)&local_54[19] = v5;
    v6 = (void *)sub_141323700(a1, a2, local_54);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        return v6;
    }
    if (*(uint8_t *)(a3 + 3) != 1) {
        v6 = NULL;
    } else {
        v7 = *(uint128_u *)local_54;
        *(uint64_u *)&local_38[16] = *(uint64_u *)&local_54[16];
        *(uint128_t *)local_38 = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_38[24] = 1;
        *(uint16_u *)&local_38[18] = 0;
        v6 = (void *)sub_141323700(a1, a2, local_38);
    }
    return v6;
}

uint64_t sub_141323700(struct s_141323730_0 *a1, uint32_t a2, struct s_141323950_1 *a3)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return sub_141323730(a1, a3);
    }
    if (a2 == 4) {
        return sub_140a4c220(a1, a3);
    }
    if (a2 != 0) {
        return sub_1417b9e70(a1, a2);
    }
    return sub_141323920(a1, a3);
}

uint64_t sub_141323730(struct s_141323730_0 *a1, struct s_141323950_1 *a2)
{
    uint32_t v1, v4, v11, v14, v15, v17;
    struct s_144edb730_0 *v2;
    uint64_t v3, v9, v12, v16, v21, v24;
    struct s_141323730_32 *v5;
    struct s_145311de0_0 *v6;
    uint32_t v7, v10;
    void *v8, *v23;
    struct s_141323730_38 *v13;
    struct s_141323730_35 *v18;
    struct s_141323730_36 *v19;
    struct s_141323730_37 *v20;
    struct s_141323730_34 *v22;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    v3 = sub_144dd7510(v1);
    if (v2 == NULL || v3 != 0) {
        return sub_141323920(a1, a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_144edb730(v2, 112) == 0), 1)) {
        return sub_141323920(a1, a2);
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141323730_32 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v4, 112);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = (struct s_145311de0_0 *)sub_144f3ea40(v5->f0x650_64, 398);
        if (v6 == NULL) {
            v7 = v5->f0x1a4_32;
            if (v7 < 1) goto L_b16;
            v8 = (void *)v5 + 424;
            v9 = v7;
            for (;;) {
                v10 = *(uint32_u *)(v8 + 4);
                if (((uint32_t)v10 & 0x7fffffff) != 0x6f175677) goto continue_141323851;
                if (v10 < 0) goto L_b16;
                v11 = *(uint32_u *)(v8 + 8);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) goto L_b16;
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 == NULL) goto L_b16;
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto L_b16;
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) goto L_b16;
                v16 = (uint32_t)v12 * v13->f0x8_32 + v13->f0x0_64;
                break;
            continue_141323851:
                if (v9 == 1) goto L_b16;
                v8 = v8 + 16;
                v9 = v9 - 1;
            }
        } else {
            v17 = *(uint32_u *)(sub_145311de0(v6) + 72);
            v16 = sub_144dd0bd0(v17);
        }
        if (v16 != 0) goto L_b8;
    }
L_b16:
    v18 = (struct s_141323730_35 *)sub_144ef6310(v4);
    if (v18 == NULL) {
        return sub_141323920(a1, a2);
    }
    v19 = (struct s_141323730_36 *)sub_144fce000(v18->f0x14_32);
    if (v19 == NULL) {
        return sub_141323920(a1, a2);
    }
    v20 = (struct s_141323730_37 *)sub_144fcdfb0(v19->f0x88_32);
    if (v20 == NULL) {
        return sub_141323920(a1, a2);
    }
    v16 = sub_144de7c70(v20->f0x2a78_32);
    if (v16 == 0) {
        return sub_141323920(a1, a2);
    }
L_b8:
    local_38 = *(uint128_t *)(v16 + 112);
    v21 = sub_14253a5e0(a1, &local_38);
    v22 = (struct s_141323730_34 *)sub_1450ab0f0(a1->f0x9c_32);
    if (v22 != NULL) {
        v23 = (void *)v22->f0x18_64;
        if (v23 != NULL) {
            v24 = sub_1406d91d0(v23 + 400, (uint32_t)v21);
            if (v24 != 0) {
                return v24;
            }
        }
    }
    return sub_141323920(a1, a2);
}
