#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400313f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400313f0(uint32_t a1, struct class_14646e990 *a2, uint32_t a3)
{
    struct s_1400313f0_33 *v1;
    uint8_t v2, v6;
    struct s_1400313f0_34 *v3;
    int32_t v4;
    uint64_t v5, v7, v9, v11, v14, v15, v19, v20, v21, v24, v26, v27;
    uint16_t v8, v12, v16, v23;
    struct s_1400313f0_37 *v10, *v13, *v18, *v25;
    struct s_1400313f0_36 *v17;
    struct s_1400313f0_41 *v22;

    v1 = (struct s_1400313f0_33 *)a2->vt->vf38(a2);
    v2 = *(uint8_t *)(v1->f0x10_64 + ((uint64_t)a3 << 4) + 11);
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        if ((v2 & 0x70) == 80 || v1->f0x1c_32 <= a3) {
            v3 = NULL;
        } else {
            v4 = ((uint32_t)v2 >> 4) & 7;
            if ((int32_t)v1->f0x148_32 <= v4) {
                v3 = NULL;
            } else {
                v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v4 << 3) + 288);
            }
        }
    } else {
        v3 = NULL;
    }
    if (a1 == 35 || a1 == 83 || a1 - 65 < 18 || a1 == 43) {
        if (v3 != NULL) {
            if (v3->f0x1dc_32 != 0) {
                v5 = v3->f0x1e0_64;
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v5 != 0) {
                    v7 = v3->f0x1e8_64;
                    if (v7 != 0) {
                        if (v6 == 0) {
                            sub_1455db994();
                        }
                        v8 = *(uint16_u *)&g_14a9d76d8;
                        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                        if (v8 != 0) {
                            v10 = *(ptr_u *)v9;
                            v11 = (uint32_t)v8 >> 2;
                            sub_144da8e30(v10, v8, v5, 16);
                            sub_144da8e20(v10, v8, 0);
                            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x70c0) = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v12 = *(uint16_u *)&g_14a9d76da;
                        if (v12 == 0) {
                            return;
                        }
                        v13 = *(ptr_u *)v9;
                        v14 = (uint32_t)v12 >> 2;
                        sub_144d9dcc0(v13, v12, v7, (uint64_t)v3->f0x1dc_32 << 7, 128, 0);
                        sub_144d9dcb0(v13, v12, 0);
                        v15 = (uint64_t)v13 + (v14 << 1) + 0x6200;
                        *(uint16_u *)v15 = 0;
                        return;
                    }
                }
                if (v6 != 0) goto L_b20;
                sub_1455db994();
                goto L_b20;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b20:
    v16 = *(uint16_u *)&g_14a9d76d8;
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v16 != 0) {
        v18 = (struct s_1400313f0_37 *)v17->f0x12a8_64;
        v19 = *(uint64_u *)&g_14a9d7978;
        v20 = (uint32_t)v16 >> 2;
        v21 = (uint64_t)v18 + (v20 << 3) + 0x5540;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v16 & 3));
            sub_144da8e20(v18, v16, 0);
            *(uint16_u *)((void *)v18 + (v20 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)&g_14a9d7980;
    v23 = *(uint16_u *)&g_14a9d76da;
    if (v22 == NULL) {
        v24 = 0;
    } else {
        v24 = v22->f0x28_64;
    }
    if (v23 == 0) {
        return;
    }
    v25 = (struct s_1400313f0_37 *)v17->f0x12a8_64;
    v26 = (uint32_t)v23 >> 2;
    v27 = (uint64_t)v25 + (v26 << 3) + 64;
    if (*(uint64_u *)v27 == v24) {
        return;
    }
    *(uint64_u *)v27 = v24;
    v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
    sub_144d9dcb0(v25, v23, 0);
    v15 = (uint64_t)v25 + (v26 << 1) + 0x6200;
    *(uint16_u *)v15 = 0;
    return;
}

void sub_1400316e0(struct class_14646e990 *a1, uint32_t a2, uint64_t a3)
{
    sub_1400316f0(a2, a1, a3); return;
}

void sub_1400316f0(uint32_t a1, struct class_14646e990 *a2, uint64_t a3)
{
    sub_1400313f0(a1, a2, a3); return;
}
