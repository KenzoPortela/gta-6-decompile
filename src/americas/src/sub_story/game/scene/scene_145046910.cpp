#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4da50.h"
#include "americas/src/sub_story/game/animation/animation_142b6e680.h"
#include "americas/src/sub_story/game/animation/animation_142b7d4f0.h"
#include "americas/src/sub_story/game/animation/animation_142b7d6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145046910(struct s_145046920_0 *a1)
{
    return sub_145046920(a1);
}

uint64_t sub_145046920(struct s_145046920_0 *a1)
{
    struct s_145046920_32 *v1;
    struct s_1401925c0_0 *v2, *v3;
    bool v4;
    uint64_t v5;

    v1 = (struct s_145046920_32 *)sub_144db6340(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_1401925c0_0 *)&g_147bdd1b0;
    } else {
        v2 = (struct s_1401925c0_0 *)v1->f0x648_64;
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1401925c0_0 *)sub_144f97130(40);
        if (v2 != NULL) {
            sub_1406fdb00(v2);
        }
        sub_145046e60(v2, ((uint64_t)(a1)));
        v3 = (struct s_1401925c0_0 *)atomic_cas64((uint64_t)&v1->f0x648_64, 0, (uint64_t)v2);
        v4 = v3 == NULL;
        v5 = v4 ? 0 : (uint64_t)v3;
        if (-(uint64_t)v3 != 0) {
            sub_140e4da50(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
            v2 = (struct s_1401925c0_0 *)v5;
        }
    }
    return (uint64_t)v2;
}

int32_t sub_1450469c0(uint32_t a1, void *a2, int32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a3 < 0) {
        return 0xffffffff;
    }
    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 60;
    v2 = 0;
    while (*(uint32_u *)(((char *)(v1)) - 4) != (uint32_t)a3 && *(uint32_u *)v1 != (uint32_t)a3) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 1344;
    }
    return v2;
}

int32_t class_1465f9120__vf3(struct class_1465f9120 *self, uint64_t a2, uint128_t a3)
{
    uint16_t v1;
    uint64_t v2, v6, v9;
    void *v3, *v5, *v7, *v8;
    uint32_t v4;
    uint8_t local_19;

    if ((int32_t)((uint32_t)a3 & 0x7fffffff) > 2139095039) {
        return 0;
    }
    if ((self->f0xfb_8 & 2) != 0) {
        return 0;
    }
    v1 = self->f0x76_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) + v1 * *(uint32_u *)&g_14ab73a88;
        v3 = (void *)(v2 + 164);
        v4 = *(uint32_u *)v3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)(v2 + 168);
            v6 = (uint64_t)v4 << 3;
            do {
                if (*(uint32_u *)v5 == (uint32_t)a2) {
                    v7 = ((char *)(v5)) + 4;
                    sub_144e72060(v7, a3, 4);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
                v5 = ((char *)(v5)) + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
        }
        if (v4 == *(uint32_u *)(v2 + 160)) {
            return 0;
        }
        v8 = (void *)(v2 + ((uint64_t)v4 << 3));
        *(uint32_u *)v3 = v4 + 1;
        *(uint32_u *)(((char *)(v8)) + 168) = a2;
        v7 = ((char *)(v8)) + 172;
        sub_144e72060(v7, a3, 4);
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    if ((self->f0xf7_8 & 2) == 0) {
        return 0;
    }
    local_19 = 0;
    v9 = (uint64_t)self->vt->vf20;
    if (__builtin_expect(!!(v9 != (uint64_t)class_1465f9120__vf20), 0)) {
        v5 = (void *)((fn_t)v9)(self, a2, &local_19);
    } else {
        v5 = (void *)class_1465f9120__vf20(self, (uint32_t)a2, &local_19);
    }
    if (v5 == NULL || (local_19 & 1) != 0) {
        return 0;
    }
    v7 = ((char *)(v5)) + 4;
    sub_144e72060(v7, a3, 4);
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}

uint64_t class_1465f9120__vf20(struct class_1465f9120 *self, uint32_t a2, void *a3)
{
    struct s_145046b40_32 *v1;
    uint64_t v2;

    v1 = (struct s_145046b40_32 *)sub_145046be0(((struct s_1404a5170_0 *)(self)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 200);
    if (v2 == (uint64_t)class_1465f9850__vf25) {
        return ((uint64_t)(class_1465f9850__vf25((struct class_1465f9850 *)v1, a2, a3)));
    }
    if (v2 == (uint64_t)class_1465f9120__vf25) {
        return class_1465f9120__vf25((struct class_1465f9120 *)v1, a2, a3);
    }
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f9ee0__vf25), 0)) {
        return ((fn_t)v2)(v1, a2, a3);
    }
    return ((uint64_t)(class_1465f9ee0__vf25((struct class_1465f9ee0 *)v1, a2, a3)));
}

