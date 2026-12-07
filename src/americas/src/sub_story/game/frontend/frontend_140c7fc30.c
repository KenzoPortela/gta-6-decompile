#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80690.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80700.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/network/network_141920b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8bc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa330.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa3e0.h"

void sub_140c7fc30(struct s_140c7fc30_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x15c_16;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    a1->f0x15c_16 = a2;
    sub_140c7fc50(a1, v1, a2); return;
}

void sub_140c7fc50(struct s_140c7fc50_0 *a1, int16_t a2, int16_t a3)
{
    void *v1, *v4, *v6, *v11;
    struct s_1456fa330_1 *v2;
    struct s_140c7fc50_32 *v3;
    uint32_t v5, v7, v10, v14, v16, v18;
    struct s_140d5cda0_0 *v8;
    struct s_1456fa3e0_0 *v9;
    struct s_140c7fc50_33 *v12;
    struct s_140c7fc50_34 *v13;
    uint64_t v15, v20;
    struct s_140dfcf70_0 *v17;
    struct s_140d449a0_0 *v19;
    struct s_140c7fc50_35 *v21;
    struct s_140c7fc50_36 *v22;
    struct s_140c7fc50_37 *v23;
    bool v24;
    struct s_140c807d0_0 *v25;
    uint8_t local_68[44];
    uint8_t local_3c[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_144ef63d0(local_68, a1);
    if (__builtin_expect(!!(a2 > -1), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint16_t)a2 << 3));
    } else {
        v2 = NULL;
    }
    if (a3 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint16_t)a3 << 3));
    }
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (void *)sub_144e6ea40(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1456fa330(v6, v2, v3);
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    v8 = (struct s_140d5cda0_0 *)sub_144f99170(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_141fb8b90(v8);
        sub_140d5cda0(v8);
        sub_141fb8bc0(v8);
        v7 = *(uint32_u *)v4;
    }
    v9 = (struct s_1456fa3e0_0 *)sub_140c7ff90(v7);
    if (v9 != NULL) {
        sub_1456fa3e0(v9);
    }
    v10 = a1->f0x124_32;
    a1->f0x120_64 = 0;
    sub_140b4aab0(local_3c);
    a1->f0x138_64 = *(uint64_u *)local_3c;
    a1->f0x140_32 = *(uint32_u *)&local_3c[8];
    if (v3 != NULL) {
        sub_140c80000((void *)a1 + 48, v3->f0x58_32);
        v11 = v1 + 248;
        v12 = (struct s_140c7fc50_33 *)sub_140c803b0(*(uint16_u *)v11, v3->f0x4c_32, local_68);
        if (v12 != NULL) {
            a1->f0x140_32 = v12->f0x8_32;
            a1->f0x138_64 = v12->f0x0_64;
        }
        v13 = (struct s_140c7fc50_34 *)sub_144f01400(*(uint32_u *)v4);
        if (v13 != NULL) {
            v14 = a1->f0x138_32;
            if (__builtin_expect(!!(v13->f0x2f0_32 != v14), 0)) {
                v13->f0x2f0_32 = v14;
            }
            v13->f0x354_32 = a1->f0x140_32;
            v15 = sub_140f15830(*(uint16_u *)v11, v3->f0x68_32, local_68);
            if (__builtin_expect(!!(v15 != 0), 0)) {
                *(uint128_u *)((void *)v13 + 860) = *(uint128_u *)v15;
            }
        }
        v16 = *(uint32_u *)v4;
        v17 = (struct s_140dfcf70_0 *)sub_144fdf400(v16);
        if (v17 != NULL) {
            sub_140dfcf70(v17, v3->f0x5c_32);
            v18 = *(uint32_u *)v4;
        } else {
            v18 = v16;
        }
        v19 = (struct s_140d449a0_0 *)sub_144dd30d0(v18);
        if (v19 != NULL) {
            sub_140d449a0(v19);
        }
        sub_140c80070(v1, v3->f0x38_32);
        v20 = sub_140c80520(*(uint16_u *)v11, v3->f0x44_32, local_68);
        if (v20 != 0) {
            a1->f0x120_64 = *(uint64_u *)v20;
        }
        v21 = (struct s_140c7fc50_35 *)sub_140c802b0(v3->f0xd0_32, local_68);
        if (v21 != NULL) {
            a1->f0x128_64 = sub_140c80690(v21->f0x40_32);
            a1->f0x130_64 = sub_140c80700(v21->f0x44_32);
        }
    }
    if ((v10 | a1->f0x124_32) != 0) {
        v22 = (struct s_140c7fc50_36 *)sub_144d9f7c0(*(uint32_u *)v4);
        if (v22 != NULL) {
            v22->f0x63c9_8 = 1;
        }
    }
    v23 = (struct s_140c7fc50_37 *)sub_140c80120(*(uint64_u *)(v1 + 32), *(uint16_u *)(v1 + 248), v3->f0xcc_32, local_68);
    if (v23 == NULL) {
        a1->f0x10_8 = a1->f0x10_8 & 0xef;
    } else {
        v24 = v23->f0x1c_32 != 0;
        a1->f0x10_32 = (a1->f0x10_32 & 0xffffffef) | ((uint32_t)v24 << 4);
        if (v24) {
            if (sub_145049640(*(uint32_u *)v4) != 0) {
                sub_141920c40(v1, a1);
            }
        }
    }
    v25 = (struct s_140c807d0_0 *)sub_144fa1860(*(uint32_u *)v4);
    if (v25 != NULL) {
        sub_140c807d0(v25);
    }
    return;
}

