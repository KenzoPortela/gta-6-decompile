#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_140a7c290.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/peds/peds_1414b4450.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"
#include "americas/src/sub_story/game/camera/camera_14340b6f0.h"
#include "americas/src/sub_story/game/camera/camera_14340b710.h"
#include "americas/src/sub_story/game/camera/camera_14340c980.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/control/control_145281db0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146401f40::vf21(struct s_141734500_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_144f62a80_2 *v3;
    void *v4, *v7, *v8;
    struct s_144f62a80_2 *v6;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (!(v1 == 4)) {
        if (v1 != 2) {
            return;
        }
        if ((uint8_t)sub_141734940(this) == 0) {
            return;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v6 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6, 0);
        sub_141734630(this, ((struct s_141734630_1 *)(*(uint64_u *)&local_3b78[15184])));
        v5 = (uint64_t)local_3b78;
    } else {
        if ((uint8_t)sub_141734670(this) == 0) {
            return;
        }
        v2 = *(uint8_t *)&g_14a952378;
        v3 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        *(uint64_u *)&local_3b78[15184] = 0;
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + v2 + 192) << 3) + 16) + 32)), v3, 0);
        sub_1417346b0(this, ((struct s_141735460_1 *)(*(uint64_u *)&local_3b78[15184])));
        v5 = (uint64_t)local_3b78;
    }
    v8 = *(ptr_u *)(v5 + 0x3b50);
    if (v8 == NULL) {
        return;
    }
    VCALL(v8, 0)(v8, 0);
    return;
}

void sub_141734630(struct class_146401f40 *a1, struct s_141734630_1 *a2)
{
    sub_141734eb0(a1);
    sub_141735920(a1, ((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    sub_141734880(a1); return;
}

int8_t sub_141734670(struct class_146401f40 *a1)
{
    uint64_t v1;

    v1 = sub_1417347a0(a1, (uint32_t)(int8_t)a1->f0x60_8);
    if ((uint8_t)v1 != 0) {
        if (a1->f0x144_8 != 1) {
            return 1;
        }
    }
    *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 88) + 33) = 1;
    return 0;
}

void sub_1417346b0(struct class_146401f40 *a1, struct s_141735460_1 *a2)
{
    uint64_t v1;

    sub_141735460(a1, a2);
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x138_64)));
    sub_141734700(a1, a2, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)))); return;
}

void sub_141734700(struct class_146401f40 *a1, struct s_14340b710_2 *a2, struct s_144f64ca0_0 *a3)
{
    sub_141734a10(a1, a2, a3);
    sub_141734730(a1->f0x140_32, a3); return;
}

void sub_141734730(uint128_t a1, struct s_144f82240_0 *a2)
{
    uint128_t v1;
    uint32_t local_2c;

    if (__builtin_expect(!!(as_f32((uint32_t)a1) > 0.0f), 0)) {
        v1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.95f), 0, 32);
        sub_14340b6f0(&local_2c, 0);
        sub_144f82240(a2, (uint64_t)local_2c | 0x2deefadd00000000, v1, 2); return;
    }
    return;
}

int32_t sub_1417347a0(struct class_146401f40 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t local_68[40];
    uint8_t local_40[8];
    uint8_t local_34[8];

    *(uint64_u *)local_34 = 1;
    sub_14044a690(((struct s_14000d780_1 *)(local_34)));
    v2 = ((uint64_t)local_34 & 0xffffffffffffff00) | 1;
    v1 = *(uint32_u *)&local_34[4];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)(local_68 + v4 + 60) << 3) + 288)))));
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    *(uint64_u *)local_40 = 1;
    sub_141734850(a1, ((struct s_1405974c0_1 *)(local_40)), a2);
    v5 = *(uint32_u *)&local_40[4];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)(local_68 + v7 + 48) << 3) + 296)))));
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    return v2;
}

void sub_141734850(struct class_146401f40 *a1, struct s_141734850_1 *a2, uint32_t a3)
{
    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x140_f32 > 0.0f), 0)) {
            a2->f0x4_64 = 1;
        }
    }
    return;
}