void *sub_145046be0(struct s_145046be0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v3, *v6;
    uint32_t v4;
    struct s_145046be0_32 *v7;

    v1 = a1->f0xe0_16;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        return (void *)a1;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return (void *)a1;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return (void *)a1;
    }
    v4 = *(uint32_u *)&g_14ab73a88;
    a1 = ((struct s_1404a5170_0 *)(((char *)(v3)) + v1 * v4));
    for (;;) {
        v5 = a1->f0xe0_16;
        if (v5 == 0xffff) break;
        v6 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        v7 = ((struct s_145046be0_32 *)(((char *)(v6)) + v5 * v4));
        if (v6 == NULL) break;
        a1 = (struct s_145046be0_0 *)v7;
    }
    return (void *)a1;
}

void *class_1465f9850__vf25(struct class_1465f9850 *self, uint32_t a2, void *a3)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = self->f0x1a8_32;
    if (v1 == 0) {
        return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
    }
    v2 = ((char *)((void *)self)) + 264;
    v3 = v2;
    v4 = (int64_t)v1 << 3;
    for (; *(uint32_u *)v3 != a2; v4 = v5) {
        v3 = ((char *)(v3)) + 8;
        v5 = v4 - 8;
        if (v4 == 8) {
            return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
        }
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    if ((int32_t)(uint32_t)(v6 >> 3) < 0) {
        return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = (*(uint32_u *)(((char *)((void *)self)) + ((uint64_t)((uint32_t)(v6 >> 8) & 0x7ffffff) << 2) + 428) >> ((uint32_t)(v6 >> 3) & 0x1f)) & 1;
    }
    return ((char *)(v2)) + ((uint64_t)((uint32_t)(v6 >> 3) & 0x7fffffff) << 3);
}

uint64_t class_1465f9120__vf25(struct class_1465f9120 *self, uint32_t a2, void *a3)
{
    void *v1, *v5, *v6, *v8, *v13, *v15;
    int16_t v2, v12;
    uint64_t v3, v9, v10, v16;
    uint32_t v4, v11;
    int32_t v7, v14;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = self->f0x72_16;
    v3 = (uint64_t)v1 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8;
    v4 = *(uint32_u *)&g_14ab73a88;
    if (v2 != 0xffff) {
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v4;
            v7 = *(uint32_u *)(((char *)(v6)) + 480);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = v6;
                v9 = (int64_t)v7 << 3;
                do {
                    if (*(uint32_u *)v8 == a2) {
                        v10 = (uint64_t)v8 - (uint64_t)v6;
                        if ((int32_t)(uint32_t)(v10 >> 3) < 0) break;
                        v11 = v10 >> 3;
                        goto L_b17;
                    }
                    v8 = ((char *)(v8)) + 8;
                    v9 = v9 - 8;
                } while (v9 != 0);
            }
        }
    }
    v12 = self->f0x74_16;
    if (v12 == 0xffff) {
        return 0;
    }
    v13 = *(ptr_u *)v3;
    if (v13 == NULL) {
        return 0;
    }
    v6 = ((char *)(v13)) + v4 * v12;
    v14 = *(uint32_u *)(((char *)(v6)) + 480);
    if (v14 == 0) {
        return 0;
    }
    v15 = v6;
    v16 = (int64_t)v14 << 3;
    while (*(uint32_u *)v15 != a2) {
        if (v16 == 8) {
            return 0;
        }
        v15 = ((char *)(v15)) + 8;
        v16 = v16 - 8;
    }
    v10 = (uint64_t)v15 - (uint64_t)v6;
    if ((int32_t)(uint32_t)(v10 >> 3) <= -1) {
        return 0;
    }
    v11 = v10 >> 3;
L_b17:
    if (a3 != NULL) {
        *(uint8_t *)a3 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)(v10 >> 8) & 0x7ffffff) << 2) + 484) >> (v11 & 0x1f)) & 1;
    }
    return (uint64_t)v6 + ((uint64_t)(v11 & 0x7fffffff) << 3);
}

