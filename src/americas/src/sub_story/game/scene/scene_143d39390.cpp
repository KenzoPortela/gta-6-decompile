#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d39390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/scene/scene_143d3a980.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/scene/scene_145b4aa10.h"

void sub_143d39390(void)
{
    struct s_143d39390_32 *v1;
    void *v2, *v4, *v6;
    struct s_143d39390_33 *v3;
    struct s_143d39390_34 *v5;

    sub_143d39530(((struct s_141f128f0_407 *)(sub_145b4aa10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(319);
    sub_1412ec180(319, 0, 0);
    v1 = (struct s_143d39390_32 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 100);
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 292);
    sub_143d39540(((struct s_141f128f0_407 *)(sub_145b4aa10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(319);
    sub_1412ec180(319, 0, 0);
    v3 = (struct s_143d39390_33 *)sub_1412ec440();
    v4 = ((char *)((void *)v3)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3->f0x160_64)), ((struct class_1461fd800 *)(v4)));
    v3->f0x197_8 = 1;
    v3->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 500);
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 293);
    sub_143d39550(((struct s_141f128f0_407 *)(sub_145b4aa10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(319);
    sub_1412ec180(319, 0, 0);
    v5 = (struct s_143d39390_34 *)sub_1412ec440();
    v6 = ((char *)((void *)v5)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v6)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x160_64)), ((struct class_1461fd800 *)(v6)));
    v5->f0x197_8 = 1;
    v5->f0x195_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 500); return;
}

void sub_143d39530(struct s_143d3a8b0_0 *a1)
{
    sub_143d3a8b0(a1); return;
}

void sub_143d39540(struct s_143d39f70_0 *a1)
{
    sub_143d39f70(a1); return;
}

void sub_143d39550(struct s_143d39560_0 *a1)
{
    sub_143d39560(a1); return;
}

void sub_143d39560(struct s_143d39560_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d39560_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2c0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d39630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d396b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xfc5076f1);
    return;
}

