#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140a28030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a28030(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_140a28030_35 *v2, *v5, *v8;
    struct s_140a28030_36 *v3;
    struct s_144e6cf90_0 *v4;
    struct s_140a28030_38 *v6;
    struct s_144e6cf90_0 *v7;
    struct s_140a28030_40 *v9;
    struct s_140a28030_41 *v10;
    struct s_140a28260_0 *v11;
    uint8_t local_16[6];

    v1 = *(ptr_u *)&g_14a01ad60;
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = *(ptr_u *)&g_14a01ad60;
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
        if (v3 != NULL) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v2, 0, v3, local_16, 257);
            }
        }
    }
    v4 = *(ptr_u *)&g_14a01ad68;
    if (v4 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)&g_14a01ad68;
        }
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = *(ptr_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v5, 0, v6, local_16, 257);
            }
        }
    }
    v7 = *(ptr_u *)&g_149ff00a8;
    if (v7 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)&g_149ff00a8;
        }
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v9 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3));
        if (v9 != NULL) {
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v8, 0, v9, local_16, 257);
            }
        }
    }
    v10 = *(ptr_u *)&g_14751f5b0;
    sub_140a28260(v10->f0x0_64);
    v11 = (struct s_140a28260_0 *)v10->f0x8_64;
    if (v11 == NULL) {
        return;
    }
    sub_140a28260(v11); return;
}

void sub_140a28260(struct s_140a28260_0 *a1)
{
    struct s_140a28260_34 *v1;
    struct s_140a28260_35 *v2;
    struct s_140a28260_36 *v3, *v5, *v7, *v9, *v11;
    struct s_140a28260_38 *v4;
    struct s_140a28260_39 *v6;
    struct s_140a28260_41 *v8;
    struct s_140a28260_43 *v10;
    uint8_t local_16[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1f9_8 << 3) + 208);
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_140a28260_36 *)v1->f0x12a8_64;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v3, 0, v2, local_16, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_140a28260_38 *)a1->f0x108_64;
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_140a28260_36 *)v1->f0x12a8_64;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v5, 0, v4, local_16, 257);
        }
    }
    v6 = (struct s_140a28260_39 *)a1->f0x100_64;
    if (v6 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (struct s_140a28260_39 *)a1->f0x100_64;
            if (v6 == NULL) goto L_b12;
        }
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = (struct s_140a28260_36 *)v1->f0x12a8_64;
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v7, 0, v6, local_16, 257);
        }
    }
L_b12:
    v8 = (struct s_140a28260_41 *)a1->f0x110_64;
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = (struct s_140a28260_41 *)a1->f0x110_64;
            if (v8 == NULL) goto L_b16;
        }
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = (struct s_140a28260_36 *)v1->f0x12a8_64;
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v9, 0, v8, local_16, 257);
        }
    }
L_b16:
    v10 = (struct s_140a28260_43 *)a1->f0x118_64;
    if (v10 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (struct s_140a28260_43 *)a1->f0x118_64;
        if (v10 == NULL) {
            return;
        }
    }
    if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11 = (struct s_140a28260_36 *)v1->f0x12a8_64;
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        sub_144dbce00(v11, 0, v10, local_16, 257);
    }
    return;
}
