#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144534900.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"

uint64_t class_14662bba0::vf2()
{
    void *v1;
    uint128_t v2, v5;
    uint64_t v3;
    struct s_1404df270_32 *v4;

    sub_1404df420(this);
    sub_1404df350(this);
    v1 = ((char *)((void *)this)) + 1768;
    v2 = ((float (*)(FD_ANYARGS))sub_1404df2f0)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), v1,   &v3);
    this->f0x720_32 = v2;
    v4 = (struct s_1404df270_32 *)this->f0x40_64;
    if (v4->f0xa2_16 == 0xffff) {
        return v3;
    }
    if (this->f0x724_8 != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = 0;
    }
    return sub_144ebeeb0(v4, 0x5a7f5642, v5);
}

float sub_1404df2f0(struct s_14083c210_0 *a1, struct s_1404df2f0_1 *a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (a2->f0x20_64 == 0) {
        v1 = 0x469c4000;
    } else {
        v2 = as_f32((uint32_t)sub_144d9ff70(a2, sub_14083c210(a1)));
        if (!(v2 > 0.0f)) {
            v1 = 0;
        } else {
            v3 = exp2f(f32_fma(v2, 11.513367f, -11.513367f));
            v1 = as_u32(as_f32((uint32_t)v3) * 20000.0f);
        }
    }
    return as_f32(v1);
}

void sub_1404df350(struct class_14662bba0 *a1)
{
    uint32_t v1, v8;
    struct s_1404df350_34 *v2;
    uint8_t v3, v5;
    void *v4;
    struct s_1404df350_32 *v6;
    struct s_1404df350_35 *v7;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1404df350_34 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0xf0_64;
        if (v4 == NULL || *(uint8_t *)(((char *)(v4)) + 236) != 1) {
            v3 = 0;
        } else {
            v5 = *(uint8_t *)(((char *)(v4)) + 148);
            v3 = v5;
            if (v5 != 0) {
                a1->f0x724_8 = v3;
                return;
            }
        }
        if (a1->f0x724_8 != 1) {
            a1->f0x724_8 = v3;
            return;
        }
        v6 = (struct s_1404df350_32 *)a1->f0x40_64;
        v7 = (struct s_1404df350_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v6, 44)(v6))), 0x1324c9da);
        if (v7 != NULL) {
            if (*(float_u *)(v7->f0x68_64 + 532) > 0.0f) {
                v8 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                if ((*(uint8_t *)(((char *)(sub_144db7a10(v8))) + 546) & 1) == 0) {
                    sub_144534990(((struct s_140001440_32 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0x5f6b9093);
                }
            }
        }
    }
    a1->f0x724_8 = v3;
    return;
}

void sub_1404df420(struct class_14662bba0 *a1)
{
    uint64_t r12;
    struct s_1404df420_32 *v1, *v3, *v5, *v9;
    struct s_1404df420_33 *v2;
    struct s_1404df420_34 *v4;
    struct s_1404df420_35 *v6;
    bool v7;
    uint8_t v8, v12;
    int32_t v10;
    uint128_t v11;
    float v13, v16;
    uint32_t v14, v17, v18, v19, v20;
    struct s_1404df420_36 *v15;
    uint8_t local_408[772];
    uint8_t local_8e[29];

    v1 = (struct s_1404df420_32 *)a1->f0x40_64;
    v2 = (struct s_1404df420_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x1324c9da);
    v3 = (struct s_1404df420_32 *)a1->f0x40_64;
    v4 = (struct s_1404df420_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0xd6a5c34b);
    v5 = (struct s_1404df420_32 *)a1->f0x40_64;
    v6 = (struct s_1404df420_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0x975ac445);
    v7 = v2 == NULL;
    if (!v7) {
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(v2->f0x68_64 + 24) != 3) goto L_b2;
    }
    if (v4 != NULL) {
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v4->f0xe0_32 != 3);
    } else {
        r12 = 0;
    }
L_b2:
    if (v6 != NULL) {
        v8 = 1.0f == v6->f0x38cc_f32;
    } else {
        v8 = 0;
    }
    v9 = (struct s_1404df420_32 *)a1->f0x40_64;
    v10 = *(uint32_u *)&g_14abbef40 - v9->f0x628_32;
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(v9,   &v11);
    if (v7) {
        v12 = 0;
    } else {
        v12 = *(float_u *)(v2->f0x68_64 + 576) > 0.0f;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
    *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
    if (v7) {
        v13 = 0.0f;
        v14 = 0;
    } else {
        v15 = (struct s_1404df420_36 *)v2->f0x68_64;
        v13 = as_f32(v15->f0x478_32);
        v14 = v15->f0x47c_32;
    }
    *(uint32_u *)&local_408[768] = 0xfffa;
    if ((uint8_t)r12 == 0) {
        v16 = -100.0f;
    } else {
        v16 = v13 + *(float_u *)(a1->f0x40_64 + 776);
    }
    *(float_u *)&local_408[332] = v16;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 104)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 68), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 872)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 76), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1000)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 84), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1128)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 92), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1256)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 132), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1640)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    *(uint32_u *)&local_408[332] = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32), (uint128_t)*(uint32_u *)&local_408[332], u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 28), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 360)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if ((uint8_t)sub_14083c190(((void *)(a1->f0x40_64))) != 0) {
        v17 = 0;
    } else {
        v17 = 0xc2c80000;
    }
    *(uint32_u *)&local_408[332] = v17;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 20), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 232)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    *(uint32_u *)&local_408[768] = 0xfff9;
    *(uint32_u *)&local_408[332] = v14;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 60), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 744)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if (v12 != 0) {
        v18 = v14;
    } else {
        v18 = 0xc2c80000;
    }
    *(uint32_u *)&local_408[332] = v18;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 44), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 488)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if (v10 > 0) {
        v19 = v14;
    } else {
        v14 = 0xc2c80000;
        v19 = 0;
    }
    if (v8 == 0) {
        v14 = 0xc2c80000;
    }
    *(uint32_u *)&local_408[332] = v14;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 52), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 616)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    *(uint32_u *)&local_408[332] = v19;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 108), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1384)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if (v10 < 1 || (*(uint8_t *)(a1->f0x40_64 + 288) & 1) == 0) {
        v20 = 0xc2c80000;
    } else if (*(uint8_t *)&g_149e2fe84 != 0) {
        v20 = 0;
    } else {
        v20 = 0xc2c80000;
    }
    *(uint32_u *)&local_408[332] = v20;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 116), ((struct s_14003d350_33 *)(((char *)((void *)a1)) + 1512)), ((struct s_1452b2ef0_3 *)(local_408)), 1);
    sub_144de1380(local_8e);
    return;
}