void sub_141734880(struct class_146401f40 *a1)
{
    void *v1, *v2;
    int8_t v3, v5, v6;
    struct s_14016dc90_0 *v4;
    struct s_141734880_35 *v7;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v5 == 255 || *(uint64_u *)(((char *)(v2)) + ((uint64_t)v5 << 3) + 16) == 0) {
        return;
    }
    v6 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v6 == 255) {
        v7 = NULL;
    } else {
        v7 = ((struct s_1400c8190_36 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v6 << 3) + 16)));
    }
    sub_141734be0(a1, v4, ((struct s_1400189b0_35 *)(v7->f0x20_64)));
    sub_141735180(a1, v4, ((struct s_1400189b0_35 *)(v7->f0x20_64))); return;
}

int8_t sub_141734940(struct class_146401f40 *a1)
{
    struct class_1462e6510 *v1;
    void *v2, *v8;
    uint64_t v3;
    uint8_t v4, v5, v6, v7;

    v1 = (struct class_1462e6510 *)a1->f0x138_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 88);
    if (v1 != NULL) {
        v3 = ((uint64_t)(class_1462e6510__vf36(v1)));
        if (v3 != 0) {
            v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b50 + 192);
            if (v4 != 255) {
                if (*(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16) != 0) {
                    v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
                    if (v5 != 255 && *(uint64_u *)(v3 + ((uint64_t)v5 << 3) + 16) != 0) {
                        v6 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
                        if (__builtin_expect(!!(v6 != 255 && *(uint64_u *)(v3 + ((uint64_t)v6 << 3) + 16) != 0), 0)) {
                            v7 = 1;
                            a1->f0x144_8 = 0;
                            if (v2 == NULL || *(uint8_t *)(((char *)(v2)) + 32) != 1) {
                                return v7;
                            }
                            v8 = ((char *)((void *)a1)) + 324;
                            goto L_b13;
                        }
                    }
                }
            }
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    v8 = ((char *)((void *)a1)) + 324;
    v7 = 0;
L_b13:
    *(uint8_t *)v8 = 1;
    *(uint8_t *)(((char *)(v2)) + 33) = 1;
    return v7;
}

void sub_141734a10(struct class_146401f40 *a1, struct s_14340b710_2 *a2, struct s_144f64ca0_0 *a3)
{
    struct class_1462e6510 *v1;
    uint32_t local_7c;
    uint8_t local_78[64];
    uint8_t local_38[24];

    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    v1 = (struct class_1462e6510 *)a1->f0x138_64;
    *(uint128_t *)&local_78[48] = 0;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141734ae0(local_78, a2, v1) != 0), 0)) {
            if (a1->f0x140_f32 > 0.0f) {
                sub_14340b710(a1, local_38, a2, local_78);
                sub_14340c980(&local_7c, 0);
                sub_144f64ca0(a3, (uint64_t)local_7c | 0x2deefadd00000000, local_38, 2);
            }
        }
    }
    return;
}

int8_t sub_141734ae0(void *a1, void *a2, struct class_1462e6510 *a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141734ae0_32 *v3;
    struct s_141734ae0_33 *v4;
    struct s_141734ae0_34 *v5;
    void *v6, *v7;
    v256_t v8;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = ((uint64_t)(class_1462e6510__vf36(a3)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 != 255) {
        v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_141734ae0_33 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0x275822c4);
            v5 = (struct s_141734ae0_34 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xcee90b1);
            if (((v5 == NULL) | (v4 == NULL)) == 0) {
                local_70 = 0;
                sub_14505dc30(((struct s_141584d00_35 *)(v5->f0x8_64)), &local_70, *(uint64_u *)(v4->f0x8_64 + 24), ((struct class_146696f80 *)(((char *)(a2)) + 16)), 0);
                v6 = (void *)local_70;
                local_78 = (uint64_t)a2;
                VCALL(v6, 4)(v6, &local_78);
                v7 = (void *)local_70;
                sub_144e46be0(v7, local_68);
                v8 = *(v256_u *)local_68;
                *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)&local_68[32];
                *(v256_u *)a1 = v8;
                VCALL(v7, 2)(v7, 1);
                return 1;
            }
        }
    }
    return 0;
}