void *class_1465f9ee0__vf25(struct class_1465f9ee0 *self, uint32_t a2, void *a3)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = self->f0x1d0_32;
    if (v1 == 0) {
        return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
    }
    v2 = ((char *)((void *)self)) + 416;
    v3 = v2;
    v4 = (int64_t)v1 << 3;
    for (; *(uint32_u *)v3 != a2; v4 = v5) {
        v3 = ((char *)(v3)) + 8;
        v5 = v4 - 8;
        if (v4 == 8) {
            return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
        }
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    if ((int32_t)(uint32_t)(v6 >> 3) < 0) {
        return ((void *)(class_1465f9120__vf25((struct class_1465f9120 *)self, a2, a3)));
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = (*(uint32_u *)(((char *)((void *)self)) + ((uint64_t)((uint32_t)(v6 >> 8) & 0x7ffffff) << 2) + 468) >> ((uint32_t)(v6 >> 3) & 0x1f)) & 1;
    }
    return ((char *)(v2)) + ((uint64_t)((uint32_t)(v6 >> 3) & 0x7fffffff) << 3);
}

void sub_145046e60(struct s_1401925c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v9, v27, v34, v35, v36, v37, v39;
    struct s_140191ef0_1 *v2;
    struct s_145046e60_33 *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v18, v19, v20, v22, v29, v31, v32, v33, v43, v45, v48;
    struct s_145046e60_34 *v5;
    struct s_145046e60_35 *v8;
    struct s_140191ef0_0 *v13;
    struct s_145046e60_40 *v15;
    struct s_145046e60_41 *v16;
    void *v17, *v25, *v30, *v38, *v42, *v46, *v47, *v49;
    struct s_140191ef0_0 *v21;
    struct s_145046e60_37 *v23;
    struct s_145046e60_38 *v24;
    struct s_144e68240_0 *v26;
    struct s_145046e60_42 *v28;
    v256_t v40;
    struct s_145046e60_45 *v41;
    struct s_145046e60_47 *v44;
    struct s_145046e60_48 *v50;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f4[28];
    uint8_t local_d8[40];
    uint8_t local_78[56];

    v1 = VCALL(a2, 21)(a2);
    v2 = (struct s_140191ef0_1 *)sub_144e258f0(((struct s_1400016d0_33 *)(a2)));
    v3 = (struct s_145046e60_33 *)sub_140389ab0(((struct s_1400016d0_33 *)(a2)));
    v4 = *(uint32_u *)(a2 + 156);
    *(uint64_u *)&local_f4[12] = a2;
    *(uint64_u *)&local_f4[4] = ((uint64_u)(sub_144e68150(v4)));
    local_108 = (uint64_t)a1;
    sub_1401925c0(a1, v3);
    if (__builtin_expect(!!(v1 != 0 && v2 != NULL), 1)) {
        v5 = (struct s_145046e60_34 *)local_108;
        v6 = v5->f0xc_32;
        v5->f0x20_32 = 0;
        v7 = v3->f0x1c_32;
        *(uint32_u *)local_100 = v6;
        if (v7 != 0) {
            v8 = (struct s_145046e60_35 *)v3->f0x20_64;
            *(ptr_u *)&local_f4[20] = ((char *)((void *)v8)) + (uint64_t)v7 * 152;
            do {
                if (__builtin_expect(!!(v8->f0x54_32 != 0), 0)) {
                    v9 = 0;
                    do {
                        v10 = *(uint32_u *)(v8->f0x58_64 + (v9 << 2));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v8->f0x1c_32 == 0) {
                            v11 = 0;
                        } else {
                            v12 = 0;
                            v11 = 0;
                            a2 = (a2 & 0xffffffffffffff00) | 1;
                            do {
                                v13 = (struct s_140191ef0_0 *)sub_145047410(v3->f0x38_32, ((void *)(v3->f0x40_64)), v8, v12, (uint32_t)v9);
                                if (v13 != NULL) {
                                    if ((uint8_t)sub_140191ef0(v13, v2) != 0) {
                                        v11 = v11 | ((uint32_t)1 << (v12 & 0x1f));
                                        goto continue_b31;
                                    }
                                }
                                a2 = 0;
                            continue_b31:
                                v14 = v12 + 1;
                                v12 = v14;
                            } while (v12 < v8->f0x1c_32);
                            if (__builtin_expect(!!(((uint8_t)a2 & 1) == 0), 1)) {
                                if (v11 == 0) goto continue_b44;
                                if (v8->f0x48_8 != 0) goto continue_b44;
                            }
                        }
                        if (*(uint32_u *)local_100 != 0) {
                            v15 = (struct s_145046e60_40 *)local_108;
                            v16 = (struct s_145046e60_41 *)sub_140192240(v15->f0x8_32, ((void *)(v15->f0x10_64)), v10);
                            if (v16 != NULL) {
                                v16->f0x58_8 = 0;
                                v16->f0x10_64 = (uint64_t)v8;
                                v16->f0x8_64 = (uint64_t)v3;
                                v16->f0x18_32 = v11;
                                v16->f0x1c_32 = v9;
                                goto continue_b44;
                            }
                        }
                        sub_140192110(((struct s_140192110_0 *)(local_d8)));
                        v17 = (void *)local_108;
                        *(uint32_u *)local_d8 = v10;
                        *(ptr_u *)&local_d8[16] = v8;
                        *(ptr_u *)&local_d8[8] = v3;
                        *(uint32_u *)&local_d8[24] = v11;
                        *(uint32_u *)&local_d8[28] = v9;
                        sub_140192190(v17, ((struct s_140192190_1 *)(local_d8)));
                        a2 = (uint64_t)local_d8;
                    continue_b44:
                        v9 = v9 + 1;
                    } while (v9 < v8->f0x54_32);
                } else {
                    v18 = v8->f0x0_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v8->f0x1c_32 == 0) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        v19 = 0;
                        a2 = (a2 & 0xffffffffffffff00) | 1;
                        do {
                            v21 = (struct s_140191ef0_0 *)sub_145047410(v3->f0x38_32, ((void *)(v3->f0x40_64)), v8, v20, 0xffffffff);
                            if (v21 != NULL) {
                                if (__builtin_expect(!!((uint8_t)sub_140191ef0(v21, v2) != 0), 0)) {
                                    v19 = v19 | ((uint32_t)1 << (v20 & 0x1f));
                                    goto continue_b10;
                                }
                            }
                            a2 = 0;
                        continue_b10:
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v20 < v8->f0x1c_32);
                        if (((uint8_t)a2 & 1) == 0) {
                            if (v19 == 0) goto continue_b23;
                            if (v8->f0x48_8 != 0) goto continue_b23;
                        }
                    }
                    if (*(uint32_u *)local_100 != 0) {
                        v23 = (struct s_145046e60_37 *)local_108;
                        v24 = (struct s_145046e60_38 *)sub_140192240(v23->f0x8_32, ((void *)(v23->f0x10_64)), v18);
                        if (v24 != NULL) {
                            v24->f0x58_8 = 0;
                            v24->f0x10_64 = (uint64_t)v8;
                            v24->f0x8_64 = (uint64_t)v3;
                            v24->f0x18_32 = v19;
                            v24->f0x1c_32 = 0xffffffff;
                            goto continue_b23;
                        }
                    }
                    sub_140192110(((struct s_140192110_0 *)(local_d8)));
                    v25 = (void *)local_108;
                    *(uint32_u *)local_d8 = v18;
                    *(ptr_u *)&local_d8[16] = v8;
                    *(ptr_u *)&local_d8[8] = v3;
                    *(uint32_u *)&local_d8[24] = v19;
                    *(uint32_u *)&local_d8[28] = 0xffffffff;
                    sub_140192190(v25, ((struct s_140192190_1 *)(local_d8)));
                    a2 = (uint64_t)local_d8;
                }
            continue_b23:
                v8 = ((struct s_14061c510_35 *)(((char *)((void *)v8)) + 152));
            } while ((uint64_t)v8 != *(uint64_u *)&local_f4[20]);
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_3();
    v26 = ((struct s_140300240_0 *)(*(ptr_u *)&local_f4[4]));
    for (;;) {
        if ((uint8_t)sub_144e68240(v26, ((struct s_144e68240_1 *)(local_d8))) == 0) break;
        v27 = sub_1401925a0(((void *)(*(uint64_u *)&local_d8[32])));
        v28 = (struct s_145046e60_42 *)local_108;
        *(uint64_u *)local_100 = v27;
        v29 = v28->f0x8_32;
        v31 = v29 << 4;
        v30 = (void *)v28->f0x10_64;
        if (v31 == 0) {
            v32 = 0;
        } else {
            v32 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 1680 + (v32 & 0xf)))) break;
                v33 = v32 + 1;
                if (v31 == v33) {
                    v32 = v31;
                    break;
                }
                v32 = v33;
            }
        }
        v34 = (uint64_t)(v29 & 0xfffffff) * 1680;
        v35 = (uint64_t)(v32 >> 4) * 1680 + (v32 & 0xf) * 104;
        if (v35 == v34) continue;
        v36 = v34 + 16;
        v37 = v35 + 16;
        do {
            v38 = ((char *)(v30)) + v37;
            sub_1401923d0(((void *)(*(uint64_u *)&local_d8[32])), local_78);
            if (*(uint32_u *)local_78 != 0) {
                sub_1401923d0(((void *)(*(uint64_u *)&local_d8[32])), local_f4);
                if (*(uint32_u *)local_f4 != *(uint32_u *)(((char *)(v38)) + 8)) goto L_b52;
            }
            if ((uint32_t)sub_140192330(((void *)(*(uint64_u *)&local_d8[32]))) != 0) {
                v39 = sub_140192330(((void *)(*(uint64_u *)&local_d8[32])));
                if ((uint32_t)v39 != *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v38)) + 16) + 48) + (uint64_t)*(uint32_u *)(*(uint64_u *)(((char *)(v38)) + 24) + 12) * 24)) goto L_b52;
            }
            v40 = *(v256_u *)(((char *)(v38)) + 40);
            v41 = ((struct s_14005bce0_43 *)(*(ptr_u *)local_100));
            v42 = (void *)local_108;
            *(v256_u *)&local_78[24] = *(v256_u *)(((char *)(v38)) + 64);
            *(v256_u *)local_78 = v40;
            *(v256_u *)local_78 = v_fmul32x8(*(v256_u *)local_78, *(v256_u *)v41);
            *(uint128_t *)&local_78[32] = v_fmul32x4(*(uint128_t *)&local_78[32], *(uint128_u *)(((char *)((void *)v41)) + 32));
            *(uint64_u *)&local_78[48] = v_fmul32x4((uint128_t)*(uint64_u *)&local_78[48], (uint128_t)v41->f0x30_64);
            sub_140192910(v42, v38, local_78);
        L_b52:
            if (v32 == v31) {
                v43 = v31;
                goto continue_b57;
            }
            v43 = v32 + 1;
            for (;;) {
                if (v43 >= v31) {
                    if (v43 == v31) {
                        v43 = v31;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v43 >> 4) * 1680 + (v43 & 0xf)))) break;
                v43 = v43 + 1;
            }
        continue_b57:
            v37 = (uint64_t)(v43 >> 4) * 1680 + (v43 & 0xf) * 104 + 16;
            v32 = v43;
        } while (v37 != v36);
    }
    v44 = (struct s_145046e60_47 *)sub_145049640(*(uint32_u *)(*(uint64_u *)&local_f4[12] + 156));
    if (__builtin_expect(!!(v44 == NULL), 1)) {
        sub_1450476b0(((struct s_140005d90_32 *)(local_108)));
        return;
    }
    v45 = v44->f0x14c_32;
    if (v45 == 0) {
        sub_1450476b0(((struct s_140005d90_32 *)(local_108)));
        return;
    }
    v46 = (void *)v44->f0x150_64;
    v47 = ((char *)((void *)v44)) + 328;
    v48 = v45;
    v49 = v46;
    for (;;) {
        v50 = ((struct s_14007f130_32 *)(*(ptr_u *)v46));
        if (v50 == NULL || v50->f0x58_8 != 1) {
            v46 = ((char *)(v46)) + 32;
        } else {
            sub_142b7d6e0(((struct s_1400095e0_32 *)(v47)), v46);
            v48 = v44->f0x14c_32;
            v49 = (void *)v44->f0x150_64;
        }
        if ((uint64_t)v46 == ((uint64_t)v48 << 5) + (uint64_t)v49) break;
    }
    sub_1450476b0(((struct s_140005d90_32 *)(local_108)));
    return;
}

