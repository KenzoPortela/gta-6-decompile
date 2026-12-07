#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aadf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144aadf40(uint64_t a1, struct s_144aadf40_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v17;
    struct s_144aadf40_33 *v2;
    uint32_t v3, v4, v10, v11, v12, v15, v19, v21;
    uint64_t v8, v9, v13, v16, v20, v22;
    struct s_144aadf40_1 *v14;
    struct s_144aadf40_34 *v18;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14aae38b8;
    local_48 = (uint64_t)a2;
    if (v1 == NULL) {
        if (*(int32_u *)&g_14a922fd8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v2 = (struct s_144aadf40_33 *)&g_14a922fc8;
        } else {
            sub_1455db8cc(&g_14a922fd8);
            if (*(uint32_u *)&g_14a922fd8 == -1) {
                *(uint128_u *)&g_14a922fc8 = 0;
                atexit(sub_144aae160);
                sub_1455db934(&g_14a922fd8);
            }
            v2 = (struct s_144aadf40_33 *)&g_14a922fc8;
            a1 = (uint32_t)a1;
        }
    } else {
        v2 = v1 + 16;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (void *)v2->f0x8_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v3 << 2;
        local_54 = a1;
        local_50 = (uint64_t)v6;
        v9 = 0;
        v10 = a1;
        v4 = 0;
        v11 = 0;
        v5 = NULL;
        do {
            v12 = *(uint32_u *)(v6 + v9);
            v13 = v12 == 0 ? (uint64_t)v12 : (uint64_t)v7 + v12;
            v14 = *(ptr_u *)(v13 + 40);
            if (v14 == NULL) goto continue_b14;
            if (v14->f0x20_32 != v10) goto continue_b14;
            v15 = *(uint32_u *)(v13 + 32);
            if (v4 != v11) {
                v16 = v11;
                v17 = v5;
            } else {
                v16 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v17 = (void *)sub_144d9c140(4, v16 << 2);
                if (v11 != 0) {
                    memcpy(v17, v5, (uint64_t)v11 << 2);
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                v10 = a1;
            }
            *(uint32_u *)(v17 + ((uint64_t)v4 << 2)) = v15;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v4 = v4 + 1;
            v11 = v16;
            v5 = v17;
        continue_b14:
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    v18 = (struct s_144aadf40_34 *)a2->f0x0_64;
    if (v18 != NULL) {
        if (v18->f0xc_32 >= v4) {
            v18->f0x8_32 = v4;
            goto L_b21;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v4, v4, &g_14abc4288));
    v18 = (struct s_144aadf40_34 *)a2->f0x0_64;
L_b21:
    a2->f0x0_64 = (uint64_t)v18;
    if (((v4 != 0) & (v18 != NULL)) != 1) {
        if (v5 == NULL) {
            return;
        }
    } else {
        v19 = v18->f0x10_32;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 + 1;
            *(uint32_u *)((void *)v18 + v21 + 40) = *(uint32_u *)(v5 + (v20 << 2));
            v20 = v22;
            v21 = v21 + v19;
        } while (v4 != v20);
    }
    sub_144d9c130(v5); return;
}

void sub_144aae160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a922fcc = 0;
    v1 = *(uint64_u *)&g_14a922fd0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922fc8 = 0;
    *(uint64_u *)&g_14a922fd0 = 0;
    return;
}