void sub_141734be0(struct class_146401f40 *a1, struct s_14016dcf0_0 *a2, struct s_14016dfc0_2 *a3)
{
    uint32_t v1, v6, v9, v12, v13, v15, v36;
    uint64_t v2, v16, v17;
    int32_t v3;
    void *v4, *v7, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    struct s_141734be0_33 *v5;
    struct s_141734be0_34 *v8;
    struct s_141734be0_35 *v10;
    struct s_141734be0_36 *v11;
    struct s_141734be0_32 *v34;
    struct s_144f63820_0 *v35;
    uint8_t local_c8[40];
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint64_t local_90;
    uint8_t local_84[8];
    uint8_t local_7c[4];
    uint8_t local_78[40];

    *(uint64_u *)local_84 = 1;
    sub_14044a690(((struct s_14000d780_1 *)(local_84)));
    v1 = *(uint32_u *)&local_84[4];
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_9c[4] = ((char *)((void *)local_c8)) + ((uint64_t)v1 << 2) + 76;
    v2 = (uint64_t)local_7c;
    for (;;) {
        v3 = *(uint32_u *)v2;
        v4 = ((char *)((void *)a1)) + ((int64_t)v3 << 3) + 288;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v4))) == 0) {
            sub_14016dd90(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v3 << 5) + 0x14875f3c0)), ((struct s_14016dfc0_0 *)(local_78)), a3, a3);
            sub_14016dcf0(a2, &local_90, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(v4, &local_90);
            v5 = (struct s_141734be0_33 *)local_90;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
            sub_1408490d0(local_9c);
            sub_14016e2f0(v4, *(uint32_u *)local_9c);
            sub_1408490d0(&local_a0);
            sub_14016dc20(v4, local_a0);
            v7 = *(ptr_u *)&local_78[32];
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct s_141734be0_35 *)(*(ptr_u *)&local_78[16]));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = (struct s_141734be0_36 *)v10->f0x18_64;
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
                if (v11 != NULL) {
                    v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 0)(v11, 1);
                    }
                }
            }
            v14 = *(ptr_u *)&local_78[8];
            v15 = *(uint32_u *)local_78;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v18)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v18)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v18)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v18)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v18)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v18)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v18)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v18)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v18)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v18)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v18)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v18)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v18)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v18)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v18)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v17 = v17 + 80;
                } while (v16 != v17);
                v14 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        }
        v34 = (struct s_141734be0_32 *)a1->f0x28_64;
        v35 = (struct s_144f63820_0 *)v34->f0x28_64;
        v36 = v34->f0xc_32;
        sub_144f63820(v35);
        sub_1450283f0(v4, v35, v36);
        v2 = v2 + 4;
        if (v2 == *(uint64_u *)&local_9c[4]) break;
    }
    return;
}