void *sub_145047410(uint32_t a1, void *a2, struct s_145047410_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v5, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20, v23, v25, v26, v27, v28,
        v29, v30, v33, v35, v36, v38, v40, v41, v42, v43;
    uint128_t v4, v18, v22, v34;
    void *v7, *v9, *v15, *v21, *v24, *v32, *v37, *v39;
    struct s_145047410_32 *v12;
    uint64_t v31;

    v1 = a5;
    if (a3->f0x1c_32 <= a4) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = *(uint32_u *)(a3->f0x20_64 + ((uint64_t)a4 << 2));
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = movemask8x16(v_eq8x16(v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v7));
        if (v8 == 0) goto continue_145047450;
        v9 = ((char *)(v7)) + 16;
        v10 = (uint16_t)v8;
        do {
            v11 = ctz32(v10);
            if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != v3) goto continue_14504748f;
            v12 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(((v6 << 4) | v11) >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
            v13 = v12->f0x4_32;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                return NULL;
            }
            if ((int32_t)v1 < 0 || a3->f0x64_32 == 0) {
                return (void *)v12;
            }
            v14 = a3->f0x60_32;
            if (v14 == 0) {
                v15 = (void *)a3->f0x68_64;
                v16 = v14 << 4;
            } else {
                v15 = (void *)a3->f0x68_64;
                v17 = v14 - 1;
                v18 = (uint8_t)v13 & 0x7f;
                v19 = v13 >> 7;
                for (;;) {
                    v20 = v19 & v17;
                    v21 = ((char *)(v15)) + (uint64_t)v20 * 400;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 24) != v13) goto continue_145047542;
                            v27 = v26 | (v20 << 4);
                            if (v27 == -1) {
                                v16 = v14 << 4;
                                goto L_b19;
                            }
                            v28 = v14 << 4;
                            if (v27 == v28) {
                                v16 = v27;
                                goto L_b19;
                            }
                            v16 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) goto L_b19;
                                v29 = v16 + 1;
                                if (v28 == v29) {
                                    v16 = v28;
                                    goto L_b19;
                                }
                                v16 = v29;
                            }
                        continue_145047542:
                            v30 = (v25 - 1) & v25;
                            v25 = v30;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
                v16 = v14 << 4;
            }
        L_b19:
            v31 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
            if (v31 == (uint64_t)(v14 & 0xfffffff) * 400) {
                return (void *)v12;
            }
            v32 = ((char *)(v15)) + (v31 + 16);
            if (*(uint32_u *)(((char *)(v32)) + 12) <= v1) {
                return (void *)v12;
            }
            v33 = *(uint32_u *)(*(uint64_u *)(((char *)(v32)) + 16) + ((uint64_t)v1 << 2));
            v34 = (uint8_t)v33 & 0x7f;
            v35 = v33 >> 7;
            for (;;) {
                v36 = v35 & v2;
                v37 = ((char *)(a2)) + (uint64_t)v36 * 272;
                v38 = movemask8x16(v_eq8x16(v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v37));
                if (v38 == 0) goto continue_1450475d0;
                v39 = ((char *)(v37)) + 16;
                v40 = (uint16_t)v38;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v39)) + (v41 << 4)) == v33) {
                        return *(ptr_u *)(((char *)(a2)) + (uint64_t)(((v36 << 4) | v41) >> 4) * 272 + ((v41 & 0xf) << 4) + 24);
                    }
                    v42 = (v40 - 1) & v40;
                    v40 = v42;
                } while (v40 != 0);
            continue_1450475d0:
                v35 = v36 + 1;
            }
        continue_14504748f:
            v43 = (v10 - 1) & v10;
            v10 = v43;
        } while (v10 != 0);
    continue_145047450:
        v5 = v6 + 1;
    }
}

