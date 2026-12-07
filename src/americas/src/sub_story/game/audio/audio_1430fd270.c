#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430fd270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/script/script_1430fd160.h"
#include "americas/src/sub_story/game/script/script_1430fd1c0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1430fd270(struct s_1430fd270_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v7, v8, v9, v16, v21, v23, v24;
    struct s_1430fd270_35 *v3;
    uint64_t v5, v6, v10, v19;
    float v11;
    int32_t v12, v13, v22;
    uint128_t v14;
    void *v15;
    struct s_1430fd270_36 *v17;
    uint16_t v18, v20;
    uint8_t local_128[16];
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[120];

    if (__builtin_expect(!!(*(int32_u *)&g_147f0dd00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f0dd00);
        if (*(uint32_u *)&g_147f0dd00 == -1) {
            *(uint16_u *)&g_147f0dccc = 260;
            *(uint32_u *)&g_147f0dcc8 = 0;
            *(ptr_u *)&g_147f0dcc0 = (void *)&g_1466cdbc0;
            sub_140cf2300(&g_147f0dcd0);
            atexit(sub_1430fd780);
            sub_1455db934(&g_147f0dd00);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147f0de20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f0de20);
        if (*(uint32_u *)&g_147f0de20 == -1) {
            *(uint32_u *)g_147f0dd08 = 0xffffffff;
            *(uint32_u *)&g_147f0dd10 = 0xffffffff;
            *(uint32_u *)&g_147f0dd18 = 0xffffffff;
            *(uint32_u *)&g_147f0dd20 = 0xffffffff;
            *(uint32_u *)&g_147f0dd28 = 0xffffffff;
            *(uint32_u *)&g_147f0dd30 = 0xffffffff;
            *(uint32_u *)&g_147f0dd38 = 0xffffffff;
            *(uint32_u *)&g_147f0dd40 = 0xffffffff;
            *(uint32_u *)&g_147f0dd48 = 0xffffffff;
            *(uint32_u *)&g_147f0dd50 = 0xffffffff;
            *(uint32_u *)&g_147f0dd58 = 0xffffffff;
            *(uint32_u *)&g_147f0dd60 = 0xffffffff;
            *(uint32_u *)&g_147f0dd68 = 0xffffffff;
            *(uint32_u *)&g_147f0dd70 = 0xffffffff;
            *(uint32_u *)&g_147f0dd78 = 0xffffffff;
            *(uint32_u *)&g_147f0dd80 = 0xffffffff;
            *(uint32_u *)&g_147f0dd88 = 0xffffffff;
            *(uint32_u *)&g_147f0dd90 = 0xffffffff;
            *(uint32_u *)&g_147f0dd98 = 0xffffffff;
            *(uint32_u *)&g_147f0dda0 = 0xffffffff;
            *(uint32_u *)&g_147f0dda8 = 0xffffffff;
            *(uint32_u *)&g_147f0ddb0 = 0xffffffff;
            *(uint32_u *)&g_147f0ddb8 = 0xffffffff;
            *(uint32_u *)&g_147f0ddc0 = 0xffffffff;
            *(uint32_u *)&g_147f0ddc8 = 0xffffffff;
            *(uint32_u *)&g_147f0ddd0 = 0xffffffff;
            *(uint32_u *)&g_147f0ddd8 = 0xffffffff;
            *(uint32_u *)&g_147f0dde0 = 0xffffffff;
            *(uint32_u *)&g_147f0dde8 = 0xffffffff;
            *(uint32_u *)&g_147f0ddf0 = 0xffffffff;
            *(uint32_u *)&g_147f0ddf8 = 0xffffffff;
            *(uint32_u *)&g_147f0de00 = 0xffffffff;
            *(uint32_u *)&g_147f0de0c = 0xffffffff;
            *(uint32_u *)&g_147f0de14 = 0xffffffff;
            sub_1455db934(&g_147f0de20);
        }
    }
    *(ptr_u *)&g_147f0de18 = (void *)&g_146ab4294;
    if (*(uint32_u *)&g_146ab4290 != a1->f0x9c_32) {
        if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0dcc8, *(uint8_t *)&g_147f0dccc) == 0) {
            *(uint32_u *)&g_146ab4290 = a1->f0x9c_32;
            sub_140cf2580(&g_147f0dcc0);
            *(uint32_u *)&g_146ab4294 = 0xffffffff;
            goto L_b7;
        }
    }
    v1 = *(uint32_u *)&g_146ab4294;
    if (v1 != -1) {
        v2 = v1;
    } else {
    L_b7:
        if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0dcc8, *(uint8_t *)&g_147f0dccc) == 0), 1)) {
            local_f8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_f8, local_128);
            v3 = (struct s_1430fd270_35 *)sub_144f85630(a1->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) != 0) {
                    v4 = v3->f0x118_32;
                    v5 = (uint16_t)((int16_t)v4 > 1 ? v4 : 1);
                    v6 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v5 - 1) << 3));
                    v7 = *(uint32_u *)((void *)v3 + (v5 << 3));
                    v8 = (uint32_t)v6 & 0xffff0000;
                    v9 = v7 & 0xffff0000;
                    goto L_b15;
                }
            }
            sub_1435ebcc0(local_e8);
            *(uint128_t *)&local_e8[16] = *(uint128_t *)local_128;
            *(uint128_t *)&local_e8[32] = *(uint128_t *)((void *)a1 + 80);
            *(uint32_u *)&local_e8[56] = 0x42c80000;
            v10 = sub_1435eb390(local_e8);
            if ((uint8_t)v10 == 0) {
                v6 = (v10 & 0xffffffffffff0000) | 0xffff;
                v7 = (rbp & 0xffffffffffff0000) | 0xffff;
                v8 = 0xffff0000;
                v9 = 0xffff0000;
            } else {
                v6 = *(uint32_u *)&local_e8[116];
                v7 = *(uint32_u *)&local_e8[112];
                v8 = (uint32_t)v6 & 0xffff0000;
                v9 = v7 & 0xffff0000;
            }
        L_b15:
            if ((uint16_t)v6 != 0xffff) {
                if ((uint16_t)v7 != 0xffff) {
                    v11 = *(float_u *)&local_128[4];
                    *(uint32_u *)&g_147f0de10 = 0x43480000;
                    *(uint32_u *)&g_147f0de0c = v8 | (uint16_t)v6;
                    *(uint32_u *)&g_147f0de08 = 0;
                    local_10c = 0;
                    local_110 = *(uint16_u *)&g_14a951d10;
                    sub_1454adb30(v11 + -200.0f, v11 + 200.0f, &local_10c, &local_110);
                    v12 = local_10c;
                    v13 = local_110;
                    if (v12 >= v13) {
                        v6 = *(uint32_u *)&g_147f0de08;
                    } else {
                        v15 = *(ptr_u *)&g_14a951d08;
                        v14 = *(uint128_t *)local_128;
                        v16 = v12;
                        for (;;) {
                            v17 = *(ptr_u *)(v15 + ((uint64_t)v16 << 3));
                            local_108 = v14;
                            if (__builtin_expect(!!(40000.0f > as_f32((uint32_t)sub_145530d30(v17, &local_108))), 0)) {
                                v18 = v17->f0x18_16;
                                if (v18 != 0) {
                                    v19 = 0;
                                    v20 = v18;
                                    do {
                                        v21 = *(uint32_u *)(*(uint64_u *)(v17->f0x10_64 + (v19 << 3)) + 20);
                                        if ((uint16_t)v21 == 0xffff) goto continue_b25;
                                        *(uint32_u *)(g_147f0dd08 + ((int64_t)*(int32_u *)&g_147f0de08 << 3)) = v21;
                                        v22 = *(uint32_u *)&g_147f0de08;
                                        *(uint32_u *)(g_147f0dd0c + ((int64_t)v22 << 3)) = v16;
                                        *(uint32_u *)&g_147f0de08 = v22 + 1;
                                        if (v22 == 31) goto L_b31;
                                        v20 = v17->f0x18_16;
                                    continue_b25:
                                        v19 = v19 + 1;
                                    } while (v19 < v20);
                                }
                            }
                            v23 = *(uint32_u *)&g_147f0de08;
                            if (v23 == 32) goto L_b31;
                            v24 = v16 + 1;
                            if (v24 == (uint32_t)v13) {
                                v6 = v23;
                                break;
                            }
                            v16 = v24;
                        }
                    }
                    if ((uint32_t)v6 == 0) goto L_b38;
                L_b31:
                    sub_140cf2300(local_e8);
                    *(uint32_u *)local_e8 = v9 | (uint16_t)v7;
                    *(ptr_u *)&local_e8[8] = (void *)sub_1430fd160;
                    *(ptr_u *)&local_e8[16] = (void *)sub_1430fd1c0;
                    *(ptr_u *)&local_e8[32] = (void *)g_147f0dd08;
                    sub_14116e280(&g_147f0dcc0, local_e8, 2);
                    goto L_b32;
                }
            }
        L_b38:
            *(uint32_u *)&g_146ab4290 = *(uint32_u *)&g_146ab4290 | 0x1ffff;
            *(uint32_u *)a2 = 0xffffffff;
            return 1;
        }
    L_b32:
        if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0dcc8, *(uint8_t *)&g_147f0dccc) == 0) {
            return 0;
        }
        v2 = *(uint32_u *)&g_146ab4294;
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)&g_146ab4290 = *(uint32_u *)&g_146ab4290 | 0x1ffff;
    *(uint32_u *)&g_146ab4294 = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_140cf2580)(&g_147f0dcc0,   &v6);
    return 1;
}

uint64_t sub_1430fd780(void)
{
    *(ptr_u *)&g_147f0dcc0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147f0dccd != 1) {
        return (uint64_t)&g_146302d80;
    }
    return sub_140cf2580(&g_147f0dcc0);
}