void sub_141734eb0(struct class_146401f40 *a1)
{
    struct s_141734eb0_34 *v1;
    struct s_141734eb0_35 *v2;
    uint32_t v3, v5, v6, v12, v14, v15;
    uint128_t v4, v13, v22, v23;
    int32_t v7, v16;
    float v8, v9, v10, v11, v17, v18, v19, v20, v21, v24;

    v1 = (struct s_141734eb0_34 *)sub_140a7c290(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1->f0x618_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v2->f0x30_32, (v5 & v6) != v6) || v2->f0x0_64 == 0 || (v1->f0x634_8 & 1) == 0) {
            v4 = 0;
        } else {
            v7 = v1->f0x624_32;
            if (__builtin_expect(!!(v7 < 658105755), 0)) {
                if (v7 > -689269162) {
                    if (v7 == -689269161 || v7 == 287195044 || v7 == 431181994) {
                        v4 = 0;
                    } else {
                        v4 = 0x3f800000;
                    }
                } else if (v7 == -2108324536) {
                    v4 = 0;
                } else if (v7 != -1373628730) {
                    v4 = 0x3f800000;
                } else {
                    v4 = 0;
                }
            } else if (v7 == 1571056488 || v7 == 658105755) {
                v4 = 0;
            } else if (v7 != 1249481067) {
                v4 = 0x3f800000;
            } else {
                v4 = 0;
            }
        }
    }
    v8 = a1->f0x130_f32;
    v9 = as_f32((uint32_t)v4) - v8;
    v10 = as_f32(as_u32(v9) ^ 0x80000000);
    v11 = f32_fma(f32_min_x86(f32_max_x86(v10, v9), v1->f0x68_f32 * 4.0f), as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v9 < v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v4, (uint32_t)-(int32_t)(v9 == v10), 0, 32) & 0x3f800000)), v8);
    a1->f0x130_32 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
    v12 = v1->f0x61c_32;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((v12 ^ v14) > 0x1ffff || (v15 = v2->f0x30_32, (v14 & v15) != v15) || v2->f0x0_64 == 0 || (v1->f0x634_8 & 1) == 0) {
            v13 = 0;
        } else {
            v16 = v1->f0x624_32;
            if (v16 < 658105755) {
                if (v16 > -689269162) {
                    if (v16 == -689269161 || v16 == 287195044 || v16 == 431181994) {
                        v13 = 0;
                    } else {
                        v13 = 0x3f800000;
                    }
                } else if (v16 == -2108324536) {
                    v13 = 0;
                } else if (v16 != -1373628730) {
                    v13 = 0x3f800000;
                } else {
                    v13 = 0;
                }
            } else if (v16 == 1571056488 || v16 == 658105755) {
                v13 = 0;
            } else if (v16 != 1249481067) {
                v13 = 0x3f800000;
            } else {
                v13 = 0;
            }
        }
    }
    v17 = a1->f0x134_f32;
    v18 = a1->f0x140_f32;
    v19 = as_f32((uint32_t)v13) - v17;
    v20 = as_f32(as_u32(v19) ^ 0x80000000);
    v21 = f32_fma(f32_min_x86(f32_max_x86(v20, v19), 4.0f * v1->f0x68_f32), as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v19 < v20), 0, 32), 0xbf800000, ~insert128(v13, (uint32_t)-(int32_t)(v19 == v20), 0, 32) & 0x3f800000)), v17);
    a1->f0x134_32 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
    v22 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v18), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v18 == as_f32((uint32_t)v22)) & 0x3f800000);
    v24 = f32_fma(f32_min_x86(f32_max_x86(v18, as_f32((uint32_t)v22)), 4.0f * v1->f0x68_f32), as_f32((uint32_t)v23), v18);
    a1->f0x140_32 = ~insert128(v23, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
    return;
}

void sub_141735180(struct class_146401f40 *a1, struct s_14016dc90_0 *a2, struct s_14016dfc0_2 *a3)
{
    uint32_t v1, v7, v11, v14, v15, v17, v38;
    uint64_t v2, v4, v18, v19;
    int32_t v3;
    struct s_145028490_0 *v5;
    struct s_141735180_33 *v6;
    void *v8, *v9, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35;
    struct s_141735180_34 *v10;
    struct s_141735180_35 *v12;
    struct s_141735180_36 *v13;
    struct s_141735180_32 *v36;
    struct s_144f63820_0 *v37;
    uint8_t local_c8[40];
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint64_t local_90;
    uint8_t local_84[8];
    uint8_t local_7c[4];
    uint8_t local_78[40];

    *(uint64_u *)local_84 = 1;
    sub_141734850(a1, ((struct s_1405974c0_1 *)(local_84)), 0);
    v1 = *(uint32_u *)&local_84[4];
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_9c[4] = ((char *)((void *)local_c8)) + ((uint64_t)v1 << 2) + 76;
    v2 = (uint64_t)local_7c;
    for (;;) {
        v3 = *(uint32_u *)v2;
        v4 = (uint64_t)a1 + ((int64_t)v3 << 3) + 296;
        v5 = ((struct s_14016dc20_32 *)(*(ptr_u *)v4));
        *(uint64_u *)&local_c8[32] = v4;
        if (__builtin_expect(!!((uint8_t)sub_145028490(v5) == 0), 0)) {
            sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v3 << 5) + 0x14875f3e8)), ((struct s_14016dfc0_0 *)(local_78)), a3, a3);
            sub_14016dc90(a2, &local_90, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(((void *)(*(uint64_u *)&local_c8[32])), &local_90);
            v6 = (struct s_141735180_33 *)local_90;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            sub_14340c980(local_9c, (uint32_t)v3);
            v8 = *(ptr_u *)&local_c8[32];
            sub_14016e200(v8, *(uint32_u *)local_9c);
            sub_14340b6f0(&local_a0, (uint32_t)v3);
            sub_14016dc20(v8, local_a0);
            v9 = *(ptr_u *)&local_78[32];
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v12 = ((struct s_141735180_35 *)(*(ptr_u *)&local_78[16]));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = (struct s_141735180_36 *)v12->f0x18_64;
                v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
                if (v13 != NULL) {
                    v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 0)(v13, 1);
                    }
                }
            }
            v16 = *(ptr_u *)&local_78[8];
            v17 = *(uint32_u *)local_78;
            if (v17 != 0) {
                v18 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6);
                v19 = 0;
                do {
                    v20 = ((char *)(v16)) + v19;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v20)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v20)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v20)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v20)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v20)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v20)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v20)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v20)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v20)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v20)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v20)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v20)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v20)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v20)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v20)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v19 = v19 + 80;
                } while (v18 != v19);
                v16 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
        }
        v36 = (struct s_141735180_32 *)a1->f0x28_64;
        v38 = v36->f0xc_32;
        v37 = (struct s_144f63820_0 *)v36->f0x28_64;
        sub_144f63820(v37);
        sub_1450283f0(((void *)(*(uint64_u *)&local_c8[32])), v37, v38);
        v2 = v2 + 4;
        if (v2 == *(uint64_u *)&local_9c[4]) break;
    }
    return;
}