void *sub_140c7ff90(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41d + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_140c80000(void *a1, uint32_t a2)
{
    struct s_140c80000_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_147895450;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 20);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 20 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 20 && *(uint32_u *)v5 == a2) {
        *(uint128_u *)a1 = *(uint128_u *)(v5 + 4);
        *(uint32_u *)a1 = a2;
    }
    return;
}

void sub_140c80070(struct s_140c80070_0 *a1, uint32_t a2)
{
    struct s_140c80070_32 *v1;
    uint32_t v2, v4;
    struct s_140c9ed60_0 *v3;
    struct s_14168fee0_0 *v5;
    struct s_140c80070_33 *v6;
    struct s_140fc6480_0 *v7;

    v1 = (struct s_140c80070_32 *)sub_140c9ed50(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140c9ed60_0 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140c9ed60(v3, v1);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_14168fee0_0 *)sub_1451cada0(v4);
    if (v5 != NULL) {
        sub_14168fee0(v5, v1->f0x1b8_32);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_140c80070_33 *)sub_1404dd490(v4);
    if (v6 != NULL) {
        sub_140c7a040(v6->f0x18_64, (uint16_t)v1->f0x1c_32);
        v4 = a1->f0x9c_32;
    }
    v7 = (struct s_140fc6480_0 *)sub_14526f780(v4);
    if (v7 != NULL) {
        sub_140fc6480(v7, v1); return;
    }
    return;
}

void *sub_140c80120(struct s_140c80120_0 *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_140c80120_32 *v16;
    float v18, v23;

    if (a1 == NULL) {
        if (a3 == 0) {
            return NULL;
        }
    } else if (((a3 == 0) | ((a1->f0x296_8 & 2) >> 1)) != 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031798;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317a0;
    v3 = v1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a3) goto continue_140c801c5;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a4) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a2, 0.0f, v18, 0x8e5203b7);
                v22 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(v20 + 32);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 40) {
                        return NULL;
                    }
                    v20 = v20 + 40;
                    v22 = v22 - 40;
                }
                return v20;
            continue_140c801c5:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_140c802b0(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v18;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v17;
    struct s_140081f60_0 *v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317c8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317d0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_140c8032d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a2) != 0) break;
                    if (v17 == 72) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 72;
                    v17 = v17 - 72;
                }
                return (void *)v16;
            continue_140c8032d:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_140c803b0(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_140c803b0_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317e8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317f0;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_140c80437;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0x3427b46a);
                v22 = (uint64_t)v19 << 4;
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(v20 + 12);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 16) {
                        return NULL;
                    }
                    v20 = v20 + 16;
                    v22 = v22 - 16;
                }
                return v20;
            continue_140c80437:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_140c80520(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_140c80520_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031738;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031740;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_140c805a7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0x32523ca0);
                v22 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(v20 + 8);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 12) {
                        return NULL;
                    }
                    v20 = v20 + 12;
                    v22 = v22 - 12;
                }
                return v20;
            continue_140c805a7:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
