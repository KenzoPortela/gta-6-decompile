#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3de0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

uint128_t sub_1411d3860(struct s_1411d3860_0 *a1, struct s_1411d3860_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm0;
    int32_t v1, v2, v3, v5, v11, v12, v14, v16;
    uint64_t v4, v6, v7, v10, v18, v19, v20;
    struct s_1411d3860_33 *v8;
    struct s_1411d3860_34 *v9;
    int64_t v13, v15;
    void *v17, *v21;
    uint8_t v22;
    struct s_1411d3860_38 *v23;
    float v24, v25, v26, v27, v28;

    if (a1->f0x68_32 == -1) {
        ((void (*)(FD_ANYARGS))sub_1411d3ca0)(a1,   &xmm0);
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v1 = a2->f0x0_32 - 2;
    if (v1 > 6) {
        return xmm0;
    }
    switch ((uint64_t)v1) {
    case 0: case 2:
        if (*(uint32_u *)(a2->f0x20_64 + 4) == 7) {
            v2 = a1->f0x28_32;
            v3 = a1->f0x70_32;
            v4 = (r9 & 0xffffffffffffff00) | 2;
            a1->f0x2c_32 = v2;
            if (__builtin_expect(!!(v3 != 1 && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 16) + 842) & 0x20) != 0), 0)) {
                v4 = 0;
            }
            sub_1411d3b60(a1->f0x8c_32, a1->f0x90_64, v2, v4);
            r8 = v2;
        }
        if (a1->f0x70_32 != 0) {
            return xmm0;
        }
        v5 = *(uint32_u *)(a2->f0x20_64 + 4);
        if (v5 != 1) {
            if (v5 == 7 && a1->f0x8c_32 > 1) {
                v6 = 1;
                v7 = (r8 & 0xffffffffffffff00) | 1;
                return sub_14101a380(a1, v6, v7);
            }
        } else {
            v8 = (struct s_1411d3860_33 *)a2->f0x10_64;
            if (v8 == NULL) {
                return xmm0;
            }
            v9 = (struct s_1411d3860_34 *)a1->f0x20_64;
            v10 = sub_1450e1330(v9->f0x28_64, 130);
            v11 = v8->f0x4_32;
            if ((uint8_t)v10 != 0) {
                if (v11 != 6) {
                    v12 = v11;
                    goto L_b12;
                }
            } else if (v11 != 7) {
                v12 = v11;
                goto L_b12;
            }
            if ((v9->f0x11cb_8 & 2) == 0) {
                v13 = 0;
                sub_1411d3b70(a1, v13);
                v12 = *(uint32_u *)(a2->f0x10_64 + 4);
            } else {
                v14 = v9->f0x338_32;
                v15 = *(uint32_u *)((v14 < v9->f0x330_16 ? (uint64_t)v14 * 20 + v9->f0x328_64 : 0) + 12);
                sub_1411d3b70(a1, v15);
                v12 = *(uint32_u *)(a2->f0x10_64 + 4);
            }
        L_b12:
            if (v12 != 8) {
                return xmm0;
            }
            v16 = a1->f0x8c_32;
            if (v16 < 2) {
                return xmm0;
            }
            v17 = (void *)a1->f0x90_64;
            v18 = 0;
            for (;;) {
                if (*(uint8_t *)(v17 + v18) == 1) {
                    v19 = (uint32_t)v18;
                    break;
                }
                v18 = v18 + 1;
                if (v16 == v18) {
                    v19 = v16;
                    break;
                }
            }
            xmm0 = sub_14101a590(a1, v19);
            a1->f0x2c_32 = 0xffffffff;
        }
        break;
    case 1: case 4: case 5:
        break;
    case 3:
        v20 = sub_1411d3c30(a2);
        if (v20 == 0 || *(uint32_u *)v20 != 9 || a1->f0x70_32 != 1) {
            return xmm0;
        }
        v21 = *(ptr_u *)(a1->f0x20_64 + 840);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = (struct s_1411d3860_38 *)VCALL(v21, 11)(v21);
            if (v23 == NULL) {
                v22 = 0;
            } else {
                v22 = (uint8_t)sub_144f3a020(v23->f0x9c_32, 1);
            }
        }
        v24 = a1->f0x48_f32;
        v25 = a1->f0x4c_f32;
        xmm0 = sub_1411d3d50(a2);
        if (as_f32((uint32_t)xmm0) >= 1.0f) {
            if (v22 == 0) {
                v25 = v24;
            }
            v6 = 1;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v25 >= 0.0f);
            return sub_14101a380(a1, v6, v7);
        }
        if (!(as_f32((uint32_t)xmm0) >= 0.0f)) {
            return xmm0;
        }
        v26 = as_f32((uint32_t)xmm0) * as_f32((uint32_t)xmm0) * as_f32((uint32_t)xmm0) * a1->f0x44_f32;
        xmm0 = insert128(xmm0, as_u32(v26), 0, 32);
        a1->f0x38_f32 = v26;
        if (v22 != 0) {
            v27 = a1->f0x48_f32;
            v28 = a1->f0x4c_f32;
            if (v27 != v28) {
                xmm0 = xmm0 ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0x38_32 = xmm0;
            }
        }
        a1->f0x50_8 = 1;
        break;
    case 6:
        sub_140e0df80(a1);
        return sub_140e0df90(a1);
    default:
        __unreachable();
    }
    return xmm0;
}

