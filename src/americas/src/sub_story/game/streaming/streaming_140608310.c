#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/task/ai_145243830.h"
#include "americas/src/sub_story/game/task/ai_145243880.h"
#include "americas/src/sub_story/game/renderer/renderer_145336e20.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int32_t sub_140608310(struct s_140608310_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v1 = sub_140608410(a1, a2);
        if (a1->f0x30_8 != 2) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1406088c0(a1, a2 + ((int64_t)(int32_t)v1 << 3), 32 - (uint32_t)v1);
            v1 = (uint32_t)v1;
        }
    } else {
        v1 = 0;
        v2 = 0;
    }
    return (uint32_t)v1 + v2;
}

uint64_t class_1462e68f0__vf53(struct class_1462e68f0 *self)
{
    return sub_140608370(self);
}

uint64_t sub_140608370(struct class_1462e68f0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(g_14abbf3f8 + v2);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (__builtin_expect(!!(v5 != 0xffff), 0)) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return v7 + v5 * *(uint64_u *)(v6 + 8);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

int32_t sub_140608410(struct s_140608410_0 *a1, void *a2)
{
    struct s_140608410_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6, v10;
    uint32_t v5;
    struct s_140608410_33 *v7;
    float v8;
    uint128_t v9;

    v1 = (struct s_140608410_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = ((int64_t)v2 << 6) + ((int64_t)v2 << 7);
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = v1->f0x30_64 + v4;
        v7 = *(ptr_u *)(v6 + 8);
        if ((v7->f0x18_8 & 1) == 0) {
            v8 = v7->f0x8_f32;
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            if (!(0.01f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)))) {
                v10 = sub_1406090f0(*(uint32_u *)(v6 + 96));
                v5 = v5 + (uint32_t)sub_140609110(a1, (uint32_t)v10, a2 + ((int64_t)(int32_t)v5 << 3), 32 - v5);
            }
        }
        v4 = v4 + 192;
        if (v3 == v4) break;
    }
    return v5;
}

void sub_140608520(struct s_140608520_0 *a1, struct s_140608520_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v10, v14, v15;
    struct s_140608520_32 *v3;
    void *v4, *v7, *v9, *v11, *v13;
    uint128_t v5, v6;
    uint32_t v8, v12;
    struct s_140608ab0_1 *v16;
    uint8_t local_a8[80];

    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    v3 = (struct s_140608520_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(a2->f0x30_8 == 4 && (a2->f0xb4_32 & 0x3e) == 6), 0)) {
        if (sub_144dd1490(v3, a2->f0x38_64) != 0) {
            v4 = *(ptr_u *)(sub_144dd1490(a2->f0x20_64, a2->f0x38_64) + 32);
            v5 = *(uint128_t *)(v4 + 48);
            v6 = *(uint128_t *)(v4 + 32);
            goto L_b26;
        }
    }
    if (__builtin_expect(!!(a2->f0x38_64 != 0), 0)) {
        if (a2->f0x30_8 == 2 && (uint8_t)(a2->f0xfa_8 - 12) <= 2) {
            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
            v5 = *(uint128_t *)local_a8;
            v6 = *(uint128_t *)&local_a8[16];
            if ((a1->f0x8_32 | a1->f0xc_32) == 0) {
                v7 = (void *)sub_144d9c140(16, 16);
                v8 = a1->f0xc_32;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    v9 = (void *)a1->f0x10_64;
                    if (__builtin_expect(!!(v8 == 1), 1)) {
                        *(uint128_t *)v7 = *(uint128_t *)v9;
                    } else if (v8 != 2) {
                        memcpy(v7, v9, (uint64_t)v8 << 4);
                    } else {
                        *(v256_u *)v7 = *(v256_u *)v9;
                    }
                }
                v10 = a1->f0x10_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x10_64 = (uint64_t)v7;
                a1->f0x8_32 = 1;
            }
            a1->f0xc_32 = 1;
            if ((a1->f0x18_32 | a1->f0x1c_32) != 0) goto L_b21;
            v11 = (void *)sub_144d9c140(16, 16);
            v12 = a1->f0x1c_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (void *)a1->f0x20_64;
                if (__builtin_expect(!!(v12 == 1), 1)) {
                    *(uint128_t *)v11 = *(uint128_t *)v13;
                } else if (v12 != 2) {
                    memcpy(v11, v13, (uint64_t)v12 << 4);
                } else {
                    *(v256_u *)v11 = *(v256_u *)v13;
                }
            }
            v14 = a1->f0x20_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x20_64 = (uint64_t)v11;
            a1->f0x18_32 = 1;
            goto L_b21;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, &g_147c27fe0)   == 0) {
            v15 = a5;
            v16 = *(ptr_u *)(*(uint64_u *)(a2->f0x38_64 + 8) + 32);
            *(uint64_u *)&local_a8[8] = 0x3e80000000000000;
            *(uint8_t *)&local_a8[16] = 1;
            *(uint64_u *)&local_a8[24] = 0;
            *(uint32_u *)&local_a8[64] = 0x40000000;
            *(ptr_u *)local_a8 = a2;
            *(uint32_u *)&local_a8[32] = a4;
            *(uint64_u *)&local_a8[40] = v15;
            *(uint32_u *)&local_a8[48] = 0;
            *(uint64_u *)&local_a8[56] = 0;
            *(uint64_u *)&local_a8[72] = 0xffffffffffffffff;
            sub_140608ab0(local_a8, v16, (void *)a1 + 8, (void *)a1 + 24, a3);
            if (a2->f0x30_8 == 2) {
                if ((uint8_t)sub_144f60150(a2) != 0) {
                    sub_140608f50(a2, (void *)a1 + 8, (void *)a1 + 24, a3);
                }
            }
            a1->f0x28_8 = a1->f0x28_8 | 1;
            goto L_b11;
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
    v5 = *(uint128_t *)local_a8;
    v6 = *(uint128_t *)&local_a8[16];
L_b26:
    if ((a1->f0x8_32 | a1->f0xc_32) == 0) {
        sub_145336e20((void *)a1 + 8, 1);
    }
    a1->f0xc_32 = 1;
    if ((a1->f0x18_32 | a1->f0x1c_32) == 0) {
        sub_145336e20((void *)a1 + 24, 1);
    }
L_b21:
    a1->f0x1c_32 = 1;
    *(uint128_t *)a1->f0x10_64 = v5;
    *(uint128_t *)a1->f0x20_64 = v6;
L_b11:
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40 + 1000;
    a1->f0x28_8 = (a1->f0x28_8 & 0xf9) | 2;
    return;
}