int8_t sub_143d39630(struct s_143d39630_0 *a1, uint16_t a2)
{
    struct s_143d39630_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d39630_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143d396b0(void *a1)
{
    uint64_t rdi;
    struct s_143d396b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d396b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d396b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d396b0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d396b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d396b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d39940;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d396b0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d39a40(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d39a40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d396b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d39940(struct s_143d39940_0 *a1, struct s_143d39940_1 *a2)
{
    struct s_143d39940_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d39940_32 *)a1->f0x8_64;
    sub_143d39d00(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d39d00(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d39a40(struct s_143d39a40_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v9, v15, v19, v22;
    uint64_t v2, v7, v13, v26;
    void *v3, *v4, *v10, *v16, *v25;
    uint32_t v6, v17, v18, v20, v21;
    struct s_143d39a40_34 *v8;
    struct s_144e7eea0_0 *v11, *v27, *v29;
    int32_t v12, v28;
    struct s_143d39a40_33 *v14;
    struct s_143d39a40_32 *v23;
    uint8_t v24;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        v6 = *(uint32_u *)(((char *)(v4)) + 16);
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v7 = 0;
            for (;;) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_14506f090(((struct s_140966510_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v6);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
                if (v5 == v7) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = 0;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v14->f0x0_64;
            if (v16 != NULL) {
                sub_14506f090(((struct s_140966510_0 *)(((char *)(v16)) + v15 * v14->f0x8_32)), v6);
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            }
        continue_b18:
            v13 = v13 + 1;
        } while (v5 != v13);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v19 == 0) {
            return;
        }
        v20 = *(uint32_u *)(((char *)(v4)) + 16);
        *(uint32_u *)&local_5e[2] = v1;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            *(uint16_u *)local_5e = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_14506f090(((struct s_140966510_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v20) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                } else {
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v27 == NULL) | v24) == 0) {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
            }
            v28 = v21 + 1;
            v21 = v28;
        } while ((int32_t)v21 < (int32_t)v18);
        v12 = *(uint32_u *)&local_5e[2];
    }
    v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v29 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

float sub_143d39cb0(float a1)
{
    float v1, v2;

    v1 = (a1 - *(float_u *)&g_1492e11c8) * *(float_u *)&g_1492e11cc;
    v2 = *(float_u *)&g_1492e11c0;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), *(float_u *)&g_1492e11c4 - v2, v2);
}

void sub_143d39d00(struct s_143d39d00_0 *a1, int32_t a2)
{
    int32_t v1, v7;
    bool v2, v3;
    uint64_t v4, v8, v13, v18, v22;
    int16_t v5, v10, v14, v20, v23;
    uint32_t v6;
    struct s_143d39d00_33 *v9;
    void *v11, *v16, *v21, *v25;
    struct s_144e7eea0_0 *v12, *v17, *v26;
    struct s_143d39d00_32 *v15, *v19, *v24;
    int64_t v27;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = *(uint32_u *)(v4 + 16);
        v7 = a1->f0x110_32;
        *(uint32_u *)&local_62[6] = v5;
        *(uint32_u *)&local_62[2] = v7;
        if (v7 > 4) {
            if (v3) {
                v8 = 0;
                do {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v8 << 1));
                    *(uint16_u *)local_62 = v10;
                    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) == 0) {
                        v11 = (void *)v9->f0x0_64;
                        if (v11 != NULL) {
                            sub_14506f090(((struct s_140966510_0 *)(((char *)(v11)) + v10 * v9->f0x8_32)), v6);
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v8 = v8 + 1;
                } while (v5 != v8);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                    *(uint16_u *)local_62 = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (__builtin_expect(!!(v16 != NULL), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_14506f090(((struct s_140966510_0 *)(((char *)(v16)) + v15->f0x8_32 * v14)), v6) == 0), 1)) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    sub_14506f090(((struct s_140966510_0 *)(((char *)(v21)) + v20 * v19->f0x8_32)), v6);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v22 = 0;
            do {
                v23 = *(uint16_u *)(*(uint64_u *)v4 + (v22 << 1));
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                if ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2)) & v24->f0x30_32) != 0) goto continue_b8;
                v25 = (void *)v24->f0x0_64;
                if (v25 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14506f090(((struct s_140966510_0 *)(((char *)(v25)) + v24->f0x8_32 * v23)), v6) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v23, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v22 = v22 + 1;
            } while (v5 != v22);
        }
        v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v27 = *(uint32_u *)&local_62[6];
        if (((v26 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v27);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d39f70(struct s_143d39f70_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d39f70_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2c0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d39630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d3a040;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x215451ac);
    return;
}

int32_t sub_143d3a040(void *a1)
{
    uint64_t rdi;
    struct s_143d3a040_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d3a040_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d3a040_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d3a040_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d3a040_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d3a040_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d3a2d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d3a040_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d3a3d0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d3a3d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d3a040_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d3a2d0(struct s_143d3a2d0_0 *a1, struct s_143d3a2d0_1 *a2)
{
    struct s_143d3a2d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d3a2d0_32 *)a1->f0x8_64;
    sub_143d3a640(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d3a640(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d3a3d0(struct s_143d3a3d0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v9, v15, v19, v22;
    uint64_t v2, v7, v13, v26;
    void *v3, *v4, *v10, *v16, *v25;
    uint128_t v6, v20;
    struct s_143d3a3d0_34 *v8;
    struct s_144e7eea0_0 *v11, *v27, *v29;
    int32_t v12, v28;
    struct s_143d3a3d0_33 *v14;
    uint32_t v17, v18, v21;
    struct s_143d3a3d0_32 *v23;
    uint8_t v24;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        v6 = *(uint32_u *)(((char *)(v4)) + 16);
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v7 = 0;
            for (;;) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_141726b60(((struct s_140966510_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v6);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
                if (v5 == v7) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = 0;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v14->f0x0_64;
            if (v16 != NULL) {
                sub_141726b60(((struct s_140966510_0 *)(((char *)(v16)) + v15 * v14->f0x8_32)), v6);
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            }
        continue_b18:
            v13 = v13 + 1;
        } while (v5 != v13);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v19 == 0) {
            return;
        }
        v20 = *(uint32_u *)(((char *)(v4)) + 16);
        *(uint32_u *)&local_5e[2] = v1;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            *(uint16_u *)local_5e = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_141726b60(((struct s_140966510_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v20) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                } else {
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v27 == NULL) | v24) == 0) {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
            }
            v28 = v21 + 1;
            v21 = v28;
        } while ((int32_t)v21 < (int32_t)v18);
        v12 = *(uint32_u *)&local_5e[2];
    }
    v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v29 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d3a640(struct s_143d3a640_0 *a1, int32_t a2)
{
    int32_t v1, v7;
    bool v2, v3;
    uint64_t v4, v8, v13, v18, v22;
    int16_t v5, v10, v14, v20, v23;
    uint128_t v6;
    struct s_143d3a640_33 *v9;
    void *v11, *v16, *v21, *v25;
    struct s_144e7eea0_0 *v12, *v17, *v26;
    struct s_143d3a640_32 *v15, *v19, *v24;
    int64_t v27;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = *(uint32_u *)(v4 + 16);
        v7 = a1->f0x110_32;
        *(uint32_u *)&local_62[6] = v5;
        *(uint32_u *)&local_62[2] = v7;
        if (v7 > 4) {
            if (v3) {
                v8 = 0;
                do {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v8 << 1));
                    *(uint16_u *)local_62 = v10;
                    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) == 0) {
                        v11 = (void *)v9->f0x0_64;
                        if (v11 != NULL) {
                            sub_141726b60(((struct s_140966510_0 *)(((char *)(v11)) + v10 * v9->f0x8_32)), v6);
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v8 = v8 + 1;
                } while (v5 != v8);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                    *(uint16_u *)local_62 = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (__builtin_expect(!!(v16 != NULL), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_141726b60(((struct s_140966510_0 *)(((char *)(v16)) + v15->f0x8_32 * v14)), v6) == 0), 1)) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    sub_141726b60(((struct s_140966510_0 *)(((char *)(v21)) + v20 * v19->f0x8_32)), v6);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v22 = 0;
            do {
                v23 = *(uint16_u *)(*(uint64_u *)v4 + (v22 << 1));
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                if ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2)) & v24->f0x30_32) != 0) goto continue_b8;
                v25 = (void *)v24->f0x0_64;
                if (v25 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_141726b60(((struct s_140966510_0 *)(((char *)(v25)) + v24->f0x8_32 * v23)), v6) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v23, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v22 = v22 + 1;
            } while (v5 != v22);
        }
        v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v27 = *(uint32_u *)&local_62[6];
        if (((v26 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v27);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d3a8b0(struct s_143d3a8b0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d3a8b0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2c0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d39630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d3a980;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x171b0f1b);
    return;
}
