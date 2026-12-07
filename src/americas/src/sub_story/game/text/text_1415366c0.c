#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415366c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/task/ai_1409ac800.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e2e0.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int32_t sub_1415366c0(struct s_1401ee510_1 *a1)
{
    struct s_1415366c0_32 *rsi;
    struct s_1415366c0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_1415366c0_32 *)sub_1401ee510(*(uint64_u *)&g_149dc5c30, a1);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            if (v1->f0x1e8_8 == 0) {
                if ((uint8_t)sub_140392ba0(v2) == 0) {
                    sub_140004b40(&g_147c30e20);
                    rsi = (struct s_1415366c0_32 *)(uint64_t)(uint32_t)sub_141536740((void *)v1 + 112);
                    sub_144d9dab0(&g_147c30e20);
                    v3 = 1;
                    return ((uint64_t)rsi & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rsi & v3);
                }
                rsi = v1;
            }
        }
        v3 = 0;
        return ((uint64_t)rsi & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rsi & v3);
    }
    return 0;
}

int8_t sub_141536740(struct s_141536760_0 *a1)
{
    sub_141536760(a1);
    return sub_140f19790(a1);
}

int8_t sub_141536760(struct s_141536760_0 *a1)
{
    uint64_t v1;

    a1->f0xd8_8 = (uint8_t)sub_1415368b0(a1);
    a1->f0xda_8 = (uint8_t)sub_1415367e0(a1);
    a1->f0xd9_8 = (uint8_t)sub_1415367b0(a1);
    v1 = sub_141536820(a1);
    a1->f0xdb_8 = v1;
    return v1;
}

int8_t sub_1415367b0(struct s_1409ac800_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_1409ac800(a1);
    v2 = *(float_u *)&g_14a951a44;
    return v2 * v2 >= as_f32((uint32_t)v1);
}

int8_t sub_1415367e0(struct s_1409ac800_0 *a1)
{
    uint128_t v1;
    float v2, v3;
    uint8_t v4;

    v1 = sub_1409ac800(a1);
    v2 = *(float_u *)&g_14a951a48;
    if (!(v2 * v2 >= as_f32((uint32_t)v1)) || (v3 = *(float_u *)&g_14a951a4c, !(as_f32((uint32_t)v1) > v3 * v3))) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}

int8_t sub_141536820(struct s_141536820_0 *a1)
{
    uint64_t v1, v2, v5, v8;
    void *v3, *v6;
    uint32_t v4, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1451c4110(a1, 0);
    v2 = sub_1451c4110(a1, 1);
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_149dc5c30;
        v4 = a1->f0x38_32;
        local_28 = *(uint128_t *)(v1 + 112);
        v5 = sub_140f19670(v3, &local_28, v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    if (v2 != 0) {
        v6 = *(ptr_u *)&g_149dc5c30;
        v7 = a1->f0x38_32;
        local_38 = *(uint128_t *)(v2 + 112);
        v8 = sub_140f19670(v6, &local_38, v7);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1415368b0(struct s_1415368b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v7, v8, v10, v11, v14, v15, v16, v18, v19, v22;
    struct s_1415368b0_32 *v2;
    void *v5, *v12, *v20;
    struct s_1415368b0_33 *v6;
    struct s_1415368b0_34 *v9;
    struct s_1415368b0_35 *v13;
    struct s_1415368b0_36 *v17;
    struct s_1415368b0_37 *v21;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1415368b0_33 *)sub_144f01400(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 == NULL) {
                        return 0;
                    }
                    sub_140019da0(v6->f0x2f0_32, &local_14);
                    v7 = local_14;
                    if (v7 == 0x1d632ba1 || v7 == 0) {
                        return 0;
                    }
                    rsi = (uint64_t)&local_14;
                }
            }
        }
    }
    v8 = a1->f0xc_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_1415368b0_35 *)sub_144f01400(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
                    if (v13 == NULL) {
                        return 0;
                    }
                    sub_140019da0(v13->f0x2f0_32, &local_14);
                    v14 = local_14;
                    if (v14 == 0 || v14 == 0x1d632ba1) {
                        return 0;
                    }
                    rsi = (uint64_t)&local_14;
                }
            }
        }
    }
    v15 = a1->f0x18_32;
    v16 = (rsi & 0xffffffffffffff00) | 1;
    if (v15 == 0x1ffff) {
        return v16;
    }
    v17 = *(ptr_u *)&g_14abb6918;
    v18 = v15 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        return v16;
    }
    if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
        return v16;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return v16;
    }
    v21 = (struct s_1415368b0_37 *)sub_144f01400(*(uint32_u *)(v20 + v18 * v17->f0x8_32 + 156));
    if (v21 == NULL) {
        return 0;
    }
    sub_140019da0(v21->f0x2f0_32, &local_14);
    v22 = local_14;
    if (v22 == 0 || v22 == 0x1d632ba1) {
        v16 = 0;
    }
    return v16;
}