int32_t sub_1406088c0(struct s_1406088c0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v11;
    struct s_1406088c0_34 *v2;
    uint64_t v3, v5, v6, v9, v12, v13, v15;
    uint32_t v4, v10, v14;
    int16_t v7, v8;
    uint8_t local_60[32];

    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v1 = a3;
    v2 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    v3 = sub_144e25cf0(v2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 880));
    if ((uint16_t)v3 == 0xffff) {
        v4 = 0;
    } else {
        v5 = (uint32_t)sub_1454e3ba0(v2->f0x170_64, (uint16_t)v3) << 2;
        v6 = (int64_t)(int16_t)v3 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
        v7 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1466c7130 + v5) << 1) + 26);
        v8 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_146161460 + v5) << 1) + 26);
        if (v7 >= v8) {
            v9 = v7;
        } else {
            v9 = v7;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v9)   != 0xffff) break;
                v10 = (uint32_t)v9 + 1;
                if (__builtin_expect(!!(v8 == (uint16_t)v10), 0)) {
                    v4 = 0;
                    goto L_b14;
                }
                v9 = v10;
            }
        }
        if ((uint16_t)v9 >= v8) {
            v4 = 0;
        } else {
            *(ptr_u *)&local_60[16] = a2;
            *(uint32_u *)&local_60[12] = a3;
            v11 = a3 > 1 ? a3 : 1;
            v12 = (uint32_t)(v11 - 1);
            *(uint64_u *)&local_60[24] = v12;
            v13 = 0;
            for (;;) {
                sub_14032bdc0(v2->f0x10_32, local_60, (uint16_t)v9);
                *(uint64_u *)(*(uint64_u *)&local_60[16] + (v13 << 3)) = *(uint64_u *)local_60;
                if (v13 == v12) {
                    return v11;
                }
                v13 = v13 + 1;
                do {
                    v14 = v9 + 1;
                    if ((uint16_t)v14 >= v8) {
                        v4 = v13;
                        v1 = *(uint32_u *)&local_60[12];
                        a2 = *(ptr_u *)&local_60[16];
                        goto L_b14;
                    }
                    v15 = VCALL(v2, 129)(v2, v14);
                    v9 = (uint32_t)v9 + 1;
                } while ((uint16_t)v15 == 0xffff);
                v12 = *(uint64_u *)&local_60[24];
            }
        }
    }
L_b14:
    if ((int32_t)v4 < v1) {
        sub_144e25ab0(v2, local_60, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 882));
        *(uint64_u *)(a2 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)local_60;
        v4 = v4 + 1;
    }
    if ((int32_t)v4 < v1) {
        sub_144e25ab0(v2, local_60, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 4));
        *(uint64_u *)(a2 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)local_60;
        v4 = v4 + 1;
    }
    return v4;
}

