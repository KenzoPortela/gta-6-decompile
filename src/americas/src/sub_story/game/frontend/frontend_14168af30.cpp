#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_142d06f60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14168af30(struct class_1466ca950 *a1)
{
    uint32_t v1, v11, v13, v14;
    uint64_t v2, v7, v8, v16;
    void *v3;
    struct s_14168af30_32 *v4;
    struct s_14168af30_33 *v5;
    struct s_14168b240_0 *v6;
    struct s_14168af30_35 *v9;
    struct s_14168af30_36 *v10;
    struct s_14168af30_37 *v12;
    uint128_t v15, v17;
    struct s_14168af30_34 *v18;
    uint8_t local_168[188];
    uint8_t local_a8[73];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint8_t)sub_14168b200(v1) == 0) {
        return;
    }
    if (a1->f0x6a0_64 == 0) {
        return;
    }
    v2 = sub_144dc06c0(a1->f0x6e0_32);
    if ((uint32_t)v2 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc60 * 1000.0f)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1376;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0) {
        return;
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_14a02dc64) {
        return;
    }
    v4 = (struct s_14168af30_32 *)a1->f0x10_64;
    v5 = (struct s_14168af30_33 *)sub_144fab120(v4->f0x9c_32);
    v6 = (struct s_14168b240_0 *)sub_1406fe130(((struct s_14047fa70_32 *)(v5->f0x160_64)));
    v7 = sub_14168b210(v1);
    if (__builtin_expect(!!((uint8_t)sub_14168b240(v6, (uint32_t)v7) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x6a0_64 + 100) == 0), 0)) {
        v8 = ((uint64_t)(sub_144fdf400(v4->f0x9c_32)));
        if (v8 != 0) {
            if ((uint32_t)sub_144f3ad10(((void *)(v8 + 816))) == 17) {
                return;
            }
        }
    }
    a1->f0x6e0_32 = *(uint32_u *)&g_14abbef40;
    v9 = (struct s_14168af30_35 *)sub_144da10f0(v4->f0x9c_32);
    v10 = (struct s_14168af30_36 *)sub_14034ba60(((void *)(v9->f0x650_64)), ((void *)(v9->f0x660_64)));
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = 20;
    } else {
        v11 = (uint32_t)sub_144f1ffd0(v10->f0x2cc_32, v10->f0x480_8);
    }
    ((struct class_14620ae90 *)((struct class_14620ae90 *)local_168))->ctor();
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    *(ptr_u *)local_168 = (void *)&g_1466cc510;
    *(uint32_u *)&local_168[184] = 0x1ffff;
    v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_168[184] = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(v3)));
    *(uint32_u *)&local_a8[64] = v7;
    *(uint32_u *)&local_168[16] = 17;
    *(uint8_t *)&local_a8[72] = a1->f0x7a0_8;
    *(uint32_u *)&local_a8[68] = v11;
    v14 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v14 != 4 && v14 != 2) {
        v15 = *(uint32_u *)(a1->f0x6a0_64 + 196);
        v16 = sub_144f94120(*(uint32_u *)(a1->f0x10_64 + 156));
        v17 = 0;
    } else {
        v18 = (struct s_14168af30_34 *)a1->f0x6a0_64;
        if (__builtin_expect(!!(v18->f0x63_8 == 1), 0)) {
            sub_142d06f60(((struct s_142d06f60_0 *)(((char *)((void *)v5)) + 24)), ((struct class_1466cc510 *)(local_168)));
            v18 = (struct s_14168af30_34 *)a1->f0x6a0_64;
        }
        v15 = v18->f0xc4_32;
        v17 = v18->f0xc8_32;
        v16 = sub_144f94120(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    sub_14168b2d0(v16, ((struct class_1466cc510 *)(local_168)), v15, v17);
    ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
    return;
}

int8_t sub_14168b200(uint32_t a1)
{
    return lshr8(55, (uint8_t)a1 & 0x1f) & (a1 < 6);
}

int32_t sub_14168b210(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 4) {
        return 3;
    }
    if (__builtin_expect(!!(a1 == 18), 1)) {
        v1 = 6;
    } else {
        if (a1 == 5) {
            return 5;
        }
        if (a1 == 2) {
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_14168b240(struct s_14168b240_0 *a1, int32_t a2)
{
    uint32_t v1;
    bool v2;
    int32_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return sub_14168b2b0();
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (int32_t)a1->f0x44_32 < a2;
    if (!v2) {
        if ((uint32_t)sub_144dc06d0(a1->f0x48_32, v1) <= 3999) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14168b2b0() == 0), 0)) {
        return 0;
    }
    v3 = v2 ? a2 : -1;
    a1->f0x44_32 = v3;
    a1->f0x48_32 = v1;
    return 1;
}

int8_t sub_14168b2b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492d8270 + 60;
    return atomic_add32(v1, 1) == 0;
}

