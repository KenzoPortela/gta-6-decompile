#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_1404d7dd0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/audio/audio_14115b2f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_144bec380.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

uint64_t sub_14115aa20(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint32_t v1;
    struct s_14115ac60_0 *v2;
    struct s_14115aa20_32 *v3;
    uint8_t v4, v7, v8;
    uint64_t v5, v6;
    struct s_140dd2cf0_0 *v9;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a11;
    v2 = (struct s_14115ac60_0 *)sub_1406dfd70(a1);
    if (v2 != NULL) {
        local_6c = 0xffffffff;
        v3 = (struct s_14115aa20_32 *)sub_14115abc0(v2, 0, &local_6c);
        if (v3 != NULL) {
            v4 = a8;
            v5 = a10;
            v6 = a7;
            v7 = a6;
            v8 = a5;
            local_58 = *(uint128_t *)a2;
            local_48 = *(uint128_t *)a9;
            v9 = (struct s_140dd2cf0_0 *)sub_14115ab20(v3->f0x20_32, &local_58, a3, a4, v8, v7, v6, v4, &local_48, v5, v1);
            return (uint64_t)v9;
        }
    }
    local_68 = 0;
    v9 = (struct s_140dd2cf0_0 *)sub_144bec380(&local_68, v1);
    return (uint64_t)v9;
}

uint64_t sub_14115ab20(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint8_t v1, v2, v4;
    uint64_t v3, v5;
    uint32_t v6;
    uint128_t v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a10;
    v6 = a11;
    local_28 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a9;
    local_38 = v7;
    return sub_14115af50(a1, &local_28, a3, 1, a4, v1, v2, v3, v4, &local_38, v5, v6);
}

uint64_t sub_14115abc0(struct s_14115ac60_0 *a1, struct s_14115abc0_1 *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a2 == NULL) {
        v1 = sub_14503ff50(0.0, 1.0f);
        a2 = NULL;
    } else {
        v2 = (void *)a2->f0x98_64;
        if (v2 == NULL) {
            v1 = sub_14503ff50(0.0, 1.0f);
        } else {
            v3 = *(uint64_u *)v2;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)v2 = v4;
            v1 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f), 0, 32);
        }
    }
    return sub_14115ac60(a1, v1, a2, a3);
}

void *sub_14115ac60(struct s_14115ac60_0 *a1, uint128_t a2, uint64_t a3, void *a4)
{
    uint16_t v1;
    uint64_t v2, v6, v7, v10, v11, v21, v31, v32;
    struct s_14115ac60_32 *v3;
    float v4, v5, v9, v12, v13, v20, v22, v23, v33, v35;
    void *v8, *v14, *v24;
    uint32_t v15, v16, v25, v26;
    struct s_14115ac60_34 *v17;
    bool v18, v29;
    uint32_t v19, v30;
    struct s_14115ac60_33 *v27;
    uint128_t v28;
    struct s_14115ac60_35 *v34;
    uint8_t local_978[32];
    uint8_t local_958[2252];

    sub_1407cdb40(local_958);
    v1 = a1->f0x18_16;
    v2 = a3 == 0 ? (uint64_t)local_958 : a3;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 != 1) {
        v3 = (struct s_14115ac60_32 *)a1->f0x10_64;
        v4 = v3->f0x10_f32;
        v5 = v3->f0x58_f32;
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v6 = 2 - (uint64_t)v1;
            v7 = 1;
            v8 = (void *)v3 + 160;
            for (;;) {
                if (v6 + v7 == 1) goto L_b2;
                v9 = *(float_u *)v8;
                v8 = v8 + 72;
                v7 = v7 + 1;
                if (v9 != v4) {
                    if (v7 >= v1) goto L_b2;
                    break;
                }
            }
        }
        v10 = 0;
        v11 = 0;
        v12 = 0.0f;
        v13 = 0.0f;
        for (;;) {
            v14 = (void *)(a1->f0x10_64 + v10 * 72);
            v15 = *(uint32_u *)(v14 + 32);
            if (v15 != 0) {
                v16 = *(uint32_u *)&g_1498f7860;
                if (v16 != 0) {
                    v17 = *(ptr_u *)(*(uint64_u *)&g_1498f7858 + ((uint64_t)(v15 % v16) << 3));
                    for (; v17 != NULL; v17 = v17->f0x8_64) {
                        if (v15 == v17->f0x0_32) goto continue_b30;
                    }
                }
            }
            if ((uint32_t)sub_1407cdbd0(v2, v14) != 0) goto continue_b30;
            if (v13 > 1.0f) goto continue_b30;
            v18 = 1.0f > v13;
            v19 = v18 ? 0 : (uint32_t)v11;
            if (v18) {
                v12 = 0.0f;
            }
            v12 = v12 + *(float_u *)(v14 + 16);
            *(ptr_u *)(local_978 + ((int64_t)v19 << 3) + 232) = v14;
            v11 = (uint32_t)(v19 + 1);
            v13 = 1.0f;
        continue_b30:
            v10 = v10 + 1;
            if (v10 == v1) {
                v20 = v12;
                goto L_b31;
            }
        }
    }
