#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145569c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145569c10(uint8_t a1)
{
    uint16_t v1, v14, v26;
    struct s_145569c10_33 *v2;
    void *v3, *v15, *v27;
    struct s_145569c10_34 *v4;
    struct s_145569c10_36 *v5, *v17, *v29;
    bool v6, v18, v30;
    uint64_t v7, v8, v9, v10, v12, v13, v19, v20, v21, v22, v24, v25, v31, v32, v33, v34, v36, v37;
    struct s_145569c10_38 *v11, *v23, *v35;
    struct s_145569c10_40 *v16;
    struct s_145569c10_44 *v28;

    v1 = *(uint16_u *)&g_1476b43c0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1476b43c8;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(a1 == 0 ? (uint64_t)v3 + 8 : (uint64_t)&g_14a958670);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (struct s_145569c10_36 *)v2->f0x12a8_64;
            v6 = v4 == NULL;
            if (v6) {
                v7 = 0;
            } else {
                v7 = v4->f0x28_64;
            }
            v8 = (uint32_t)v1 >> 2;
            v9 = v8 << 3;
            v10 = (uint64_t)v5 + v9 + 64;
            if (*(uint64_u *)v10 != v7) {
                *(uint64_u *)v10 = v7;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                sub_144d9dcb0(v5, v1, 0);
                *(uint16_u *)((void *)v5 + (v8 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = (struct s_145569c10_38 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = (struct s_145569c10_38 *)v2->f0x1108_64;
                }
                if (v6) {
                    v12 = 0;
                } else {
                    v12 = v4->f0x28_64;
                }
                v13 = (uint64_t)v11 + v9 + 64;
                if (*(uint64_u *)v13 != v12) {
                    *(uint64_u *)v13 = v12;
                    v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                    sub_144e2f870(v11, v1, 0);
                    *(uint16_u *)((void *)v11 + (v8 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v14 = *(uint16_u *)&g_1476b43c2;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1476b43d0;
        if (v15 != NULL) {
            v16 = *(ptr_u *)(a1 == 0 ? (uint64_t)v15 + 8 : (uint64_t)&g_14a958670);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (struct s_145569c10_36 *)v2->f0x12a8_64;
            v18 = v16 == NULL;
            if (v18) {
                v19 = 0;
            } else {
                v19 = v16->f0x28_64;
            }
            v20 = (uint32_t)v14 >> 2;
            v21 = v20 << 3;
            v22 = (uint64_t)v17 + v21 + 64;
            if (*(uint64_u *)v22 != v19) {
                *(uint64_u *)v22 = v19;
                v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
                sub_144d9dcb0(v17, v14, 0);
                *(uint16_u *)((void *)v17 + (v20 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = (struct s_145569c10_38 *)v2->f0x1108_64;
            if (v23 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = (struct s_145569c10_38 *)v2->f0x1108_64;
                }
                if (v18) {
                    v24 = 0;
                } else {
                    v24 = v16->f0x28_64;
                }
                v25 = (uint64_t)v23 + v21 + 64;
                if (*(uint64_u *)v25 != v24) {
                    *(uint64_u *)v25 = v24;
                    v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
                    sub_144e2f870(v23, v14, 0);
                    *(uint16_u *)((void *)v23 + (v20 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v26 = *(uint16_u *)&g_1476b43c4;
    if (v26 == 0) {
        return;
    }
    v27 = *(ptr_u *)&g_1476b43d8;
    if (v27 == NULL) {
        return;
    }
    v28 = *(ptr_u *)(a1 == 0 ? (uint64_t)v27 + 8 : (uint64_t)&g_14a958670);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = (struct s_145569c10_36 *)v2->f0x12a8_64;
    v30 = v28 == NULL;
    if (v30) {
        v31 = 0;
    } else {
        v31 = v28->f0x28_64;
    }
    v32 = (uint32_t)v26 >> 2;
    v33 = v32 << 3;
    v34 = (uint64_t)v29 + v33 + 64;
    if (*(uint64_u *)v34 != v31) {
        *(uint64_u *)v34 = v31;
        v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
        sub_144d9dcb0(v29, v26, 0);
        *(uint16_u *)((void *)v29 + (v32 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = (struct s_145569c10_38 *)v2->f0x1108_64;
    if (v35 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = (struct s_145569c10_38 *)v2->f0x1108_64;
    }
    if (v30) {
        v36 = 0;
    } else {
        v36 = v28->f0x28_64;
    }
    v37 = (uint64_t)v35 + v33 + 64;
    if (*(uint64_u *)v37 != v36) {
        *(uint64_u *)v37 = v36;
        v35->f0x20_64 = v35->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
        sub_144e2f870(v35, v26, 0);
        *(uint16_u *)((void *)v35 + (v32 << 1) + 0x6200) = 0;
    }
    return;
}