void sub_140608ab0(struct s_140608ab0_0 *a1, struct s_140608ab0_1 *a2, struct s_140608ab0_2 *a3, struct s_140608ab0_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v9, v14, v18, v19, v25, v27, v28, v34, v36, v37, v41, v42;
    void *v2, *v4, *v6, *v8, *v11, *v13, *v15, *v17, *v29, *v38, *v40, *v43, *v44;
    uint32_t v3, v7, v12, v16, v26, v35;
    uint16_t v10, v30, v39;
    int32_t v20, v21, v23, v32;
    int64_t v22, v31;
    struct s_140608ab0_33 *v24;
    struct s_140608ab0_32 *v33;
    uint8_t local_88[64];

    v1 = a5;
    if (a2->f0x10_8 != 6) {
        if (a3->f0x0_32 == 0) {
            v2 = (void *)sub_144d9c140(16, 16);
            v3 = a3->f0x4_32;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(v3 == 1), 1)) {
                    *(uint128_t *)v2 = *(uint128_t *)v4;
                } else if (v3 != 2) {
                    memcpy(v2, v4, (uint64_t)v3 << 4);
                } else {
                    *(v256_u *)v2 = *(v256_u *)v4;
                }
            }
            v5 = a3->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a3->f0x8_64 = (uint64_t)v2;
            a3->f0x0_32 = 1;
        }
        if (__builtin_expect(!!(a4->f0x0_32 == 0), 1)) {
            v6 = (void *)sub_144d9c140(16, 16);
            v7 = a4->f0x4_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = (void *)a4->f0x8_64;
                if (__builtin_expect(!!(v7 == 1), 1)) {
                    *(uint128_t *)v6 = *(uint128_t *)v8;
                } else if (v7 != 2) {
                    memcpy(v6, v8, (uint64_t)v7 << 4);
                } else {
                    *(v256_u *)v6 = *(v256_u *)v8;
                }
            }
            v9 = a4->f0x8_64;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
            a4->f0x8_64 = (uint64_t)v6;
            a4->f0x0_32 = 1;
        }
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_145243830(a2, a3, a4, v1, local_88);
    } else {
        v10 = a2->f0x9a_16;
        a3->f0x4_32 = 0;
        a4->f0x4_32 = 0;
        if (__builtin_expect(!!(a3->f0x0_32 < v10), 1)) {
            v11 = (void *)sub_144d9c140(16, (uint32_t)v10 << 4);
            v12 = a3->f0x4_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(v12 == 1), 1)) {
                    *(uint128_t *)v11 = *(uint128_t *)v13;
                } else if (v12 != 2) {
                    memcpy(v11, v13, (uint64_t)v12 << 4);
                } else {
                    *(v256_u *)v11 = *(v256_u *)v13;
                }
            }
            v14 = a3->f0x8_64;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_144d9c130(v14);
            }
            a3->f0x8_64 = (uint64_t)v11;
            a3->f0x0_32 = v10;
        }
        if (a4->f0x0_32 < v10) {
            v15 = (void *)sub_144d9c140(16, (uint32_t)v10 << 4);
            v16 = a4->f0x4_32;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = (void *)a4->f0x8_64;
                if (__builtin_expect(!!(v16 == 1), 1)) {
                    *(uint128_t *)v15 = *(uint128_t *)v17;
                } else if (v16 != 2) {
                    memcpy(v15, v17, (uint64_t)v16 << 4);
                } else {
                    *(v256_u *)v15 = *(v256_u *)v17;
                }
            }
            v18 = a4->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a4->f0x8_64 = (uint64_t)v15;
            a4->f0x0_32 = v10;
        }
        if (v10 == 0) {
            return;
        }
        v19 = 0;
        do {
            v20 = a1->f0x20_32;
            if (v20 == 0) {
                v21 = a1->f0x30_32;
                if (v21 != 0) {
                    if (v21 < 1) {
                        v22 = 0;
                        v23 = v21;
                    } else {
                        v24 = *(ptr_u *)&g_14abbf348;
                        v22 = 0;
                        v23 = v21;
                        for (;;) {
                            v25 = a1->f0x38_64 + (v22 << 3);
                            v26 = *(uint32_u *)v25;
                            v27 = ((uint64_t)v26 & 0xffffffffffff0000) | 0xffff;
                            v28 = v24->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
                            if (*(uint16_u *)(v28 + 8) == (uint16_t)(v26 >> 16)) {
                                v29 = *(ptr_u *)v28;
                                if (v29 != NULL) {
                                    v30 = *(uint16_u *)(v25 + 4);
                                    if (v30 == 0xfffe) {
                                        v27 = ((uint64_t)v26 & 0xffffffffffff0000) | 0xfffe;
                                    } else {
                                        v27 = sub_1403dc2f0(v29, v30);
                                        v24 = *(ptr_u *)&g_14abbf348;
                                        v23 = a1->f0x30_32;
                                    }
                                }
                            }
                            if (v19 == (uint16_t)v27) break;
                            v22 = v22 + 1;
                            if (v22 >= v23) break;
                        }
                    }
                    if ((uint32_t)v22 == (uint32_t)v23) goto continue_b46;
                }
            } else {
                if (v20 < 1) {
                    v31 = 0;
                    v32 = v20;
                } else {
                    v33 = *(ptr_u *)&g_14abbf348;
                    v31 = 0;
                    v32 = v20;
                    for (;;) {
                        v34 = a1->f0x28_64 + (v31 << 3);
                        v35 = *(uint32_u *)v34;
                        v36 = ((uint64_t)v35 & 0xffffffffffff0000) | 0xffff;
                        v37 = v33->f0x28_64 + ((uint32_t)(uint16_t)v35 << 4);
                        if (*(uint16_u *)(v37 + 8) == (uint16_t)(v35 >> 16)) {
                            v38 = *(ptr_u *)v37;
                            if (v38 != NULL) {
                                v39 = *(uint16_u *)(v34 + 4);
                                if (v39 == 0xfffe) {
                                    v36 = ((uint64_t)v35 & 0xffffffffffff0000) | 0xfffe;
                                } else {
                                    v36 = sub_1403dc2f0(v38, v39);
                                    v33 = *(ptr_u *)&g_14abbf348;
                                    v32 = a1->f0x20_32;
                                }
                            }
                        }
                        if (v19 == (uint16_t)v36) break;
                        v31 = v31 + 1;
                        if (v31 >= v32) break;
                    }
                }
                if ((uint32_t)v31 != (uint32_t)v32) goto continue_b46;
            }
            v40 = (void *)a2->f0x88_64;
            if (v40 == NULL) {
                v41 = 0;
                v42 = 0;
            } else {
                v43 = v40 + (v19 << 4);
                v41 = *(uint64_u *)(v43 + 8);
                v42 = *(uint64_u *)v43;
            }
            if ((v41 | v42) == 0 || v42 == 2 || v42 == 0x200000000 || v42 == 0x400000000 || (a1->f0x48_64 & v42) == 0) goto continue_b46;
            v44 = *(ptr_u *)(a2->f0x70_64 + (v19 << 3));
            if (v44 != NULL) {
                sub_145243830(v44, a3, a4, a5, (v19 << 6) + a2->f0x78_64);
            }
        continue_b46:
            v19 = v19 + 1;
        } while (v19 != v10);
    }
    return;
}