void sub_14168b2d0(uint64_t a1, struct class_1466cc510 *a2, float a3, uint128_t a4)
{
    struct s_1400f70b0_0 *v1;
    int32_t v2, v10, v12, v24, v27;
    struct s_14168b2d0_32 *v3;
    uint32_t v4, v7, v19;
    uint64_t v5, v6, v16, v17, v18;
    struct s_14168b2d0_36 *v8;
    void *v9, *v13, *v23, *v25, *v28;
    int64_t v11, v26;
    float v14, v15;
    struct s_14168b2d0_33 *v20;
    struct s_14168b2d0_35 *v21;
    struct s_14168b2d0_34 *v22;
    uint8_t local_60e8[80];
    uint128_t local_6098;
    uint128_t local_6088;
    uint8_t local_6070[8196];
    uint8_t local_4068[16384];

    __chkstk();
    a2->vt->vf59(a2, &local_6088);
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_6098 = local_6088;
    v2 = (uint32_t)sub_144f8d270(v1, &local_6098, insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), a3)), 0, 32), local_4068, 1024, 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = (struct s_14168b2d0_32 *)a2->vt->vf58(a2);
    if (v3 == NULL) {
        return;
    }
    if (v2 < 1) {
        v4 = 0;
    } else {
        *(uint64_u *)&local_60e8[64] = (uint32_t)v2;
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v5 = 0;
            v4 = 0;
            do {
                v6 = *(uint64_u *)(*(uint64_u *)(local_60e8 + (v5 << 4) + 8320) - 32) & 0xfffffffffffffff0;
                v7 = *(uint32_u *)(v6 + 156);
                if ((((uint64_t)v3 == v6) | (sub_144fab120(v7) == 0)) != 0) goto continue_b29;
                v8 = (struct s_14168b2d0_36 *)sub_144fdf400(v7);
                if (v8 == NULL) goto continue_b29;
                v9 = ((char *)((void *)v8)) + 768;
                sub_140004b40(((struct s_140004b40_0 *)(v9)));
                v10 = v8->f0x2fc_32;
                if (v10 > 0) {
                    v11 = 0;
                    v12 = v10;
                    for (;;) {
                        v13 = *(ptr_u *)(((char *)((void *)v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v11 << 1) + 732) << 4) + 448);
                        if (v13 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 2))(v13, a2)   != 0) goto L_b34;
                            v12 = v8->f0x2fc_32;
                        }
                        v11 = v11 + 1;
                        if (v11 >= v12) break;
                    }
                }
                *(uint64_u *)(local_60e8 + ((int64_t)(int32_t)v4 << 3) + 120) = v6;
                v4 = v4 + 1;
            L_b34:
                sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
            continue_b29:
                v5 = v5 + 1;
            } while (v5 != *(uint64_u *)&local_60e8[64]);
        } else {
            v14 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
            v15 = a3 * a3;
            v16 = 0;
            v4 = 0;
            do {
                v17 = (uint64_t)local_60e8 + (v16 << 4);
                v18 = *(uint64_u *)(*(uint64_u *)(v17 + 8320) - 32) & 0xfffffffffffffff0;
                v19 = *(uint32_u *)(v18 + 156);
                v20 = (struct s_14168b2d0_33 *)sub_144fab120(v19);
                if ((((uint64_t)v3 == v18) | (v20 == NULL)) != 0) goto continue_b6;
                if (__builtin_expect(!!(v20->f0x1a0_64 != a1), 0)) {
                    v21 = (struct s_14168b2d0_35 *)sub_1401e7700(v3->f0x9c_32, v19);
                    if (v21 != NULL && v21->f0x10_8 != 1) goto continue_b6;
                    if (*(float_u *)(v17 + 8328) > v14) goto continue_b6;
                } else if (*(float_u *)(v17 + 8328) > v15) goto continue_b6;
                v22 = (struct s_14168b2d0_34 *)sub_144fdf400(v19);
                if (v22 != NULL) {
                    v23 = ((char *)((void *)v22)) + 768;
                    *(ptr_u *)&local_60e8[72] = v23;
                    sub_140004b40(((struct s_140004b40_0 *)(v23)));
                    v24 = v22->f0x2fc_32;
                    if (v24 > 0) {
                        *(uint32_u *)&local_60e8[60] = v4;
                        v25 = ((char *)((void *)v22)) + 440;
                        v26 = 0;
                        v27 = v24;
                        for (;;) {
                            v28 = *(ptr_u *)(((char *)(v25)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v22)) + (v26 << 1) + 732) << 4) + 8);
                            if (v28 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 2))(v28, a2)   != 0) {
                                    v4 = *(uint32_u *)&local_60e8[60];
                                    goto L_b13;
                                }
                                v27 = v22->f0x2fc_32;
                            }
                            v26 = v26 + 1;
                            if (v26 >= v27) {
                                v4 = *(uint32_u *)&local_60e8[60];
                                break;
                            }
                        }
                    }
                    *(uint64_u *)(local_60e8 + ((int64_t)(int32_t)v4 << 3) + 120) = v18;
                    v4 = v4 + 1;
                L_b13:
                    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_60e8[72])));
                }
            continue_b6:
                v16 = v16 + 1;
            } while (v16 != *(uint64_u *)&local_60e8[64]);
        }
    }
    *(uint32_u *)&local_6070[8192] = v4;
    sub_14168b5e0(local_6070, v4, a2);
    return;
}

void sub_14168b5e0(void *a1, int32_t a2, struct class_1466cc510 *a3)
{
    uint64_t v1, v3;
    struct s_14168b5e0_32 *v2;

    if (__builtin_expect(!!(a2 > 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
            v3 = a3->vt->vf1__purecall(a3);
            sub_140871790(v2->f0x9c_32, ((void *)(v3)));
            v1 = v1 + 1;
            if ((uint32_t)a2 == v1) break;
        }
    }
    return;
}
