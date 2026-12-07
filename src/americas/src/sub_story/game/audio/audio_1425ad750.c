#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425ad750(struct s_1425ad750_0 *a1, double a2, double a3)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x410_32;
    a1->f0x410_32 = v1 + 1;
    v2 = (void *)a1 + ((int64_t)v1 << 4);
    *(double_u *)(v2 + 16) = a2;
    *(double_u *)(v2 + 24) = a3;
    return;
}

void sub_1425ad780(struct s_1425ad970_0 *a1, uint64_t a2, struct s_1425ad970_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1425ad780_38 *v4;
    struct s_1425ad970_1 *v5;
    uint32_t local_124;
    uint8_t local_11e[91];

    sub_144dd3330((uint32_t)a2, &local_124);
    *(uint8_t *)local_11e = 255;
    v1 = local_124;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_11e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_11e[10] = 0;
        *(uint64_u *)&local_11e[3] = 0;
    }
    *(uint64_u *)&local_11e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_11e[22] = 0;
    }
    *(uint32_u *)&local_11e[34] = 0;
    *(uint64_u *)&local_11e[26] = 0;
    *(uint16_u *)&local_11e[38] = 0xffff;
    *(uint128_u *)&local_11e[40] = 0;
    *(uint32_u *)&local_11e[56] = 0xffffffff;
    *(uint16_u *)&local_11e[60] = 100;
    *(uint32_u *)&local_11e[62] = 0;
    *(uint16_u *)&local_11e[66] = 0x5dc0;
    *(uint32_u *)&local_11e[75] = 0;
    *(uint64_u *)&local_11e[68] = 0;
    *(uint16_u *)&local_11e[79] = 100;
    *(uint8_t *)&local_11e[81] = 0;
    *(uint64_u *)&local_11e[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_11e[90] = 0;
    }
    v4 = (struct s_1425ad780_38 *)sub_1408ec090(v1);
    if (v4 == NULL || v4->f0x0_8 != 8) {
        v5 = NULL;
    } else {
        v5 = (struct s_1425ad970_1 *)sub_144ed7230(v4, local_11e);
    }
    sub_1425ad970(a1, v5, a3);
    return;
}