void sub_1450476b0(struct s_1450476b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    void *v2;
    uint64_t v6, v15;
    struct s_1450476b0_32 *v7;

    v2 = (void *)a1->f0x10_64;
    v1 = a1->f0x8_32;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1680) {
        return;
    }
    v7 = ((struct s_1401774e0_33 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    v9 = v1;
    do {
        if (v7->f0x60_8 != 0) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_142b7d4f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v4);
            v11 = a1->f0x8_32;
            v2 = (void *)a1->f0x10_64;
            v12 = v11 << 4;
            if (v4 != v12) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) {
                        v8 = v12;
                        break;
                    }
                    v13 = v4 + 1;
                    if (v12 == v13) {
                        v4 = v12;
                        v8 = v12;
                        break;
                    }
                    v4 = v13;
                }
            } else {
                v8 = v4;
            }
            v9 = v11;
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v14 = v4 + 1;
                if (v14 >= v8) {
                    if (v14 == v8) {
                        v4 = v8;
                        break;
                    }
                    v4 = v14;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 1680 + (v14 & 0xf)))) {
                        v4 = v14;
                        break;
                    }
                    v4 = v14;
                }
            }
        }
        v15 = (v4 & 0xf) * 104 + (uint64_t)(v4 >> 4) * 1680;
        v7 = ((struct s_1401774e0_33 *)(((char *)(v2)) + v15 + 16));
    } while (v15 != (uint64_t)(v9 & 0xfffffff) * 1680);
    return;
}