void sub_141735460(struct class_146401f40 *a1, struct s_141735460_1 *a2)
{
    void *v1, *v6;
    uint8_t v2, v4, v11;
    struct s_14001c590_0 *v3;
    struct s_14153c960_0 *v5;
    uint128_t v7, v8, v9, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v61, v62;
    uint64_t v10, v12, v13;
    float v14;
    struct s_141735460_33 *v15;
    uint32_t v16, v60;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)(a2->f0x3b30_64 + 16);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    }
    v4 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df30 + 192);
    if (__builtin_expect(!!(v4 == 255), 0)) {
        return;
    }
    if (v3 == NULL) {
        return;
    }
    v5 = ((struct s_14153c960_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v4 << 3) + 16)));
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)((void *)a2)) + 16;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_148 = 0x3f800000;
    *(uint32_u *)&local_148[20] = 0x3f800000;
    *(uint32_u *)&local_148[40] = 0x3f800000;
    local_17c = 0xffffffff;
    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x18_64)), 0x2f3b6d3d, &local_17c) != 0) {
        sub_145281cc0(((struct class_146696f80 *)(v6)), local_17c, local_148);
    }
    v7 = *(uint128_t *)local_148;
    v8 = *(uint128_t *)&local_148[16];
    v9 = *(uint128_t *)&local_148[32];
    v10 = 0;
    v11 = 1;
    for (;;) {
        v12 = v10 << 2;
        v13 = (uint64_t)a1 + v12 + 304;
        v14 = *(float_u *)v13;
        if (v14 == 0.0f) goto continue_b14;
        v15 = (struct s_141735460_33 *)sub_14001c590(v3, *(uint32_u *)(g_14640159c + v12));
        if (v15 == NULL) goto continue_b14;
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[12] = 0x3f800000;
        *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
        v16 = v15->f0x34_32;
        local_180 = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x18_64)), v16, &local_180) == 0), 0)) {
            v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = 0;
        } else {
            sub_145281db0(((struct class_146696f80 *)(v6)), local_180, local_178);
            v17 = *(uint128_t *)&local_178[32];
            v18 = *(uint128_t *)&local_178[16];
        }
        v19 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        v20 = *(uint128_t *)local_178;
        v21 = *(uint128_t *)v15;
        v22 = v_fmul32x4(v19, v17);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v23));
        v26 = v_fadd32x4(v25, v25);
        v27 = *(uint32_u *)&local_178[12];
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_fneg32x4(v28);
        v31 = *(uint32_u *)v13;
        v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + (v10 << 4) + 240));
        v33 = *(uint32_u *)local_178;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (uint32_t)v32;
        v36 = v_shuffle32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v38 = v_fsub32x4(v_fmuladd32x4(v9, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), v_fmuladd32x4(v30, v26, v_fneg32x4(v_fadd32x4(v18, v22)))))))), v18);
        v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v40 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
        v41 = v_fadd32x4(v40, v40);
        v42 = v_shuffle32x4(v29, v21, 0, 5, 2, 7);
        v43 = v_shuffle32x4(v29, v21, 4, 1, 2, 7);
        v44 = *(uint32_u *)&local_178[4];
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint32_u *)&local_178[8];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fmuladd32x4(v45, v_shuffle64x2(v21, v29, 1, 2), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fmul32x4(v28, v21))));
        v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = v_shuffle32x4(v49, v48, 0, 5, 2, 7);
        v51 = v_shuffle32x4(v49, v48, 4, 1, 2, 7);
        v52 = v15->f0xc_32;
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v45, v_shuffle64x2(v48, v49, 1, 2), v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v48, v28))))));
        v54 = v15->f0x0_32;
        v55 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = v_shuffle32x4(v55, v53, 0, 5, 2, 7);
        v57 = v15->f0x4_32;
        v58 = v_shuffle32x4(v55, v53, 4, 1, 2, 7);
        v59 = v15->f0x8_32;
        v60 = *(uint32_u *)(g_1464015a4 + v12);
        v61 = rcpps(v17);
        local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0)), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle64x2(v53, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v53, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))))));
        v62 = v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61);
        sub_14153ca80(v5, v60, &local_f8);
        local_108 = v_fmuladd32x4(v_fneg32x4(v62), v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v39, v_shuffle32x4(v41, v41, 2, 0, 5, 7)))), v_fmuladd32x4(v30, v41, v_fneg32x4(v38))), v_fneg32x4(v19));
        sub_14153c960(v5, v60, &local_108);
    continue_b14:
        if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
            v10 = 1;
            v11 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_141735920(struct class_146401f40 *a1, void *a2)
{
    struct s_141735920_34 *v1;
    void *v2, *v63, *v71, *v75, *v86, *v90;
    uint8_t v3;
    struct s_141735920_35 *v4;
    struct s_141735920_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v77,
        v81;
    struct s_141735920_37 *v31;
    float v62, v78;
    bool v64, v79;
    uint32_t v65, v68, v69, v70, v72, v73, v74, v76, v80, v83, v84, v85, v87, v88, v89, v91;
    struct s_141735920_38 *v67;
    struct s_141735920_39 *v82;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_141735920_34 *)sub_140a7c290(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = ((char *)((void *)a1)) + 272;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0;
    v3 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 != 255) {
        v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            v5 = (struct s_141735920_36 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), 0x8064d1cd);
            if (v5 != NULL) {
                sub_144e3ba40(v5->f0x8_64, local_a8);
                v6 = *(uint128_t *)(sub_1400e0260(((struct s_14002cd70_41 *)(*(uint64_u *)local_a8))) + 32);
                v7 = v_fmul32x4(v6, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
                v10 = v_sitof32x4(v9);
                v11 = v9 & u128(0x100000001, 0x100000001);
                v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v13 = v_fmul32x4(v12, v12);
                v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
                v16 = v_select32x4(v_eq32x4(v11, 0), v15, v14);
                v17 = v_select32x4(v_sub32x4(0, v11), v15, v14);
                v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
                v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
                v20 = (uint32_t)v18;
                v21 = (uint32_t)v19;
                v22 = v_shuffle32x4(v18, v19, 2, 2, 6, 6);
                v23 = v_shuffle32x4(v19, v18, 2, 2, 6, 6);
                v24 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v19, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v18, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v25 = *(uint128_t *)v2;
                v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v27 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
                v28 = v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v26));
                v29 = v_fadd32x4(v28, v28);
                v30 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v25), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v26)));
                *(uint128_t *)v2 = v30;
                v31 = (struct s_141735920_37 *)a1->f0x138_64;
                v32 = *(uint128_t *)&v31->f0x40_32;
                v33 = *(uint128_t *)(((char *)((void *)v31)) + 80);
                v34 = *(uint128_t *)(((char *)((void *)v31)) + 96);
                v35 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
                v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
                v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v39 = (uint32_t)v_fcmp_olt32x4(0, v37);
                v40 = rsqrtps(v38);
                v41 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
                v42 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
                v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                v44 = v_fadd32x4(v41, v43);
                v45 = v_fsub32x4(v41, v43);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v47 = v31->f0x68_32;
                v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v49 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
                v50 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
                v51 = (uint32_t)v46;
                v52 = v31->f0x40_32;
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = v31->f0x54_32;
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v48) & v_fcmp_olt32x4(v53, v48), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0)))));
                v57 = v_shuffle32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 0, 1, 2, 7);
                v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
                v59 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
                v60 = v_fmuladd32x4(v59, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
                v61 = v_fadd32x4(v60, v60);
                *(uint128_t *)v2 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v30), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58)));
            }
        }
    }
    v62 = a1->f0x130_f32;
    v63 = ((char *)((void *)a1)) + 136;
    v64 = f32_unordered(v62, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v62, 0.0f) || v64), 0)) {
        v65 = v1->f0x618_32;
        if (__builtin_expect(!!(v65 == 0x1ffff), 0)) {
            v66 = 0;
        } else {
            v67 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v68 = v65 & 0x1ffff;
            v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
            if (__builtin_expect(!!((v65 ^ v69) > 0x1ffff || (v70 = v67->f0x30_32, (v69 & v70) != v70)), 0)) {
                v66 = 0;
            } else {
                v71 = (void *)v67->f0x0_64;
                if (v71 == NULL) {
                    v66 = 0;
                } else {
                    v72 = v1->f0x62c_32;
                    v73 = v1->f0x620_32;
                    v74 = v1->f0x624_32;
                    v75 = ((char *)(v71)) + v68 * v67->f0x8_32;
                    v76 = v1->f0x628_32;
                    local_98 = *(uint128_t *)v2;
                    sub_141735f30(((struct s_144992470_0 *)(v63)), local_a8, a1->f0x138_64, ((struct s_144992170_2 *)(v75)), ((uint64_t)(&local_98)), v73, v74, v76, v72);
                    v77 = *(uint128_t *)local_a8;
                    v66 = v_shuffle32x4(v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v66;
    }
    v78 = a1->f0x134_f32;
    v79 = f32_unordered(v78, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v78, 0.0f) && !v79), 1)) {
        return;
    }
    v80 = v1->f0x61c_32;
    if (__builtin_expect(!!(v80 == 0x1ffff), 0)) {
        v81 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = v81;
        return;
    }
    v82 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v83 = v80 & 0x1ffff;
    v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2));
    if (__builtin_expect(!!((v80 ^ v84) > 0x1ffff || (v85 = v82->f0x30_32, (v84 & v85) != v85)), 0)) {
        v81 = 0;
    } else {
        v86 = (void *)v82->f0x0_64;
        if (v86 == NULL) {
            v81 = 0;
        } else {
            v87 = v1->f0x62c_32;
            v88 = v1->f0x620_32;
            v89 = v1->f0x624_32;
            v90 = ((char *)(v86)) + v83 * v82->f0x8_32;
            v91 = v1->f0x628_32;
            local_98 = *(uint128_t *)v2;
            sub_141735f30(((struct s_144992470_0 *)(v63)), local_a8, a1->f0x138_64, ((struct s_144992170_2 *)(v90)), ((uint64_t)(&local_98)), v88, v89, v91, v87);
            v81 = *(uint128_t *)local_a8;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v81;
    return;
}

void sub_141735f30(struct s_144992470_0 *a1, void *a2, uint64_t a3, struct s_144992170_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1;
    uint32_t v2, v3, v5;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = as_f32(a9);
    v2 = a6;
    v3 = a7;
    local_a8 = *(uint128_t *)a5;
    sub_1454d82b0(&local_88, &local_a8, 2);
    v4 = v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), local_88);
    local_b0 = 0;
    *(uint128_t *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144992470(a1, a3, a4, v2, v3, ((uint64_t)(&local_b0))) != 0), 1)) {
        sub_1414b4450(a2, ((struct s_1400682f0_33 *)(local_b0)), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    }
    if (v1 > 0.0f) {
        v5 = a8;
        local_b8 = 0;
        if ((uint8_t)sub_144992470(a1, a3, a4, v2, v5, ((uint64_t)(&local_b8))) == 0) {
            v6 = 0;
        } else {
            sub_1414b4450(&local_98, ((struct s_1400682f0_33 *)(local_b8)), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v6 = local_98;
        }
        v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = v_fround_rdn32x4(v7);
        v9 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v7, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v8) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v11, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(*(uint128_t *)a2, v6), v6);
    }
    return;
}
