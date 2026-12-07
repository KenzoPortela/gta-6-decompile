#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9cc10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"

int8_t sub_140b9cc10(struct s_140b9cc10_0 *a1, uint32_t a2, struct s_140b9cc10_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2, v6, v8, v10, v21, v22, v23;
    struct s_140b9cc10_32 *v3;
    uint16_t v4, v20;
    struct s_140b9cc10_33 *v5;
    uint32_t v7, v9, v13;
    uint128_t v11, v12, v18;
    struct s_140b9cf40_3 *v14;
    uint64_t v15, v16;
    struct s_14075e560_0 *v17;
    bool v19;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = 1;
    if (a5 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_140b9cc10_32 *)sub_144f91750(a3->f0x10_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x52_8 & 0x20) >> 5;
        }
    }
    v4 = a3->f0x0_16;
    v5 = (struct s_140b9cc10_33 *)sub_144f1b9b0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x38_32;
        v1 = (v7 & 0x600) == 0;
        v6 = (v7 & 0x139c) != 0;
    }
    if (v2 != 0) {
        v8 = 1;
    } else {
        v8 = v1 & v6;
    }
    local_109 = v8 ^ 1;
    if ((uint32_t)a4 != 0) {
        sub_140e2d080(&local_109, v4, a4);
    }
    v9 = a3->f0x34_32;
    v10 = 1;
    if (v9 != 1) {
        if (v9 != 0) {
            if (v9 == 3) {
                if ((int8_t)a3->f0x8_8 < 0) goto L_140b9cea4;
                sub_1404f8150(a3, &local_f8);
                v11 = local_f8;
                ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a3,   &v12);
                v13 = 1;
                v14 = NULL;
                goto L_b13;
            }
            if (v9 != 2) {
                v11 = 0;
                v12 = 0;
                v13 = 1;
                v14 = NULL;
                goto L_b13;
            }
            v14 = (struct s_140b9cf40_3 *)sub_140b961e0(a3->f0x14_32);
            if (v14 == NULL) goto L_140b9cea4;
            v11 = *(uint128_t *)((void *)a3 + 32);
            v12 = a3->f0x30_32;
        } else {
            v15 = sub_144f91750(a3->f0x10_32);
            if (v15 == 0) goto L_140b9cea4;
            if (*(int8_t *)(v15 + 93) < 0) {
                sub_1433dd9e0(v15, &local_f8);
                v16 = (uint64_t)&local_f8;
            } else {
                v16 = v15;
            }
            v11 = *(uint128_t *)v16;
            v12 = sub_145456fd0(*(uint32_u *)(v15 + 12));
            v14 = (struct s_140b9cf40_3 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v15 + 28), *(uint64_u *)(v15 + 32));
        }
        v13 = 1;
        goto L_b13;
    }
    v17 = (struct s_14075e560_0 *)sub_144f91750(a3->f0x10_32);
    if (v17 != NULL) {
        sub_144f92060(v17, &local_f8);
        v11 = local_f8;
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v17,   &v12);
        v13 = 1;
        v14 = NULL;
        goto L_b13;
    }
L_140b9cea4:
    sub_1404f8150(a3, &local_f8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a3,   &v18);
        v19 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !v19) {
            v10 = 0;
            v13 = 0;
            v11 = 0;
            v14 = NULL;
            v12 = 0;
            goto L_b13;
        }
    }
    sub_1404f8150(a3, &local_f8);
    v11 = local_f8;
    ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a3,   &v12);
    v10 = 0;
    v13 = 0;
    v14 = NULL;
L_b13:
    local_108 = v11;
    v20 = (uint16_t)v13 == (uint16_t)a2 ? v13 : (v8 != 0 ? a2 : ((uint16_t)a2 == 0 ? v13 : (v10 != 0 ? a2 : v13)));
    sub_140b9cf40(&local_f8, &local_108, v12, v14, v20);
    memcpy(a1, &local_f8, 144);
    if (v20 == 0) {
        v21 = (a1->f0x86_8 & 0xfb) | (local_109 << 2);
        a1->f0x86_8 = v21;
        v22 = v21;
    } else {
        v22 = a1->f0x86_8;
    }
    v23 = (uint8_t)sub_140b9cf20(a3->f0x10_32) << 1;
    a1->f0x86_8 = (v22 & 0xfd) | v23;
    return v23;
}
