#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452600f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80df0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ad140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452600f0(struct s_1452600f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v11;
    uint64_t v2, v6, v9, v10;
    void *v3, *v4;
    struct s_1452600f0_33 *v5;
    struct s_1452600f0_43 *v8;
    struct s_145392fe0_0 *v12;
    uint8_t local_98[12];
    uint8_t local_88[72];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_88[64] = ((char *)((void *)a1)) + 24;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x8_64 + v2 * 52);
        if (*(uint32_u *)(((char *)(v3)) + 12) != a2) goto continue_b3;
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = ((struct s_140003fc0_33 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = v5->f0x1448_64;
        if (v6 == 0) {
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)local_98 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = v5->f0x1448_64;
        }
        if (v6 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 0);
        sub_145260590(local_98, 0, local_88);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 1);
        sub_145260590(local_98, 1, local_88);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 2);
        sub_145260590(local_98, 2, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 3);
        sub_145260590(local_98, 3, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 4);
        sub_145260590(local_98, 4, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 5);
        sub_145260590(local_98, 5, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 6);
        sub_145260590(local_98, 6, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5->f0x1448_64 == 0) {
            *(uint32_u *)local_88 = 0;
        }
        sub_145260660(a1, ((struct s_140050480_35 *)(v3)), local_88, 7);
        sub_145260590(local_98, 7, local_88);
        if (*(uint32_u *)local_98 == 0 && *(uint32_u *)&local_98[4] == 0 && *(uint32_u *)&local_98[8] == 0) goto continue_b3;
        v7 = a1->f0x1c_32;
        if (v7 != 0) {
            v8 = (struct s_1452600f0_43 *)(a1->f0x20_64 + 24);
            v9 = (uint64_t)v7 * 52;
            do {
                if (*(uint32_u *)(((char *)((void *)v8)) - 12) == a2) {
                    if (((v8->f0x8_32 ^ *(uint32_u *)&local_98[8]) | (v8->f0x0_64 ^ *(uint64_u *)local_98)) == 0) goto continue_b3;
                }
                v8 = ((struct s_14001b020_1 *)(((char *)((void *)v8)) + 52));
                v9 = v9 - 52;
            } while (v9 != 0);
        }
        *(uint64_u *)&local_88[16] = *(uint64_u *)(((char *)(v3)) + 16);
        *(uint128_t *)local_88 = *(uint128_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v10 = *(uint64_u *)local_98;
        *(uint32_u *)&local_88[44] = *(uint32_u *)(((char *)(v3)) + 44);
        *(uint64_u *)&local_88[36] = *(uint64_u *)(((char *)(v3)) + 36);
        v11 = *(uint32_u *)&local_98[8];
        *(uint32_u *)&local_88[48] = *(uint32_u *)(((char *)(v3)) + 48);
        *(uint64_u *)&local_88[24] = v10;
        v12 = ((struct s_14041fe40_0 *)(*(ptr_u *)&local_88[64]));
        *(uint32_u *)&local_88[32] = v11;
        sub_145392fc0(v12, ((struct s_140420370_0 *)(local_88)), 1);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_145260590(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    uint8_t v3, v8;
    void *v7, *v9;

    v1 = sub_145260640(a2);
    if ((uint32_t)v1 != -1) {
        v2 = *(uint32_u *)(g_147c24d20 + ((uint64_t)a2 << 2));
        v3 = v2 & 0x1f;
        v4 = v2 >> 5;
        v5 = (uint32_t)(v1 + v2 - 1) >> 5;
        v6 = f64_to_i64_trunc(as_f64((uint64_t)sub_145260630(2, (uint32_t)v1)) + -1.0);
        v7 = ((char *)(a1)) + ((uint64_t)v4 << 2);
        *(uint32_u *)v7 = (~shl32(v6, v3) & *(uint32_u *)v7) | shl32(*(uint32_u *)a3, v3);
        if (__builtin_expect(!!(v5 > v4), 0)) {
            v8 = -v3 & 0x1f;
            v9 = ((char *)(a1)) + ((uint64_t)v5 << 2);
            *(uint32_u *)v9 = (~lshr32(v6, v8) & *(uint32_u *)v9) | lshr32(*(uint32_u *)a3, v8);
        }
    }
    return;
}

double sub_145260630(int32_t a1, uint32_t a2)
{
    return pow((double)a1, (double)(int64_t)(uint64_t)a2);
}

int32_t sub_145260640(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 7) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_14634d0cc + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_145260660(struct s_145260660_0 *a1, struct s_145260660_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v5, v13, v14;
    struct s_145260660_33 *v2;
    void *v3, *v10;
    uint32_t v4, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    uint16_t v9;
    uint32_t local_74;
    uint8_t local_70[48];

    v1 = a4;
    sub_1450ad790(((char *)((void *)a2)) + 24, a3, a4);
    if (__builtin_expect(!!(*(uint32_u *)a3 == 0), 1)) {
        return;
    }
    v2 = (struct s_145260660_33 *)sub_1452608f0(v1);
    if (v2->f0x8_16 == 0) {
        return;
    }
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[32] = ((char *)((void *)a1)) + 24;
    *(uint64_u *)&local_70[40] = *(uint64_u *)v3 + 5192;
    v4 = 0;
    do {
        v5 = (uint64_t)v4 * 52 + a1->f0x20_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_70[40] == 0) {
            *(uint32_u *)local_70 = 0;
        }
        sub_1450ad790(((void *)(v5 + 24)), local_70, a4);
        v6 = *(uint32_u *)local_70;
        if (v6 == 0) goto continue_b9;
        v7 = *(uint32_u *)a3;
        if (__builtin_expect(!!((~v6 & v7) == 0), 1)) {
            *(uint32_u *)a3 = 0;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)a3;
        } else {
            v8 = v7;
        }
        v9 = v2->f0x8_16;
        if (v9 == 0) goto continue_b9;
        v10 = (void *)v2->f0x0_64;
        *(ptr_u *)&local_70[24] = v2;
        v11 = v6;
        v12 = v8 | v6;
        v13 = (uint32_t)v9 << 2;
        v14 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)&local_70[4] = v11;
                *(uint64_u *)&local_70[16] = v13;
                *(ptr_u *)&local_70[8] = v10;
                sub_1455db994();
                v10 = *(ptr_u *)&local_70[8];
                v12 = v12;
                v11 = *(uint32_u *)&local_70[4];
                v13 = *(uint64_u *)&local_70[16];
            }
            v15 = *(uint32_u *)(((char *)(v10)) + v14) & v12;
            if (((v15 - 1) & v15) == 0) goto continue_b17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)&local_70[4] = v11;
                local_74 = v12;
                *(uint64_u *)&local_70[16] = v13;
                *(ptr_u *)&local_70[8] = v10;
                sub_1455db994();
                v11 = *(uint32_u *)&local_70[4];
                v10 = *(ptr_u *)&local_70[8];
                v13 = *(uint64_u *)&local_70[16];
                v12 = local_74;
            }
            v16 = ~v15;
            if ((int32_t)a2->f0x14_32 > *(int32_u *)(v5 + 20)) {
                v17 = v11 & v16;
                *(ptr_u *)&local_70[8] = v10;
                *(uint64_u *)&local_70[16] = v13;
                local_74 = v12;
                *(uint32_u *)local_70 = v17;
                if (v17 == 0) {
                    sub_142c2eaa0(((struct s_1400095e0_32 *)(*(uint64_u *)&local_70[32])), v4);
                    v11 = 0;
                    v4 = v4 - 1;
                } else {
                    sub_142c2ea70(a1->f0x1c_32, ((void *)(a1->f0x20_64)), v4, a4, ((uint64_t)(local_70)));
                    v11 = v17;
                }
                v13 = *(uint64_u *)&local_70[16];
                v12 = local_74;
                v10 = *(ptr_u *)&local_70[8];
            } else {
                v18 = *(uint32_u *)a3 & v16;
                *(uint32_u *)a3 = v18;
                if (v18 == 0) {
                    return;
                }
            }
        continue_b17:
            v2 = ((struct s_140040120_33 *)(*(ptr_u *)&local_70[24]));
            v14 = v14 + 4;
        } while (v13 != v14);
    continue_b9:
        v19 = v4 + 1;
        v4 = v19;
    } while (v4 < a1->f0x1c_32);
    return;
}

uint64_t sub_1452608f0(uint64_t a1)
{
    return sub_145260900(a1);
}

uint64_t sub_145260900(uint32_t a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3;
    void *v2;

    v1 = a1;
    v2 = (void *)(*(uint64_u *)&g_147c26480 + 32);
    v3 = *(int32_u *)(g_146752d40 + (v1 << 2)) + (uint64_t)g_146752d40;
    switch (v1) {
    case 0:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14045af80)(v2, 64)));
    case 1:
        return ((uint64_t)(((struct class_14640af60 *)((struct class_14640af60 *)v2))->vf6((uint64_t)(64))));
    case 2:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140310f00)(v2, 64)));
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_140420360)(v2, 64);
    case 4:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140420340)(v2, 64)));
    case 5:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1401b3bf0)(v2, 64)));
    case 6:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1409eb080)(v2, 64)));
    case 7:
        return ((uint64_t)(((void * (*)(FD_ANYARGS))class_146544090__vf6_off1)((struct class_14650f7a0 *)v2, 64)));
    default:
        __indirect_jump(__undef64(),   v3,   v2,   g_146752d40,   r8,   r9,   r10,   r11);
    }
}
