#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int32_t sub_1409eb450(struct s_1409eb450_0 *a1)
{
    uint64_t rsi;
    struct s_1409eb450_33 *v1;
    struct s_1409eb450_34 *v2;
    struct s_1409eb450_35 *v3;
    uint32_t v4;

    if (*(uint64_u *)(a1->f0x218_64 + 48) != 0) {
        rsi = 0;
        return rsi;
    }
    if ((uint8_t)sub_1409eb520(a1) != 0) {
        rsi = 0;
        return rsi;
    }
    v1 = *(ptr_u *)&g_14a02ceb0;
    if ((uint8_t)sub_1409eb730((a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64) != 0) {
        v2 = (struct s_1409eb450_34 *)sub_1409eb630(a1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return rsi;
        }
        if ((uint8_t)sub_1405c70d0(v2->f0x20_64, v2->f0x68_32) == 0) {
            return rsi;
        }
    }
    v3 = (struct s_1409eb450_35 *)sub_1409eb590(a1);
    if (v3 == NULL) {
        rsi = 0;
        return rsi;
    }
    v4 = v3->f0xb18_32;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v4 == 39) {
        return rsi;
    }
    if ((uint32_t)sub_140e5e560(v4) <= 2) {
        if ((uint8_t)sub_1405c74a0(v3, 0) == 0) {
            if ((uint8_t)sub_1454167c0(v3->f0xd0_32, v3->f0x6a0_32, 0) == 0) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}

int32_t sub_1409eb520(struct class_14651a0e0 *a1)
{
    struct s_1409eb520_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409eb520_32 *)sub_1409eb590(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e21360(v1) != 0) {
        if ((uint8_t)sub_140e009d0(a1) == 0) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1405c74a0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return v2;
            }
            return sub_1454167c0(v1->f0xd0_32, v1->f0x6a0_32, 0);
        }
    }
    return 0;
}

void *sub_1409eb590(struct s_1409eb630_0 *a1)
{
    struct s_1409eb590_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_1409eb590_33 *v6;
    uint8_t local_128[296];

    v1 = (struct s_1409eb590_32 *)sub_1409eb630(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)v1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return NULL;
    }
    do {
        v6 = *(ptr_u *)(local_128 + ((int64_t)v4 << 3) + 24);
        if ((v6->f0xd0_32 & 0x7ff) == 114) {
            return (void *)v6;
        }
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) continue;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    } while (v4 != 0);
    return NULL;
}

void *sub_1409eb630(struct s_1409eb630_0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1409eb630_32 *v5;
    uint32_t v9, v11, v12, v13;
    struct s_1409eb630_33 *v10;
    void *v14;
    uint8_t local_128[296];

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = *(ptr_u *)(local_128 + ((int64_t)v3 << 3) + 24);
            if ((v5->f0xd0_32 & 0x7ff) == 116) {
                return (void *)v5;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = a1->f0x14c_32;
    if (v9 == 0x1ffff) {
        return NULL;
    }
    v10 = *(ptr_u *)&g_14a02ceb0;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) > 0x1ffff) {
        return NULL;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) == v13) {
        v14 = (void *)v10->f0x0_64;
        if (v14 != NULL && *(uint8_t *)(v14 + v11 * v10->f0x8_32 + 98) == 1) {
            v5 = (struct s_1409eb630_32 *)sub_1438ad170(a1);
            if (v5 != NULL) {
                return (void *)v5;
            }
        }
    }
    return NULL;
}

uint64_t sub_1409eb730(struct s_1409eb730_0 *a1)
{
    uint128_t v1, v7;
    uint64_t v2, v3;
    struct s_1409eb730_32 *v4;
    float v5, v6;

    v1 = ((float (*)(FD_ANYARGS))sub_1405c7210)(a1, a1->f0x18_32,   &v2);
    if (0.0f > as_f32((uint32_t)v1)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_1409eb730_32 *)sub_140578dd0(a1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_f32;
            v6 = a1->f0x24_f32;
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(f32_min_x86(v5, v6)), (uint128_t)as_u32(v5));
            v3 = (uint32_t)(v_fcmp_ugt32x4(v7, 0) & v_fcmp_olt32x4(v1, v7));
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