void sub_1411d3b60(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    if (a1 > a3) {
        *(uint8_t *)(a2 + a3) = a4;
    }
    return;
}

int32_t sub_1411d3b70(struct s_1411d3b70_0 *a1, int32_t a2)
{
    struct s_1411d3b70_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v11, v12;
    int32_t v5, v8;
    void *v10;

    v1 = (struct s_1411d3b70_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((v1->f0x11cb_8 & 2) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x338_32;
        v2 = *(uint32_u *)((v3 < v1->f0x330_16 ? (uint64_t)v3 * 20 + v1->f0x328_64 : 0) + 12);
    }
    v4 = a1->f0x8c_32;
    v5 = (int32_t)v2 < a2 ? v2 : (uint32_t)a2;
    if (v4 == 0) {
        return v2;
    }
    if (v5 < 1) {
        return v2;
    }
    v6 = a1->f0x28_32;
    v7 = v4;
    v8 = v5;
    v9 = 1;
    for (;;) {
        v10 = (void *)a1->f0x90_64;
        if (__builtin_expect(!!(*(uint8_t *)(v10 + v6) == 0), 0)) {
            sub_1411d3b60(v7, v10, v6, 1);
            v7 = a1->f0x8c_32;
            v8 = v8 - 1;
        }
        v11 = v6 + 1;
        v12 = v11 % v7;
        v2 = v11 / v7;
        if (v9 >= v7) break;
        v9 = v9 + 1;
        if (v8 < 1) break;
        v6 = v12;
    }
    return v2;
}

void *sub_1411d3c30(struct s_1411d3c30_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1411d3c30_33 *v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x28_32;
    if ((int32_t)v2 >= 0) {
        v3 = (struct s_1411d3c30_33 *)sub_1411d3c80(*(uint64_u *)(a1->f0x8_64 + 112), *(uint32_u *)v1);
        if (v3 != NULL && v2 < v3->f0x4_32) {
            return *(ptr_u *)(v3->f0x8_64 + ((int64_t)(int32_t)v2 << 3));
        }
    }
    return NULL;
}

void *sub_1411d3c80(struct s_1404ea2a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1404ea2a0(a1, a2);
    return (void *)(v1 != 0 ? v1 + 8 : v1);
}

void sub_1411d3ca0(struct s_1411d3ca0_0 *a1)
{
    struct s_1411d3ca0_32 *v1;
    struct s_1411d3ca0_33 *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1411d3ca0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1411d3ca0_33 *)v1->f0xbb8_64;
        if (v2 != NULL) {
            local_60 = (uint64_t)sub_1403c1280;
            sub_144dd57c0(local_38, a1, 0, &local_60, 8);
            *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
            v3 = *(uint128_u *)local_38;
            v4 = *(uint64_u *)&local_38[24];
            *(uint64_u *)&local_58[24] = v4;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
            *(uint128_u *)local_58 = v3;
            sub_140a53050(v2->f0x50_64, (void *)a1 + 88, 0xb98a4092, local_58, 1, 1);
        }
    }
    return;
}

float sub_1411d3d50(struct s_1411d3d50_0 *a1)
{
    struct s_1411d3d50_32 *v1;
    struct s_1411d3d50_33 *v2;
    uint128_t v3;
    float v4, v5, v7;
    uint32_t v6;

    v1 = (struct s_1411d3d50_32 *)sub_1411d3c30(a1);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = (struct s_1411d3d50_33 *)a1->f0x8_64;
    v3 = sub_1411d3de0(v2->f0x0_32, v2->f0x38_32);
    v4 = as_f32((uint32_t)sub_140fc8c60(a1->f0x8_64));
    v5 = v4 * v1->f0x8_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v3) >= v5), 0)) {
        v6 = 0x3f800000;
    } else {
        v7 = v4 * v1->f0x4_f32;
        if (!(as_f32((uint32_t)v3) >= v7)) {
            v6 = 0xbf800000;
        } else {
            v6 = as_u32((as_f32((uint32_t)v3) - v7) / (v5 - v7));
        }
    }
    return as_f32(v6);
}
