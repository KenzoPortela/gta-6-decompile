#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f87a0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v18, v27;
    void *v3, *v8, *v15, *v16, *v17, *v22, *v25;
    uint64_t v4, v5, v13, v19, v26;
    int32_t v6, v7, v20, v21;
    struct s_14528dc30_33 *v9;
    uint8_t v10, v12, v14;
    struct s_14528dc30_36 *v11;
    uint16_t v23;
    struct s_14528e120_0 *v24;
    struct s_14528dc30_34 *v28;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    local_e0 = (uint64_t)a3;
    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 != 0) {
        v2 = v1;
    } else {
        this->f0xf9_8 = this->f0xf9_8 | 4;
        v3 = (void *)this->f0x18_64;
        v4 = this->f0x38_64;
        v5 = (uint32_t)this->f0xfc_16 & 0x1ff;
        local_100 = (uint64_t)v3;
        this->f0x100_32 = *(uint8_t *)(((char *)(v3)) + v5);
        this->f0x107_8 = (v4 & 0xc000000000) == 0x4000000000;
        if ((v4 & 0x30000000000) == 0x10000000000) {
            ((int32_t (*)(FD_ANYARGS))sub_140c40cf0)(((char *)((void *)this)) + 260, 0);
        }
        v6 = a4->f0x28_32;
        *(uint32_u *)&local_d8[40] = v6;
        if (v6 != 0) {
            memcpy(local_d8, a4, (int64_t)v6 << 2);
        }
        v7 = a4->f0x44_32;
        v8 = ((char *)((void *)a4)) + 44;
        *(uint32_u *)&local_ac[24] = v7;
        if (v7 != 0) {
            memcpy(local_ac, v8, (int64_t)v7 << 2);
        }
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_f8 = (uint64_t)v8;
        if (__builtin_expect(!!(v9->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            if (v10 == 0) {
                sub_1455db994();
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_108 = (uint64_t)&a4->f0x50_64;
                v12 = v11->f0x8_8;
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                if (v12 == 0) {
                    sub_1455db994();
                }
                goto L_b9;
            }
        } else {
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
        }
        v13 = a4->f0x50_64;
        local_108 = (uint64_t)&a4->f0x50_64;
        *(uint64_u *)&local_ac[36] = v13;
    L_b9:
        v14 = a4->f0x58_8;
        v15 = ((char *)((void *)a4)) + 124;
        local_e8 = (uint64_t)v15;
        *(uint8_t *)&local_ac[44] = v14;
        v16 = ((char *)((void *)a4)) + 92;
        *(v256_u *)&local_ac[48] = *(v256_u *)v16;
        sub_14520fcb0(local_5c, v15);
        *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
        v17 = ((char *)((void *)a4)) + 126;
        *(uint128_u *)&local_5c[2] = *(uint128_u *)v17;
        v18 = this->f0x100_32;
        if (v18 > 16) {
            v2 = 9;
        } else {
            if (v18 == 0) {
                v2 = 0;
                sub_144de1380(local_5c);
                return v2;
            }
            local_100 = local_100 + v5;
            local_f0 = (uint64_t)v16;
            v19 = 0;
            do {
                if ((void *)local_d8 != a4) {
                    v20 = *(uint32_u *)&local_d8[40];
                    a4->f0x28_32 = v20;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        memcpy(a4, local_d8, (int64_t)v20 << 2);
                    }
                    v21 = *(uint32_u *)&local_ac[24];
                    a4->f0x44_32 = v21;
                    if (v21 != 0) {
                        memcpy(((void *)(local_f8)), local_ac, (int64_t)v21 << 2);
                    }
                }
                v22 = (void *)local_e8;
                a4->f0x58_8 = *(uint8_t *)&local_ac[44];
                *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
                *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
                sub_144fb9a80(v22, *(uint16_u *)local_5c);
                a4->f0x8d_32 = *(uint32_u *)&local_5c[17];
                *(uint128_u *)v17 = *(uint128_u *)&local_5c[2];
                v23 = this->f0xe0_16;
                if (v23 == 0xffff) {
                    v24 = NULL;
                } else {
                    v25 = *(ptr_u *)&g_14ab73aa0;
                    if (v25 == NULL) {
                        v24 = NULL;
                    } else {
                        v24 = (struct s_14528e120_0 *)(v23 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v25)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                    }
                }
                if ((uint8_t)sub_14528e120(v24) != 0) {
                    if (__builtin_expect(!!(this->f0x100_32 > 4), 1)) {
                        v2 = 1;
                        sub_144de1380(local_5c);
                        return v2;
                    }
                    v26 = local_108 + (v19 >> 6 << 3);
                    *(uint64_u *)v26 = *(uint64_u *)v26 | ((uint64_t)1 << ((uint8_t)v19 & 0x3f));
                }
                v27 = *(uint32_u *)(local_100 + (v19 << 2) + 1);
                v28 = (struct s_14528dc30_34 *)sub_14528e070((uint8_t)v27, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(local_e0)), a4, a5);
                if (v28 == NULL) {
                    v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v27) != 0 ? (uint32_t)1 : 15;
                    sub_144de1380(local_5c);
                    return v2;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v19, v28);
                if ((v28->f0xf9_8 & 1) == 0) goto continue_b23;
                if (__builtin_expect(!!(v28->f0x9e_16 == 0 && v28->f0x8c_16 == 0 && v28->f0x84_32 == 0), 0)) {
                    sub_144dde560(v28);
                }
            continue_b23:
                v19 = v19 + 1;
            } while (v19 < this->f0x100_32);
            v2 = 0;
        }
        sub_144de1380(local_5c);
    }
    return v2;
}

uint64_t sub_14528e070(uint64_t a1, struct class_1465f9120 *a2, struct s_14045f6e0_2 *a3, void *a4, uint64_t a5)
{
    uint32_t local_24;

    sub_144dd3330(((void *)(a1)), &local_24);
    return ((uint64_t)(sub_14528e0b0(local_24, a2, a3, a4, a5)));
}

void *sub_14528e0b0(uint32_t a1, struct class_1465f9120 *a2, struct s_14045f6e0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    return (void *)sub_14045f6e0(((void *)(sub_144dd3390(((struct s_144dd3390_0 *)(sub_144ddb100(1))), a1))), ((uint64_t)(a2)), a3, a4, 0, v1, 0);
}

int8_t sub_14528e120(struct s_14528e120_0 *a1)
{
    void *v1;
    uint8_t v2, v3;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v2 == 46), 0)) {
                v3 = a1->f0x100_32 != 0;
            } else {
                v3 = v2 == 39;
            }
            return v3;
        }
    }
    return 0;
}
