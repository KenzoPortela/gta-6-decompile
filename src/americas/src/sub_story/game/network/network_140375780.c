#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/control/control_140071d00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140375c10.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5b0.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/camera/camera_1451d2a50.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140375780(struct s_140375780_0 *a1, struct s_1413cf5b0_1 *a2)
{
    if ((a1->f0x1c_8 & 8) == 0) {
        sub_1403757a0(a1, a2); return;
    }
    if ((a1->f0x1a_8 & 0x40) != 0) {
        sub_1403757a0(a1, a2); return;
    }
    return;
}

void sub_1403757a0(struct s_1403757a0_0 *a1, struct s_1413cf5b0_1 *a2)
{
    void *v1, *v11, *v15, *v21, *v26, *v34;
    uint16_t v2, v6, v8, v29;
    uint8_t v3, v14;
    struct s_1403757a0_35 *v4;
    uint64_t v5, v7, v12, v16, v19, v22, v30, v32;
    uint32_t v9, v20;
    struct s_1403757a0_36 *v10, *v23, *v24, *v28;
    struct s_1403757a0_38 *v13;
    struct s_1403757a0_40 *v17;
    struct s_1403757a0_41 *v18;
    struct s_1403757a0_37 *v25;
    struct s_1403757a0_0 *v27;
    struct s_1403757a0_34 *v31;
    struct s_1451d2a90_0 *v33;
    uint8_t local_69[9];
    uint8_t local_60[32];

    if ((a1->f0x1e_8 & 4) != 0) {
        *(uint64_u *)local_60 = 0xffffffff00000000;
        sub_1420f0c60(a1, local_60, local_69);
    } else {
        *(uint64_u *)local_60 = 0xffffffff00000000;
        sub_1401e42b0(a1, local_60);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            if (v2 == 0) goto L_b4;
            v3 = 1;
            v4 = NULL;
            v5 = 0;
            goto L_b7;
        }
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    }
    if (v2 != 0) {
        v3 = 1;
        v4 = NULL;
        v5 = 0;
        goto L_b7;
    }
L_b4:
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = (uint32_t)v6 + 1;
    if (v6 != 0) {
        v4 = (struct s_1403757a0_35 *)&g_14aad4568;
    } else {
        sub_1400716e0(&g_14aad4568);
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v4 = (struct s_1403757a0_35 *)&g_14aad4568;
    }
    v3 = 0;
L_b7:
    *(uint32_u *)local_60 = 0xffffffff;
    *(uint8_t *)&local_60[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v8 = *(uint16_u *)v7;
        if (v8 != 0) {
            v9 = v8;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v9 = *(uint16_u *)v7;
        }
        *(uint16_u *)v7 = v9 + 1;
        v10 = (struct s_1403757a0_36 *)a1->f0x38_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)v11 + 4842;
            v13 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = v13->f0x8_8;
            if (__builtin_expect(!!(*(uint16_u *)v12 != 0), 0)) {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_69[1] = *(uint64_u *)v15 + 4848;
                *(uint64_u *)&local_60[24] = v10->f0xa8_64;
                v16 = 0;
                for (;;) {
                    if (v14 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v14 = v17->f0x8_8;
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_69[1] == *(uint64_u *)&local_60[24]) {
                        v18 = *(ptr_u *)&local_69[1];
                        *(uint32_u *)local_60 = v16;
                        v18->f0x8_16 = v18->f0x8_16 + 1;
                        goto L_b11;
                    }
                    v19 = *(uint16_u *)v12;
                    *(uint64_u *)&local_69[1] = *(uint64_u *)&local_69[1] + 16;
                    v16 = v16 + 1;
                    if (v16 >= v19) break;
                }
            } else {
                v19 = 0;
            }
            *(uint16_u *)v12 = v19 + 1;
            v20 = (uint16_t)v19;
            *(uint32_u *)local_60 = v20;
            if (v14 == 0) {
                sub_1455db994();
            }
            v21 = (void *)v10->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v20 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(v21 + 8);
        }
    }
L_b11:
    *(ptr_u *)&local_60[8] = a1;
    v23 = (struct s_1403757a0_36 *)a1->f0x38_64;
    *(ptr_u *)&local_60[16] = v23;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v23;
        for (;;) {
            v25 = (struct s_1403757a0_37 *)v24->f0x98_64;
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                v26 = (void *)v25->f0x80_64;
                if (v26 != a1) break;
                goto L_b37;
            }
            v24 = (struct s_1403757a0_36 *)v24->f0x88_64;
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                v26 = NULL;
                break;
            }
        }
    } else {
        v26 = NULL;
    }
    v27 = a1;
    for (;;) {
        sub_14546b950(v27, 0, 1);
        v27->f0x12c_32 = *(uint32_u *)&g_146d82780;
        if (v23 == NULL) {
            v27 = NULL;
            v23 = NULL;
        } else {
            v28 = (struct s_1403757a0_36 *)v23->f0xa0_64;
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                v27 = NULL;
            } else {
                v27 = (struct s_1403757a0_0 *)v28->f0x80_64;
                v23 = v28;
            }
        }
        if (v27 == v26) break;
    }
L_b37:
    sub_140735f40(local_60);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v29 = *(uint16_u *)v5;
        *(uint16_u *)v5 = v29 - 1;
        if (v29 == 1) {
            v30 = v4->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v31->f0x1440_8 = 1;
                v32 = sub_1400063f0();
                v31->f0x1438_64 = v32;
            } else {
                v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v32 != v30) {
                sub_1402c59f0(v4);
            }
        }
    }
    if ((a1->f0x1c_8 & 8) == 0) {
        sub_1413cf5b0(a1, a2);
    }
    sub_140375c10(a1, a2, 3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    v33 = (struct s_1451d2a90_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        sub_140375bc0(v33, a2);
    }
    v34 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_140071d00(v34);
    }
    return;
}

void sub_140375bc0(struct s_1451d2a90_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    sub_1451d2a90(a1, a2, a2);
    v1 = (void *)a1 + 176;
    *(uint128_t *)v1 = 0;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 160) = v2;
    *(uint128_t *)((void *)a1 + 144) = v2;
    *(uint128_t *)((void *)a1 + 128) = v2;
    return;
}