void sub_1425ad970(struct s_1425ad970_0 *a1, struct s_1425ad970_1 *a2, struct s_1425ad970_2 *a3)
{
    void *v1, *v2, *v27, *v31, *v34, *v41, *v43;
    uint64_t v3, v6, v10, v14, v16, v17, v21, v24, v35, v39, v40, v44;
    uint16_t v4;
    uint32_t v5, v9, v13, v19, v20, v23, v28, v30, v32, v36, v38, v42;
    struct s_1425ad970_37 *v7;
    struct s_1425ad970_38 *v8;
    struct s_1425ad970_43 *v11;
    struct s_1425ad970_44 *v12;
    struct s_1425ad970_62 *v15;
    struct s_1425ad970_51 *v18;
    struct s_1425ad970_49 *v22;
    struct s_1425ad970_56 *v25;
    struct s_144fffa90_1 *v26;
    struct s_1425ad970_68 *v29;
    uint8_t v33;
    struct s_1425ad970_69 *v37;
    uint64_t local_1d0;
    uint8_t local_1c4[20];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[264];
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[32];
    uint64_t local_70;

    sub_140bf2610(a1);
    if (a3 == NULL) {
        return;
    }
    a1->f0x418_f64 = (double)((int32_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3, (void *)a1 + 1064)   * 0.001;
    if (a2 != NULL) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_1c4[4] = a1;
        *(ptr_u *)&local_90[24] = a3;
        *(ptr_u *)&local_90[16] = a2;
        v2 = v1 + 5192;
        local_1d0 = (uint64_t)v2;
        v3 = 0;
        v4 = 100;
        for (;;) {
            if (v3 >= a2->f0x5_8) break;
            *(uint64_u *)&local_1c4[12] = v3;
            sub_144dd3330(*(uint32_u *)((void *)a2 + (v3 << 2) + 6), &local_94);
            *(uint8_t *)local_1a8 = 255;
            v5 = local_94;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
            }
            v6 = *(uint64_u *)v2;
            if (v6 == 0) {
                *(uint16_u *)&local_1a8[1] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v6 = *(uint64_u *)v2;
            }
            if (v6 == 0) {
                *(uint32_u *)&local_1a8[10] = 0;
                *(uint64_u *)&local_1a8[3] = 0;
            }
            *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v6 = *(uint64_u *)v2;
            }
            if (v6 == 0) {
                *(uint32_u *)&local_1a8[22] = 0;
            }
            *(uint32_u *)&local_1a8[34] = 0;
            *(uint64_u *)&local_1a8[26] = 0;
            *(uint16_u *)&local_1a8[38] = 0xffff;
            *(uint128_u *)&local_1a8[40] = 0;
            *(uint32_u *)&local_1a8[56] = 0xffffffff;
            *(uint16_u *)&local_1a8[60] = v4;
            *(uint32_u *)&local_1a8[62] = 0;
            *(uint16_u *)&local_1a8[66] = 0x5dc0;
            *(uint32_u *)&local_1a8[75] = 0;
            *(uint64_u *)&local_1a8[68] = 0;
            *(uint16_u *)&local_1a8[79] = v4;
            *(uint8_t *)&local_1a8[81] = 0;
            *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v6 = *(uint64_u *)v2;
            }
            if (v6 == 0) {
                *(uint8_t *)&local_1a8[90] = 0;
            }
            *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1a8[211] = 0x64006400640064;
            *(uint8_t *)&local_1a8[219] = 0;
            *(uint16_u *)&local_1a8[220] = 71;
            *(uint8_t *)&local_1a8[222] = 0;
            *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
            *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
            *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
            *(uint16_u *)&local_1a8[247] = 100;
            *(uint8_t *)&local_1a8[249] = 0;
            *(uint32_u *)&local_1a8[250] = 0;
            *(uint32_u *)&local_1a8[10] = 0xffffffff;
            *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
            *(uint16_u *)&local_1a8[1] = 4095;
            v7 = (struct s_1425ad970_37 *)sub_1408ec090(v5);
            if (v7 == NULL || v7->f0x0_8 != 14) {
                v8 = NULL;
            } else {
                v8 = (struct s_1425ad970_38 *)sub_144ed7230(v7, local_1a8);
            }
            sub_144dd3330(*(uint32_u *)((void *)a2 + (*(uint64_u *)&local_1c4[12] << 2) + 6), &local_98);
            *(uint8_t *)local_1a8 = 255;
            v9 = local_98;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
            }
            v10 = *(uint64_u *)v2;
            if (v10 == 0) {
                *(uint16_u *)&local_1a8[1] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v10 = *(uint64_u *)v2;
            }
            if (v10 == 0) {
                *(uint32_u *)&local_1a8[10] = 0;
                *(uint64_u *)&local_1a8[3] = 0;
            }
            *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v10 = *(uint64_u *)v2;
            }
            if (v10 == 0) {
                *(uint32_u *)&local_1a8[22] = 0;
            }
            *(uint32_u *)&local_1a8[34] = 0;
            *(uint64_u *)&local_1a8[26] = 0;
            *(uint16_u *)&local_1a8[38] = 0xffff;
            *(uint128_u *)&local_1a8[40] = 0;
            *(uint32_u *)&local_1a8[56] = 0xffffffff;
            *(uint16_u *)&local_1a8[60] = v4;
            *(uint32_u *)&local_1a8[62] = 0;
            *(uint16_u *)&local_1a8[66] = 0x5dc0;
            *(uint32_u *)&local_1a8[75] = 0;
            *(uint64_u *)&local_1a8[68] = 0;
            *(uint16_u *)&local_1a8[79] = v4;
            *(uint8_t *)&local_1a8[81] = 0;
            *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = (void *)local_1d0;
                v10 = *(uint64_u *)v2;
            }
            if (v10 == 0) {
                *(uint8_t *)&local_1a8[90] = 0;
            }
            *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1a8[211] = 0x64006400640064;
            *(uint8_t *)&local_1a8[219] = 0;
            *(uint16_u *)&local_1a8[220] = 71;
            *(uint8_t *)&local_1a8[222] = 0;
            *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
            *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
            *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
            *(uint16_u *)&local_1a8[247] = 100;
            *(uint8_t *)&local_1a8[249] = 0;
            *(uint32_u *)&local_1a8[250] = 0;
            *(uint32_u *)&local_1a8[10] = 0xffffffff;
            *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
            *(uint16_u *)&local_1a8[1] = 4095;
            v11 = (struct s_1425ad970_43 *)sub_1408ec090(v9);
            if (v11 == NULL || v11->f0x0_8 != 6) {
                v12 = NULL;
            } else {
                v12 = (struct s_1425ad970_44 *)sub_144ed7230(v11, local_1a8);
            }
            if (v8 == NULL) {
                if (v12 == NULL) {
                    sub_144dd3330(*(uint32_u *)((void *)a2 + (*(uint64_u *)&local_1c4[12] << 2) + 6), &local_9c);
                    *(uint8_t *)local_1a8 = 255;
                    v13 = local_9c;
                    a1 = *(ptr_u *)&local_1c4[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                    }
                    v14 = *(uint64_u *)v2;
                    if (v14 == 0) {
                        *(uint16_u *)&local_1a8[1] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v14 = *(uint64_u *)v2;
                    }
                    if (v14 == 0) {
                        *(uint32_u *)&local_1a8[10] = 0;
                        *(uint64_u *)&local_1a8[3] = 0;
                    }
                    *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v14 = *(uint64_u *)v2;
                    }
                    if (v14 == 0) {
                        *(uint32_u *)&local_1a8[22] = 0;
                    }
                    *(uint32_u *)&local_1a8[34] = 0;
                    *(uint64_u *)&local_1a8[26] = 0;
                    *(uint16_u *)&local_1a8[38] = 0xffff;
                    *(uint128_u *)&local_1a8[40] = 0;
                    *(uint32_u *)&local_1a8[56] = 0xffffffff;
                    *(uint16_u *)&local_1a8[60] = v4;
                    *(uint32_u *)&local_1a8[62] = 0;
                    *(uint16_u *)&local_1a8[66] = 0x5dc0;
                    *(uint32_u *)&local_1a8[75] = 0;
                    *(uint64_u *)&local_1a8[68] = 0;
                    *(uint16_u *)&local_1a8[79] = v4;
                    *(uint8_t *)&local_1a8[81] = 0;
                    *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v14 = *(uint64_u *)v2;
                    }
                    if (v14 == 0) {
                        *(uint8_t *)&local_1a8[90] = 0;
                    }
                    *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1a8[211] = 0x64006400640064;
                    *(uint8_t *)&local_1a8[219] = 0;
                    *(uint16_u *)&local_1a8[220] = 71;
                    *(uint8_t *)&local_1a8[222] = 0;
                    *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
                    *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
                    *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
                    *(uint16_u *)&local_1a8[247] = 100;
                    *(uint8_t *)&local_1a8[249] = 0;
                    *(uint32_u *)&local_1a8[250] = 0;
                    *(uint32_u *)&local_1a8[10] = 0xffffffff;
                    *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
                    *(uint16_u *)&local_1a8[1] = 4095;
                    v15 = (struct s_1425ad970_62 *)sub_1408ec090(v13);
                } else {
                    sub_145213fe0((uint8_t)v12->f0x0_32, v12->f0x4_32, &local_70);
                    *(uint8_t *)local_1a8 = 255;
                    v16 = local_70;
                    a1 = *(ptr_u *)&local_1c4[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                    }
                    v17 = *(uint64_u *)v2;
                    if (v17 == 0) {
                        *(uint16_u *)&local_1a8[1] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v17 = *(uint64_u *)v2;
                    }
                    if (v17 == 0) {
                        *(uint32_u *)&local_1a8[10] = 0;
                        *(uint64_u *)&local_1a8[3] = 0;
                    }
                    *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v17 = *(uint64_u *)v2;
                    }
                    if (v17 == 0) {
                        *(uint32_u *)&local_1a8[22] = 0;
                    }
                    *(uint32_u *)&local_1a8[34] = 0;
                    *(uint64_u *)&local_1a8[26] = 0;
                    *(uint16_u *)&local_1a8[38] = 0xffff;
                    *(uint128_u *)&local_1a8[40] = 0;
                    *(uint32_u *)&local_1a8[56] = 0xffffffff;
                    *(uint16_u *)&local_1a8[60] = v4;
                    *(uint32_u *)&local_1a8[62] = 0;
                    *(uint16_u *)&local_1a8[66] = 0x5dc0;
                    *(uint32_u *)&local_1a8[75] = 0;
                    *(uint64_u *)&local_1a8[68] = 0;
                    *(uint16_u *)&local_1a8[79] = v4;
                    *(uint8_t *)&local_1a8[81] = 0;
                    *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = (void *)local_1d0;
                        v17 = *(uint64_u *)v2;
                    }
                    if (v17 == 0) {
                        *(uint8_t *)&local_1a8[90] = 0;
                    }
                    *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1a8[211] = 0x64006400640064;
                    *(uint8_t *)&local_1a8[219] = 0;
                    *(uint16_u *)&local_1a8[220] = 71;
                    *(uint8_t *)&local_1a8[222] = 0;
                    *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
                    *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
                    *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
                    *(uint16_u *)&local_1a8[247] = 100;
                    *(uint8_t *)&local_1a8[249] = 0;
                    *(uint32_u *)&local_1a8[250] = 0;
                    *(uint32_u *)&local_1a8[10] = 0xffffffff;
                    *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
                    *(uint16_u *)&local_1a8[1] = 4095;
                    v15 = (struct s_1425ad970_62 *)sub_1450068b0(v16);
                }
                if (v15 == NULL || v15->f0x0_8 != 12) {
                    v18 = (struct s_1425ad970_51 *)0xffffffff;
                    v19 = 0xffffffff;
                } else {
                    v18 = (struct s_1425ad970_51 *)(uint64_t)*(uint32_u *)(sub_144ed7230(v15, local_1a8) + 4);
                    v19 = 0xffffffff;
                }
            } else {
                sub_144dd3330(v8->f0x1_32, local_1c4);
                *(uint8_t *)local_1a8 = 255;
                v20 = *(uint32_u *)local_1c4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                }
                v21 = *(uint64_u *)v2;
                if (v21 == 0) {
                    *(uint16_u *)&local_1a8[1] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v21 = *(uint64_u *)v2;
                }
                if (v21 == 0) {
                    *(uint32_u *)&local_1a8[10] = 0;
                    *(uint64_u *)&local_1a8[3] = 0;
                }
                *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v21 = *(uint64_u *)v2;
                }
                if (v21 == 0) {
                    *(uint32_u *)&local_1a8[22] = 0;
                }
                *(uint32_u *)&local_1a8[34] = 0;
                *(uint64_u *)&local_1a8[26] = 0;
                *(uint16_u *)&local_1a8[38] = 0xffff;
                *(uint128_u *)&local_1a8[40] = 0;
                *(uint32_u *)&local_1a8[56] = 0xffffffff;
                *(uint16_u *)&local_1a8[60] = v4;
                *(uint32_u *)&local_1a8[62] = 0;
                *(uint16_u *)&local_1a8[66] = 0x5dc0;
                *(uint32_u *)&local_1a8[75] = 0;
                *(uint64_u *)&local_1a8[68] = 0;
                *(uint16_u *)&local_1a8[79] = v4;
                *(uint8_t *)&local_1a8[81] = 0;
                *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v21 = *(uint64_u *)v2;
                }
                if (v21 == 0) {
                    *(uint8_t *)&local_1a8[90] = 0;
                }
                *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_1a8[211] = 0x64006400640064;
                *(uint8_t *)&local_1a8[219] = 0;
                *(uint16_u *)&local_1a8[220] = 71;
                *(uint8_t *)&local_1a8[222] = 0;
                *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
                *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
                *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
                *(uint16_u *)&local_1a8[247] = 100;
                *(uint8_t *)&local_1a8[249] = 0;
                *(uint32_u *)&local_1a8[250] = 0;
                *(uint32_u *)&local_1a8[10] = 0xffffffff;
                *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
                *(uint16_u *)&local_1a8[1] = 4095;
                v22 = (struct s_1425ad970_49 *)sub_1408ec090(v20);
                if (v22 == NULL || v22->f0x0_8 != 12) {
                    v18 = (struct s_1425ad970_51 *)0xffffffff;
                } else {
                    v18 = (struct s_1425ad970_51 *)(uint64_t)*(uint32_u *)(sub_144ed7230(v22, local_1a8) + 4);
                }
                sub_144dd3330(v8->f0x5_32, local_1c4);
                *(uint8_t *)local_1a8 = 255;
                v23 = *(uint32_u *)local_1c4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                }
                v24 = *(uint64_u *)v2;
                a1 = *(ptr_u *)&local_1c4[4];
                if (v24 == 0) {
                    *(uint16_u *)&local_1a8[1] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v24 = *(uint64_u *)v2;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_1a8[10] = 0;
                    *(uint64_u *)&local_1a8[3] = 0;
                }
                *(uint64_u *)&local_1a8[14] = 0xaaaaaaaaaaaaaaaa;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v24 = *(uint64_u *)v2;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_1a8[22] = 0;
                }
                *(uint32_u *)&local_1a8[34] = 0;
                *(uint64_u *)&local_1a8[26] = 0;
                *(uint16_u *)&local_1a8[38] = 0xffff;
                *(uint128_u *)&local_1a8[40] = 0;
                *(uint32_u *)&local_1a8[56] = 0xffffffff;
                *(uint16_u *)&local_1a8[60] = 100;
                *(uint32_u *)&local_1a8[62] = 0;
                *(uint16_u *)&local_1a8[66] = 0x5dc0;
                *(uint32_u *)&local_1a8[75] = 0;
                *(uint64_u *)&local_1a8[68] = 0;
                *(uint16_u *)&local_1a8[79] = 100;
                *(uint8_t *)&local_1a8[81] = 0;
                *(uint64_u *)&local_1a8[82] = 0xffffffff0096001e;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = (void *)local_1d0;
                    v24 = *(uint64_u *)v2;
                }
                if (v24 == 0) {
                    *(uint8_t *)&local_1a8[90] = 0;
                }
                *(v256_u *)&local_1a8[179] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[155] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[123] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[91] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_1a8[211] = 0x64006400640064;
                *(uint8_t *)&local_1a8[219] = 0;
                *(uint16_u *)&local_1a8[220] = 71;
                *(uint8_t *)&local_1a8[222] = 0;
                *(uint64_u *)&local_1a8[223] = 0x4700015dc00047;
                *(uint64_u *)&local_1a8[231] = 0x4700015dc0;
                *(uint64_u *)&local_1a8[239] = 0xffffffff00640064;
                *(uint16_u *)&local_1a8[247] = 100;
                *(uint8_t *)&local_1a8[249] = 0;
                *(uint32_u *)&local_1a8[250] = 0;
                *(uint32_u *)&local_1a8[10] = 0xffffffff;
                *(uint64_u *)&local_1a8[3] = 0xffffffffffffffff;
                *(uint16_u *)&local_1a8[1] = 4095;
                v25 = (struct s_1425ad970_56 *)sub_1408ec090(v23);
                if (v25 == NULL) {
                    v19 = 0xffffffff;
                } else if (v25->f0x0_8 != 12) {
                    v19 = 0xffffffff;
                } else {
                    v19 = *(uint32_u *)(sub_144ed7230(v25, local_1a8) + 4);
                }
            }
            v26 = (struct s_144fffa90_1 *)sub_145181e40(a3->f0x7c_16);
            if (v26 == NULL) goto continue_b128;
            *(uint64_u *)&local_1a8[256] = 0;
            *(uint32_u *)local_1a8 = 0;
            *(uint32_u *)local_90 = 0;
            local_1ac = 0xffffffff;
            local_1b0 = 0xffffffff;
            *(uint64_u *)&local_1a8[8] = 0;
            *(uint64_u *)&local_90[8] = 0;
            if ((uint32_t)(uint64_t)v18 == -1) {
                v27 = NULL;
                v28 = 0;
                v29 = NULL;
            } else if ((uint8_t)sub_144fffa90(&local_1ac, v26, (uint32_t)(uint64_t)v18) == 0) {
                v27 = NULL;
                v28 = 0;
                v29 = NULL;
            } else {
                sub_1412d8280(&local_1ac, local_1a8);
                v27 = *(ptr_u *)&local_1a8[8];
                v30 = *(uint32_u *)local_1a8;
                if (((v30 == 0) | (v27 == NULL)) != 0) {
                    v28 = v30;
                    v29 = NULL;
                } else {
                    v29 = (struct s_1425ad970_68 *)sub_144f13090(&local_1ac, local_a0);
                    v28 = v30;
                }
            }
            if (v19 == -1) {
                v31 = NULL;
                v18 = NULL;
            } else if ((uint8_t)sub_144fffa90(&local_1b0, v26, v19) == 0) {
                *(uint64_u *)&local_1a8[256] = 0;
                v31 = NULL;
                v18 = NULL;
            } else {
                sub_1412d8280(&local_1b0, local_90);
                v31 = *(ptr_u *)&local_90[8];
                v32 = *(uint32_u *)local_90;
                *(uint64_u *)&local_1a8[256] = v32;
                if (((v32 == 0) | (v31 == NULL)) != 0) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_1425ad970_51 *)sub_144f13090(&local_1b0, local_a0);
                }
            }
            if (((v28 != 0) & (v27 != NULL)) != 1) {
                v33 = 0;
            } else {
                v34 = v27 + 12;
                v33 = 0;
                v35 = 0;
                do {
                    v36 = *(uint32_u *)(v34 - 12);
                    if (v36 == 0xd0d7570a) {
                        sub_1425ad750(*(uint64_u *)&local_1c4[4], (double)(int64_t)(uint64_t)*(uint32_u *)(v34 - 4) / (double)(int32_t)(uint32_t)v29->f0x8_16, (double)*(float_u *)(v34 - 8));
                        v33 = 1;
                    } else if (v36 == 0x7a495db3) {
                        v37 = *(ptr_u *)&local_1c4[4];
                        sub_1415817a0(v37, insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)*(uint32_u *)(v34 - 4) / (double)(int32_t)(uint32_t)v29->f0x8_16 - v37->f0x420_f64), 0, 64), insert128(__clobbered_xmm3, as_u64((double)*(float_u *)(v34 - 8)), 0, 64), *(uint32_u *)v34);
                    }
                    v35 = v35 + 1;
                    v34 = v34 + 16;
                } while (v35 < v28);
            }
            a1 = *(ptr_u *)&local_1c4[4];
            v38 = *(uint64_u *)&local_1a8[256];
            if (((v38 != 0) & (v31 != NULL)) == 1) {
                v39 = 8;
                v40 = 0;
                do {
                    v41 = v31 + v39;
                    v42 = *(uint32_u *)(v41 - 8);
                    if (v42 != 0x7a495db3) {
                        if ((((v42 != 0xd0d7570a) | v33) & 1) == 0) {
                            v43 = v27 + v39;
                            sub_1425ad750(a1, (double)(int64_t)(uint64_t)*(uint32_u *)v43 / (double)(int32_t)(uint32_t)v18->f0x8_16, (double)*(float_u *)(v43 - 4));
                        }
                    } else {
                        sub_1415817a0(a1, insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)*(uint32_u *)v41 / (double)(int32_t)(uint32_t)v18->f0x8_16 - a1->f0x420_f64), 0, 64), insert128(__clobbered_xmm3, as_u64((double)*(float_u *)(v41 - 4)), 0, 64), *(uint32_u *)(v41 + 4));
                    }
                    v40 = v40 + 1;
                    v39 = v39 + 16;
                } while (v40 < v38);
            }
            sub_1450267e0(&local_1b0);
            sub_1450267e0(&local_1ac);
            a2 = *(ptr_u *)&local_90[16];
            v2 = (void *)local_1d0;
            a3 = *(ptr_u *)&local_90[24];
        continue_b128:
            v44 = *(uint64_u *)&local_1c4[12];
            if (v44 == 15) break;
            v3 = v44 + 1;
            v4 = 100;
        }
    }
    if (a1->f0x4_32 == 0) {
        sub_1415817a0(a1, 0.0, 120.0, 4);
    }
    return;
}