L_b2:
    v21 = 0;
    v11 = 0;
    v22 = 0.0f;
    v23 = 0.0f;
    do {
        v24 = (void *)(a1->f0x10_64 + v21 * 72);
        v25 = *(uint32_u *)(v24 + 32);
        if (v25 != 0) {
            v26 = *(uint32_u *)&g_1498f7860;
            if (v26 != 0) {
                v27 = *(ptr_u *)(*(uint64_u *)&g_1498f7858 + ((uint64_t)(v25 % v26) << 3));
                for (; v27 != NULL; v27 = v27->f0x8_64) {
                    if (v25 == v27->f0x0_32) goto continue_b14;
                }
            }
        }
        if ((uint32_t)sub_1407cdbd0(v2, v24) != 0) goto continue_b14;
        ((uint64_t (*)(FD_ANYARGS))sub_1404d7dd0)(v2, v24,   &v28);
        if (v23 > as_f32((uint32_t)v28)) goto continue_b14;
        v29 = as_f32((uint32_t)v28) > v23;
        v30 = v29 ? 0 : (uint32_t)v11;
        if (v29) {
            v22 = 0.0f;
        }
        v22 = v22 + *(float_u *)(v24 + 16);
        *(ptr_u *)(local_978 + ((int64_t)v30 << 3) + 232) = v24;
        v11 = (uint32_t)(v30 + 1);
        v23 = as_f32((uint32_t)v28);
    continue_b14:
        v21 = v21 + 1;
    } while (v21 != v1);
    v20 = v22;
L_b31:
    *(uint32_u *)&local_958[2248] = v11;
    if ((int32_t)v11 < 1) {
        return NULL;
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f) || !(1.0f >= as_f32((uint32_t)a2))) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    v31 = (uint32_t)(v11 - 1);
    v32 = 0;
    v33 = as_f32((uint32_t)a2) * v20;
    for (;;) {
        v34 = *(ptr_u *)(local_978 + (v32 << 3) + 232);
        v35 = v34->f0x10_f32;
        if (!(v33 > v35) || v32 >= v31) break;
        v32 = v32 + 1;
        if ((uint32_t)v11 == v32) {
            return NULL;
        }
        v33 = v33 - v35;
    }
    if (a4 == NULL) {
        return (void *)v34;
    }
    *(uint32_u *)a4 = v32;
    return (void *)v34;
}

