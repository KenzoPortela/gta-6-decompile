#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140573ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140573ea0(struct s_1402c4ea0_0 *a1)
{
    void *v1, *v12, *v16, *v22;
    uint16_t v2, v6, v9, v26;
    uint8_t v3, v15;
    struct s_140573ea0_35 *v4;
    uint64_t v5, v8, v13, v18, v20, v23, v25, v27, v29;
    struct s_140573ea0_36 *v7;
    uint32_t v10, v21;
    struct s_140573ea0_37 *v11, *v24;
    struct s_140573ea0_38 *v14;
    struct s_140573ea0_40 *v17;
    struct s_140573ea0_41 *v19;
    struct s_140573ea0_34 *v28;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (v2 == 0) goto L_b2;
            v3 = 1;
            v4 = NULL;
            v5 = 0;
            goto L_b5;
        }
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    }
    if (v2 != 0) {
        v3 = 1;
        v4 = NULL;
        v5 = 0;
        goto L_b5;
    }
L_b2:
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = (uint32_t)v6 + 1;
    if (v6 != 0) {
        v4 = (struct s_140573ea0_35 *)&g_14aad4568;
    } else {
        sub_1400716e0(&g_14aad4568);
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v4 = (struct s_140573ea0_35 *)&g_14aad4568;
    }
    v3 = 0;
L_b5:
    v7 = (struct s_140573ea0_36 *)sub_1402c4ea0(a1);
    *(uint32_u *)local_60 = 0xffffffff;
    *(uint8_t *)&local_60[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v9;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v10 = *(uint16_u *)v8;
        }
        *(uint16_u *)v8 = v10 + 1;
        v11 = (struct s_140573ea0_37 *)v7->f0x38_64;
        if (v11 != NULL) {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)v12 + 4842;
            v14 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v15 = v14->f0x8_8;
            if (*(uint16_u *)v13 != 0) {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_60[24] = v11->f0xa8_64;
                v17 = (struct s_140573ea0_40 *)(*(uint64_u *)v16 + 4848);
                v18 = 0;
                for (;;) {
                    if (v15 == 0) {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v19->f0x8_8;
                    }
                    if (v17->f0x0_64 == *(uint64_u *)&local_60[24]) {
                        v17->f0x8_16 = v17->f0x8_16 + 1;
                        *(uint32_u *)local_60 = v18;
                        goto L_b6;
                    }
                    v20 = *(uint16_u *)v13;
                    v18 = v18 + 1;
                    v17 = (void *)v17 + 16;
                    if (v18 >= v20) break;
                }
            } else {
                v20 = 0;
            }
            *(uint16_u *)v13 = v20 + 1;
            v21 = (uint16_t)v20;
            *(uint32_u *)local_60 = v21;
            if (v15 == 0) {
                sub_1455db994();
            }
            v22 = (void *)v11->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(v22 + 8);
        }
    }
L_b6:
    *(ptr_u *)&local_60[8] = v7;
    v24 = (struct s_140573ea0_37 *)v7->f0x38_64;
    *(ptr_u *)&local_60[16] = v24;
    do {
        v25 = VCALL(v7, 114)(v7);
        if ((uint8_t)v25 == 0) break;
        if (v24 == NULL) break;
        v24 = (struct s_140573ea0_37 *)v24->f0xa0_64;
        if (v24 == NULL) break;
        v7 = (struct s_140573ea0_36 *)v24->f0x80_64;
    } while (v7 != NULL);
    sub_140735f40(local_60);
    if (v3 != 0) {
        return v25;
    }
    v26 = *(uint16_u *)v5;
    *(uint16_u *)v5 = v26 - 1;
    if (v26 != 1) {
        return v25;
    }
    v27 = v4->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v28->f0x1440_8 = 1;
        v29 = sub_1400063f0();
        v28->f0x1438_64 = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 != v27) {
        sub_1402c59f0(v4);
    }
    return v25;
}
