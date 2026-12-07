#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1420f0c60(struct s_1420f0c60_0 *a1, void *a2, void *a3)
{
    void *v1, *v18, *v21, *v22, *v23;
    struct s_1420f0c60_0 *v2, *v26;
    uint16_t v3, v7, v24;
    uint8_t v4;
    struct s_1420f0c60_34 *v5;
    uint64_t v6, v11, v14, v17, v19, v25, v27;
    uint32_t v8, v10, v12, v13, v15, v20;
    struct s_1420f0c60_35 *v9;
    bool v16;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)v1;
        v3 = v2->f0x13a2_16;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (v3 == 0) goto L_b2;
            v4 = 1;
            v5 = NULL;
            v6 = 0;
            goto L_b5;
        }
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
        v2 = a1;
    }
    if (v3 != 0) {
        v4 = 1;
        v5 = NULL;
        v6 = 0;
        goto L_b5;
    }
L_b2:
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v7 = *(uint16_u *)v6;
    *(uint16_u *)v6 = (uint32_t)v7 + 1;
    if (v7 != 0) {
        v5 = (struct s_1420f0c60_34 *)&g_14aad4568;
    } else {
        sub_1400716e0(&g_14aad4568);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v5 = (struct s_1420f0c60_34 *)&g_14aad4568;
    }
    v4 = 0;
L_b5:
    v8 = a1->f0x10_32;
    if ((a1->f0x1e_8 & 4) != 0) {
        v9 = *(ptr_u *)&g_149dd7258;
        v10 = *(uint32_u *)&g_149dd7254;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 4;
            while (v9->f0x0_32 != v8) {
                if (v11 == 16) goto L_b6;
                v9 = (void *)v9 + 16;
                v11 = v11 - 16;
            }
            v9->f0x8_64 = *(uint64_u *)a2;
            v12 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            goto L_b14;
        }
    }
L_b6:
    v13 = *(uint32_u *)&g_149dd7250;
    v14 = *(uint32_u *)&g_149dd7254;
    for (;;) {
        if ((uint32_t)v14 == v13) break;
        v15 = atomic_cas32((uint64_t)&g_149dd7254, (uint32_t)v14, (uint32_t)(v14 + 1));
        v16 = (uint32_t)v14 == v15;
        v17 = v16 ? v14 : (uint64_t)v15;
        if ((uint32_t)v14 == v15) {
            v18 = *(ptr_u *)&g_149dd7258;
            v19 = (uint32_t)v17;
            if (v18 == NULL) {
                v20 = v13;
            } else {
                v21 = v18 + (v19 << 4);
                *(uint32_u *)v21 = 0;
                *(uint64_u *)(v21 + 8) = 0xffffffff00000000;
                v20 = *(uint32_u *)&g_149dd7250;
            }
            if ((uint32_t)v17 == v20) break;
            v22 = *(ptr_u *)&g_149dd7258;
            a1->f0x1e_8 = a1->f0x1e_8 | 4;
            v23 = v22 + (v19 << 4);
            *(uint32_u *)v23 = v8;
            *(uint64_u *)(v23 + 8) = *(uint64_u *)a2;
            *(uint8_t *)a3 = (uint64_t)v23 == *(uint64_u *)&g_149dd7258;
            v12 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            goto L_b14;
        }
        v14 = v17;
    }
    v12 = 0;
L_b14:
    if (v4 != 0) {
        return v12;
    }
    v24 = *(uint16_u *)v6;
    *(uint16_u *)v6 = v24 - 1;
    if (v24 != 1) {
        return v12;
    }
    v25 = v5->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26->f0x1440_8 = 1;
        v27 = sub_1400063f0();
        v26->f0x1438_64 = v27;
    } else {
        v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v27 != v25) {
        sub_1402c59f0(v5);
    }
    return v12;
}