uint64_t sub_14115af50(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint32_t a12)
{
    uint32_t v1, v6, v7, v8, v9, v11, v15, v18, v19, v20, v23;
    uint64_t v2, v10, v13, v14, v17, v22;
    struct s_14115af50_32 *v3;
    struct s_140dd2cf0_0 *v4;
    struct s_14115af50_33 *v5;
    uint8_t v12, v21, v24, v25;
    struct s_14115af50_34 *v16;
    uint8_t local_1e8[112];
    uint8_t local_178[20];
    uint8_t local_164[12];
    uint8_t local_158[12];
    uint128_t local_148;
    uint8_t local_130[8];
    uint8_t local_e8[120];

    v1 = a12;
    v2 = *(uint128_t *)a10;
    v3 = (struct s_14115af50_32 *)sub_1401a3430(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)local_e8 = 0;
        v4 = (struct s_140dd2cf0_0 *)sub_144bec380(local_e8, v1);
    } else {
        v5 = (struct s_14115af50_33 *)a8;
        *(uint64_u *)local_130 = 16;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = v5->f0x10_32;
                v9 = 0;
                v7 = 0;
                v10 = v6;
                do {
                    v11 = *(uint32_u *)((void *)v5 + v9 + 40);
                    if (v11 == 0) goto continue_b7;
                    if (v7 != 16) {
                        *(uint32_u *)(local_1e8 + ((uint64_t)v7 << 2) + 192) = v11;
                        v7 = v7 + 1;
                    }
                continue_b7:
                    v9 = v9 + v8;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            *(uint32_u *)&local_130[4] = v7;
        }
        v12 = a9;
        *(uint32_u *)&local_178[16] = a1;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[24] = 0xffffffff;
        *(uint64_u *)&local_e8[72] = 0;
        *(uint32_u *)&local_e8[80] = 0;
        *(v256_u *)&local_e8[28] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[60] = 0;
        *(uint8_t *)&local_e8[100] = 0;
        *(uint128_u *)&local_e8[104] = 0;
        *(uint128_t *)local_e8 = v_shuffle32x4(*(uint128_t *)a2, 0x41700000, 0, 1, 2, 4);
        *(uint32_u *)&local_e8[96] = 256;
        *(ptr_u *)&local_e8[32] = local_130;
        *(uint64_u *)&local_e8[88] = v2;
        v13 = v3->f0x0_64;
        v14 = sub_14115b220(v3, v13, local_e8);
        if (v14 == 0) {
            sub_1451e87f0(local_178);
            v15 = v1;
            v16 = NULL;
            sub_1427aa9e0(local_164, v13, 0);
            v17 = (uint64_t)local_164;
        } else {
            v16 = *(ptr_u *)v14;
            sub_1451e87f0(local_178);
            if (v16 == NULL) {
                v15 = v1;
                v16 = NULL;
                sub_1427aa9e0(local_164, v13, 0);
                v17 = (uint64_t)local_164;
            } else {
                v18 = v16->f0xc_32;
                if (v18 == 0) {
                    v15 = v1;
                    sub_1427aa9e0(local_164, v13, 0);
                    v17 = (uint64_t)local_164;
                } else {
                    sub_14115b1e0(local_164, v13, v18);
                    v17 = (uint64_t)local_164;
                    v15 = v1;
                }
            }
        }
        v19 = *(uint32_u *)(v17 + 8);
        v20 = *(uint32_u *)&local_178[16];
        v21 = a6;
        *(uint64_u *)local_178 = *(uint64_u *)v17;
        *(uint32_u *)&local_178[8] = v19;
        v22 = a11;
        v23 = *(uint32_u *)&local_178[8];
        *(uint64_u *)local_158 = *(uint64_u *)local_178;
        *(uint32_u *)&local_158[8] = v23;
        v24 = a7;
        v25 = a5;
        local_148 = *(uint128_t *)a2;
        v4 = (struct s_140dd2cf0_0 *)sub_14115b2f0(v13, &local_148, a3, a4, v12, v25, v21, v24, local_158, v16, v20, v5, v22, v15);
    }
    return (uint64_t)v4;
}
