#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414d61f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe090.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1414d61f0(struct s_1414d61f0_0 *a1, struct class_1463fa7c0 *a2, void *a3)
{
    uint64_t v1, v5, v6, v9, v17, v19, v20;
    uint8_t v2, v14, v16;
    struct s_1414d61f0_0 *v3;
    int32_t v4;
    struct s_1414d61f0_33 *v7;
    struct s_1414d61f0_34 *v8;
    uint32_t v10, v11, v12, v13, v18, v21;
    bool v15;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (a2 == NULL) {
        return 0;
    }
    a2->vt->vf82(a2, local_60);
    if (*(uint32_u *)local_60 == 0) {
        return 0;
    }
    sub_14525fbb0(local_68);
    if (a1 != NULL) {
        VCALL(a1, 82)(a1, local_58);
        v1 = *(uint64_u *)local_58;
        *(uint64_u *)local_68 = v1;
        if ((uint32_t)v1 != 0) {
            *(uint8_t *)a3 = 1;
            v2 = 0;
            goto L_b21;
        }
        v3 = a1;
        do {
            v4 = v3->f0x68_32;
            if (v4 < 1) {
                v5 = __clobbered_rcx;
            } else {
                v5 = 0;
                for (;;) {
                    if (*(uint64_u *)((void *)v3 + (v5 << 3) + 32) != 0) goto continue_1414d6281;
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) break;
                }
            }
            if ((a1->f0xd0_32 & 0x7ff) != 233) goto L_b18;
            v6 = a1->f0x118_64;
            *(uint64_u *)local_68 = v6;
            goto L_b18;
        continue_1414d6281:
            v3 = (struct s_1414d61f0_0 *)v3->f0x20_64;
            VCALL(v3, 82)(v3, local_58);
            v1 = *(uint64_u *)local_58;
            *(uint64_u *)local_68 = v1;
        } while ((uint32_t)v1 == 0);
        *(uint8_t *)a3 = 1;
        v2 = 0;
        goto L_b21;
    }
    v7 = (struct s_1414d61f0_33 *)a2->f0x10_64;
    if (v7 == NULL) {
        v5 = (uint64_t)local_68;
    } else {
        v8 = (struct s_1414d61f0_34 *)sub_144eda390(v7->f0x9c_32);
        if (v8 == NULL) {
            v5 = __clobbered_rcx;
        } else {
            sub_1454f86a0(local_58, v8->f0x128_32, 0);
            v9 = *(uint64_u *)local_58;
            v5 = (uint64_t)local_58;
            *(uint64_u *)local_68 = v9;
        }
    }
L_b18:
    v10 = *(uint32_u *)local_68;
    if (v10 == 0) {
        v1 = 0;
        v2 = 1;
    } else {
        v1 = v10;
        *(uint8_t *)a3 = 1;
        v2 = 0;
    }
L_b21:
    v11 = *(uint32_u *)&local_68[4];
    v12 = *(uint32_u *)local_60 ^ (uint32_t)v1;
    v13 = (*(uint32_u *)&local_60[4] ^ v11) | v12;
    v14 = v13 != 0;
    v15 = v13 == 0;
    if (v2 != 0 || v15) {
        return v14;
    }
    sub_140073530(local_58, v1, v11);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) == 0) {
        v16 = 0;
    } else {
        v16 = (uint8_t)sub_14110ee30(local_58, 16);
    }
    if (*(int32_u *)&g_1492dcf7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492dcf7c);
        if (*(uint32_u *)&g_1492dcf7c == -1) {
            *(uint8_t *)&g_1492dcf78 = (uint8_t)sub_1409d3e70(0x3cfb8fb3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_1492dcf7c);
        }
    }
    if (v16 == 0 || *(uint8_t *)&g_1492dcf78 == 0) {
        v17 = *(uint64_u *)&local_58[8];
        for (;;) {
            if ((uint8_t)sub_144da3550(v17) == 0) break;
            sub_141ffe090(local_58, local_40);
            v18 = *(uint32_u *)local_40;
            if (v18 != 0 && v18 == *(uint32_u *)local_60) {
                return 0;
            }
            sub_140073530(local_30, v18, *(uint32_u *)&local_40[4]);
            v17 = *(uint64_u *)&local_30[8];
            *(uint64_u *)&local_58[8] = v17;
        }
    }
    sub_140073530(local_30, *(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
    v19 = *(uint64_u *)&local_30[8];
    for (;;) {
        v20 = sub_144da3550(v19);
        if ((uint8_t)v20 == 0) break;
        sub_141ffe090(local_30, local_48);
        v21 = *(uint32_u *)local_48;
        if (v21 != 0 && v21 == *(uint32_u *)local_68) {
            return 0;
        }
        sub_140073530(local_40, v21, *(uint32_u *)&local_48[4]);
        v19 = *(uint64_u *)&local_40[8];
        *(uint64_u *)&local_30[8] = v19;
    }
    return 1;
}
