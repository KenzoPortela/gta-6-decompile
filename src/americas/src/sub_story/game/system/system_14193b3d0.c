#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t class_146354b80__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14193b3d0_32 *v1;
    uint64_t v2, v4;
    struct s_14193b500_0 *v3;
    struct s_14193b3d0_33 *v5;
    uint32_t v6, v8, v9;
    struct s_14193b3d0_34 *v7;
    void *v10;
    uint8_t local_22[2];
    uint8_t local_20[16];

    v1 = (struct s_14193b3d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    sub_140133280(local_22, 1, 1);
    v3 = (struct s_14193b500_0 *)(v2 + 16);
    v4 = sub_145456240(v3);
    if (v4 == 0) {
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        return 0;
    }
    sub_145324580(local_20, v4);
    v5 = (struct s_14193b3d0_33 *)sub_145324560(local_20);
    if (v5 != NULL) {
        v6 = v5->f0xc_32;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        if ((uint8_t)sub_14193b500(v3, v10 + v8 * v7->f0x8_32) != 0) goto L_b15;
                    }
                }
            }
        }
        v3 = (struct s_14193b500_0 *)sub_1410931b0(v3);
        if (v3 == NULL) {
            sub_145324a90(local_20);
            sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            return 0;
        }
        if ((uint64_t)v3 != sub_1410931d0(v5->f0x4_32)) {
            sub_145324a90(local_20);
            sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            return 0;
        }
    L_b15:
        sub_145324a90(local_20);
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    sub_145324a90(local_20);
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    return 0;
}

int32_t sub_14193b500(struct s_14193b500_0 *a1, struct s_14193b500_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_12[2];

    if (a1->f0x58_64 == (uint64_t)a2) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        sub_140133280(local_12, 1, 1);
        v2 = sub_1410931b0(a1);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = sub_144f01400(a2->f0x9c_32);
            if (v3 == 0) {
                v4 = 0;
            } else {
                v4 = sub_1410931b0(v3 + 16);
            }
            v1 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 == v2);
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return v1;
}
