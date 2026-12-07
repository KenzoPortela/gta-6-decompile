#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b19a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/task/ai_14501c520.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420b19a0(struct s_1420b19a0_0 *a1, struct s_1420b19a0_1 *a2, uint32_t a3, struct s_1420b19a0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v6;
    uint16_t v3;
    uint64_t v4, v9, v12;
    void *v5;
    uint8_t v7;
    struct s_14501c300_1 *v8;
    struct s_14501c300_1 *v10;
    struct s_14501c300_1 *v11;
    uint8_t local_36[6];

    v1 = a4->f0x4_32;
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v1 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v1 * 336 + 304);
    if (a1->f0xf6c_32 <= v2) {
        v3 = 0xffff;
    } else {
        v3 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v2 << 1));
    }
    v4 = a3;
    if ((uint8_t)sub_14501c520(a1->f0x68_64, v3, (*(uint32_u *)(a2->f0x10_64 + v4 * 12) >> 17) & 0x1f) == 0) {
        return;
    }
    v5 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = a4->f0x4_32;
    } else {
        v6 = v1;
    }
    *(uint8_t *)&local_36[1] = 0;
    *(uint32_u *)&local_36[2] = v6;
    *(uint8_t *)local_36 = *(uint8_t *)v5;
    v7 = a4->f0x8_8;
    if (v7 > 4) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        *(uint8_t *)&local_36[1] = a4->f0xb_8 ^ 5;
        v8 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v3, a3);
        v9 = sub_14501c300(a2, v8, v3, a3, local_36);
        goto L_b10;
    case 1:
        v10 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v3, a3);
        if ((uint8_t)sub_14501c400(a2, v10, v3, a3, local_36) != 0) {
            sub_14501cc60(a2, v10, v3, v4);
        }
        break;
    case 2:
        v11 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v3, a3);
        if ((uint8_t)sub_14501c300(a2, v11, v3, a3, local_36) != 0) {
            if ((uint8_t)sub_14501c400(a2, v11, v3, a3, local_36) == 0) {
                sub_14014fe30(a2, v3, a3, local_36);
            }
        }
        break;
    case 3:
        v10 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v3, a3);
        if ((uint8_t)sub_14501c400(a2, v10, v3, a3, local_36) != 0) {
            if ((uint8_t)sub_14501c300(a2, v10, v3, a3, local_36) == 0) {
                sub_14501cc60(a2, v10, v3, v4);
            }
        }
        break;
    case 4:
        v10 = (struct s_14501c300_1 *)sub_14501c2d0(a2, v3, a3);
        v12 = sub_14501c400(a2, v10, v3, a3, local_36);
        v9 = sub_14501c300(a2, v10, v3, a3, local_36);
        if (((uint8_t)v12 & (uint8_t)v9) == 0) {
            if ((uint8_t)v12 == 0) goto L_b10;
            sub_14501cc60(a2, v10, v3, v4);
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b10:
    if ((uint8_t)v9 == 0) {
        return;
    }
    sub_14014fe30(a2, v3, a3, local_36);
    return;
}