void sub_140608f50(struct s_140608f50_0 *a1, struct s_145243880_2 *a2, struct s_145243880_3 *a3, uint64_t a4)
{
    struct s_140608f50_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v5;
    void *v4;
    struct s_1403723a0_1 *v8;
    uint128_t v9, v10;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    v1 = (struct s_140608f50_32 *)sub_144e68150(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((int8_t)v1->f0x4e9_8 >= 0), 1)) {
        return;
    }
    v2 = v1->f0x48c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = (void *)v1->f0x490_64;
    v5 = 0;
    v6 = v1->f0x304_32;
    for (;;) {
        v7 = *(uint32_u *)(v4 + v5);
        if (v7 < v6) {
            v8 = *(ptr_u *)(v1->f0x308_64 + ((uint64_t)v7 << 3));
            if (v8 != NULL) {
                local_104 = v6;
                *(uint64_u *)local_e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_e8[8] = 0x7f7fffff7f7fffff;
                local_100 = (uint64_t)v4;
                *(uint64_u *)&local_e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_e8[24] = 0xff7fffffff7fffff;
                if ((uint8_t)sub_1403723a0(a1, v8, &local_f8, local_e8) != 0) {
                    v9 = local_f8;
                    v10 = v_fadd32x4(v9, *(uint128_u *)local_e8);
                    local_c8 = v_fadd32x4(v9, *(uint128_u *)&local_e8[16]);
                    local_b8 = v10;
                    sub_145243880(&local_b8, &local_c8, a2, a3, a4, local_a8);
                }
                v4 = (void *)local_100;
                v6 = local_104;
            }
        }
        v5 = v5 + 4;
        if (v3 == v5) break;
    }
    return;
}

int32_t sub_1406090f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 19) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1465469e8 + ((uint64_t)a1 << 2));
    }
    return v1;
}
