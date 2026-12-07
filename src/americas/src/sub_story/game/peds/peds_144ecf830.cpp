#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/system/system_1409d2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/scene/scene_14101bd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0620.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_145304950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145ee09c0.h"
#include "americas/src/sub_story/game/peds/peds_145ee0a20.h"
#include "americas/src/sub_story/game/network/network_145f02ef0.h"

int8_t class_1466508f0::vf21()
{
    struct s_144ecf830_32 *v1, *v7, *v8;
    uint32_t v2, v6, v12, v13, v14;
    struct s_144ecf830_33 *v3;
    uint64_t v4, v11;
    uint8_t v5;
    struct s_144ecf830_34 *v9;
    struct s_144ecf830_35 *v10;
    uint8_t local_7718[30448];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144ecf830_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144ecf830_33 *)sub_144e371c0(v2);
    if (v3 != NULL) {
        if ((v3->f0x63_8 & 2) != 0) {
            v4 = sub_144e238f0(v2);
            v5 = 1;
            if ((uint8_t)v4 == 0) {
                v6 = v2;
                v7 = v1;
                goto L_b4;
            }
            v8 = v1;
            sub_144ed04c0(v8, this->f0xd0_32, 1);
            goto L_b5;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14501cbf0(v2) == 0), 0)) {
        v6 = v2;
        v7 = v1;
        v5 = 0;
    } else {
        sub_144ecfdd0(((struct class_1466503a0 *)(this)));
        v7 = (struct s_144ecf830_32 *)this->f0x10_64;
        v6 = v7->f0x9c_32;
        v5 = 0;
    }
L_b4:
    if (__builtin_expect(!!((uint8_t)sub_144ecf9f0(v6) != 0), 0)) {
        sub_144ed04c0(v7, this->f0xd0_32, 1);
    }
L_b5:
    v9 = (struct s_144ecf830_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v9 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    v10 = (struct s_144ecf830_35 *)v9->f0x6e70_64;
    if (v10 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    sub_144ecf9a0(v10->f0x14_32, ((void *)(v10->f0x18_64)));
    v11 = *(uint64_u *)(v10->f0x0_64 + 16);
    if (__builtin_expect(!!(v11 != (uint64_t)class_14647cd10__vf2), 0)) {
        ((fn_t)v11)(v10);
    } else {
        class_14647cd10__vf2((struct class_14647cd10 *)v10);
    }
    sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7718)), ((struct s_14020ed90_0 *)(((char *)((void *)v10)) + 16)));
    sub_144ed03c0(((struct s_144ed03c0_0 *)(*(uint64_u *)&g_149feefc8)), v1->f0x9c_32);
    v12 = v9->f0x174_32;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v13 = v12;
        v9->f0x174_32 = v13 & 0xfffbffff;
    } else {
        if (!((v12 >> 18) & 1)) {
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7718)));
            sub_144ecf9b0();
            return 1;
        }
        sub_140888f20(v9);
        sub_14020c520(v9);
        v14 = v9->f0x174_32;
        v9->f0x174_32 = v14 & 0xfffbffff;
    }
    sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7718)));
    sub_144ecf9b0();
    return 1;
}

void sub_144ecf9a0(uint32_t a1, void *a2)
{
    sub_144ecfa00(a1, a2); return;
}

struct s_144ecf9b0_16 *sub_144ecf9b0(void)
{
    struct s_144ecf9b0_16 *v1;

    v1 = ((struct s_140f1af60_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x7a4_8 = v1->f0x7a4_8 - 1;
    return v1;
}

struct s_144ecf9d0_16 *sub_144ecf9d0(struct s_144ecf9d0_0 *a1)
{
    struct s_144ecf9d0_16 *v1;

    a1->f0xc4_8 = a1->f0xc4_8 | 0x20;
    v1 = ((struct s_140f1af60_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x7a4_8 = v1->f0x7a4_8 + 1;
    return v1;
}

int32_t sub_144ecf9f0(uint32_t a1)
{
    return sub_144ed0310(a1);
}

void sub_144ecfa00(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_144ecfb50(((struct s_1403b75d0_0 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

uint64_t sub_144ecfa30(struct s_144ecfa30_0 *a1)
{
    struct s_144ecfa30_32 *v1;
    uint64_t v2;
    uint8_t local_29[1];
    uint8_t local_28[32];

    v1 = (struct s_144ecfa30_32 *)a1->f0x76e8_64;
    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_145ee09c0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ecfc10(v1->f0x4_32, ((void *)(v1->f0x8_64)), ((struct s_144ecfc10_2 *)(local_28)));
    a1->f0x0_64 = 12;
    v2 = sub_144ecfaa0(((struct s_14020ed90_0 *)(a1->f0x76e8_64)), 0);
    a1->f0x0_64 = 12;
    return v2;
}

uint64_t sub_144ecfaa0(struct s_144ecfaa0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            *(ptr_u *)*(uint64_u *)(((char *)(v3)) + v4) = a2;
            v4 = v5;
        } while (v2 != v4);
    }
    return v2;
}

struct s_144ecfad0_0 *sub_144ecfad0(struct s_144ecfad0_0 *a1, struct s_144ecfad0_1 *a2)
{
    uint64_t local_30;
    uint8_t local_28[32];

    a1->f0x0_64 = 12;
    a1->f0x76e8_64 = (uint64_t)a2;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[8] = (void *)sub_145ee0a20;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ecfc10(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((struct s_144ecfc10_2 *)(local_28)));
    sub_144ecfaa0(((struct s_14020ed90_0 *)(a1->f0x76e8_64)), a1);
    return a1;
}

void sub_144ecfb50(struct s_144ecfb50_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_144ecfb50_32 *v6;

    v1 = *(uint32_u *)&g_14abbef44;
    if (__builtin_expect(!!(a1->f0x3c_32 == v1), 1)) {
        return;
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        a1->f0x3c_32 = v1;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct class_14647b5c0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b5;
        v7 = *(uint64_u *)(v6->f0x0_64 + 48);
        if (v7 == (uint64_t)sub_144e89130) goto continue_b5;
        if (v7 == (uint64_t)class_14647b780__vf6) {
            class_14647b780__vf6((struct class_14647b780 *)v6);
        } else if (v7 == (uint64_t)class_14647b5c0__vf6) {
            class_14647b5c0__vf6((struct class_14647b5c0 *)v6);
        } else {
            ((fn_t)v7)(v6);
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    a1->f0x3c_32 = v1;
    return;
}

void class_14647b780__vf6(struct class_14647b780 *self)
{
    struct s_144ecfbf0_32 *v1;

    v1 = (struct s_144ecfbf0_32 *)self->f0x28_64;
    if (v1 != NULL) {
        if (self->f0x8_64 != 0) {
            sub_144ed01b0(v1->f0x8_8, ((void *)(v1->f0x10_64)), self); return;
        }
    }
    return;
}

void sub_144ecfc10(uint32_t a1, void *a2, struct s_144ecfc10_2 *a3)
{
    void *v1, *v6, *v13, *v16, *v20;
    struct s_144ecfc10_32 *v2;
    struct s_144ecfc10_33 *v3;
    uint64_t v4, v7, v8, v10, v11, v14, v15, v17, v18, v19, v21;
    uint32_t v5, v12;
    struct s_144ecfc10_34 *v9;
    uint64_t local_48;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = ((struct s_140804ee0_0 *)(*(ptr_u *)a2));
        v3 = (struct s_144ecfc10_33 *)a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 != NULL) {
            if (v4 == (uint64_t)sub_145ee09c0) {
                if (v2 != NULL) {
                    v5 = v2->f0xc_32;
                    if (v5 != 0) {
                        v6 = (void *)v2->f0x10_64;
                        v7 = (uint64_t)v5 << 3;
                        v8 = 0;
                        do {
                            v9 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                            if (v9 == NULL) goto continue_b27;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   != 0) {
                                sub_144ecfdc0(v9);
                                goto L_b12;
                            }
                        continue_b27:
                            v8 = v8 + 8;
                        } while (v7 != v8);
                    }
                }
            } else {
                if (v4 != (uint64_t)sub_145ee0a20) {
                    if (__builtin_expect(!!(v4 != (uint64_t)sub_145f02ef0), 0)) {
                        v10 = ((fn_t)v4)(v3, v2);
                        goto L_b25;
                    }
                    v11 = sub_1450903f0(v2->f0x34_32);
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                        v10 = (v11 & 0xffffffffffffff00) | 1;
                        goto L_b25;
                    }
                    local_48 = (uint64_t)v1;
                    do {
                        v12 = v2->f0xc_32;
                        if (v12 == 0) goto continue_b22;
                        v13 = (void *)v2->f0x10_64;
                        v14 = (uint64_t)v12 << 3;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(((char *)(v13)) + v15);
                            if (v16 == NULL) goto continue_b21;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x2add226)   == 0) goto continue_b21;
                            if (__builtin_expect(!!(v3->f0x0_32 == 0), 1)) {
                                *(ptr_u *)v3->f0x8_64 = v16;
                                return;
                            }
                            v17 = VCALL(v16, 9)(v16);
                            v18 = (uint32_t)v17 == v3->f0x0_32 ? (uint64_t)v16 : 0;
                            v19 = v3->f0x8_64;
                            *(uint64_u *)v3->f0x8_64 = v18;
                            v10 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v19 == 0);
                            goto L_b25;
                        continue_b21:
                            v15 = v15 + 8;
                        } while (v14 != v15);
                    continue_b22:
                        v2 = (struct s_144ecfc10_32 *)v2->f0x28_64;
                    } while (v2 != NULL);
                    v20 = NULL;
                    *(ptr_u *)v3->f0x8_64 = v20;
                    v21 = v3->f0x8_64;
                    v10 = (v21 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v21 == 0);
                    goto L_b25;
                }
                sub_144ecff30(((struct s_140005030_32 *)(v3->f0x0_64)), v2);
            }
        L_b12:
            a2 = ((char *)(a2)) + 8;
            if (a2 == v1) break;
            continue;
        }
        v10 = ((fn_t)v4)(v2);
    L_b25:
        a2 = ((char *)(a2)) + 8;
        if (((uint8_t)v10 & (a2 != v1)) == 0) break;
    }
    return;
}

void sub_144ecfdc0(struct s_144ecfdc0_0 *a1)
{
    a1->f0x20_64 = 0;
    return;
}

void sub_144ecfdd0(struct class_1466503a0 *a1)
{
    struct s_144ecfdd0_33 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_144ecfdd0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1->f0x1670_8 != 1) {
        return;
    }
    v2 = v1->f0x1674_f32;
    if (__builtin_expect(!!(v2 == 0.0f), 0)) {
        sub_140070400(a1);
    }
    ((void (*)(FD_ANYARGS))sub_144ecfe30)(v1,   &v3);
    v1->f0x1674_32 = v3;
    return;
}

void sub_144ecfe30(struct s_144ecfe30_0 *a1)
{
    struct s_144ecfe30_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    if (sub_144e58980(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1450a1410(a1) != 0), 0)) {
            sub_140070290(a1); return;
        }
    }
    v1 = (struct s_144ecfe30_32 *)sub_144ecfea0(a1);
    local_18 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    sub_144edcc50(&local_18, v2, 1);
    return;
}

void *sub_144ecfea0(void *a1)
{
    return ((char *)(a1)) + 4704;
}

uint64_t class_14647b5c0__vf6(struct class_14647b5c0 *self)
{
    struct s_144ecfeb0_32 *v1;

    v1 = (struct s_144ecfeb0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(self->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144ecfeb0_32 *)sub_144da28f0(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144ecfeb0_32 *)sub_145073ad0(1, 1, 0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        self->f0x20_32 = 1;
    } else {
        v1 = (struct s_144ecfeb0_32 *)sub_144fa7490();
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            self->f0x20_32 = 3;
        } else {
            self->f0x20_32 = 2;
        }
    }
    return (uint64_t)v1;
}

void *sub_144ecff10(struct s_144ecff10_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_144ecff30(struct s_144ecff30_0 *a1, struct s_144ecff30_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v8, *v11, *v12, *v13;
    uint64_t v3, v4, v7, v9;
    struct s_144ecff30_32 *v5;
    struct s_1400704c0_1 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   == 0) goto continue_b13;
        v6 = a1->f0x4_32;
        v7 = (uint64_t)v6 * 2536;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v8 = ((char *)((void *)a1)) + 8;
            v9 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)((void *)a1)) + v9 + 2536) == 0) {
                    v10 = ((struct s_1400704c0_1 *)(((char *)(v8)) + v9));
                    *(uint8_t *)(((char *)((void *)v10)) + 2528) = 1;
                    memset(((char *)((void *)v10)) + 264, 0, 2256);
                    *(uint8_t *)(((char *)((void *)v10)) + 2521) = 0;
                    sub_144ed00a0(v5, v10); return;
                }
                v9 = v9 + 2536;
                if (v7 == v9) break;
            }
        }
        if (v6 == a1->f0x0_32) break;
        v11 = ((char *)((void *)a1)) + v7;
        v10 = ((struct s_1400704c0_1 *)(((char *)(v11)) + 8));
        a1->f0x4_32 = v6 + 1;
        v12 = ((char *)(v11)) + 272;
        *(uint16_u *)v10 = 0;
        *(uint8_t *)(((char *)(v11)) + 10) = 1;
        *(v256_u *)(((char *)(v11)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 48) = v256(0, 0, 0, 0);
        *(uint16_u *)(((char *)(v11)) + 80) = 0;
        *(v256_u *)(((char *)(v11)) + 88) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v11)) + 120) = 0;
        *(v256_u *)(((char *)(v11)) + 224) = v256(0, 0, 0, 0);
        v13 = ((char *)(v11)) + 128;
        *(v256_u *)v13 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 234) = v256(0, 0, 0, 0);
        sub_144ed0150(v12);
        *(ptr_u *)v13 = v12;
        *(uint8_t *)(((char *)(v11)) + 2536) = 1;
        sub_144ed00a0(v5, v10); return;
    continue_b13:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_144ed00a0(struct s_144ed00a0_0 *a1, struct s_1400704c0_1 *a2)
{
    uint64_t v1;

    a1->f0x20_64 = (uint64_t)a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v1 == (uint64_t)class_1465d2220__vf8) {
        ((void (*)(FD_ANYARGS))class_1465d2220__vf8)((struct class_1465d2220 *)a1, a2, 224); return;
    }
    if (v1 == (uint64_t)class_1465c6350__vf8) {
        ((void (*)(FD_ANYARGS))class_1465c6350__vf8)((struct class_1465c6350 *)a1, a2, 80); return;
    }
    if (v1 == (uint64_t)class_146476ab0__vf8) {
        ((void (*)(FD_ANYARGS))class_146476ab0__vf8)((struct class_146476ab0 *)a1, a2, 192); return;
    }
    ((fn_t)v1)(a1, a2, class_146476ab0__vf8); return;
}

void class_1465d2220__vf8(struct class_1465d2220 *self, struct s_144ed00e0_1 *a2)
{
    a2->f0x101_8 = 1;
    a2->f0x58_64 = self->f0x10_64;
    sub_144ed0130(((struct s_14002eb40_45 *)(a2)), ((char *)((void *)self)) + 40);
    sub_144ed0120(a2, 0, ((void *)(self->f0x8_64))); return;
}

void sub_144ed0120(void *a1, uint32_t a2, void *a3)
{
    if (a2 <= 2) {
        *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 32) = a3;
    }
    return;
}

void sub_144ed0130(struct s_144ed0130_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        a1->f0x80_64 = 0;
        return;
    }
    a1->f0x80_64 = (uint64_t)a2 + 8;
    return;
}

void *sub_144ed0150(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)(((char *)(a1)) + 2256) = 1;
    memset(a1, 0, 2256);
    *(uint8_t *)(((char *)(a1)) + 2257) = 0;
    return a1;
}

void sub_144ed01b0(uint8_t a1, void *a2, struct class_14647b780 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_144ed0260(*(uint32_u *)(a3->f0x8_64 + 156)) == 0) {
        v1 = 0;
        sub_144ed0620(a3, v1); return;
    }
    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        if ((uint8_t)sub_144ed0240(a3) != 0) {
            v1 = 0;
            sub_144ed0620(a3, v1); return;
        }
    }
    if (a2 == NULL) {
        v1 = 2;
        sub_144ed0620(a3, v1); return;
    }
    if (a3->f0x20_32 != 2) {
        sub_140070460(a2, a3); return;
    }
    sub_1400702f0(a2, a3); return;
}

int32_t sub_144ed0240(struct class_14647b780 *a1)
{
    struct s_144ed0240_32 *v1;

    v1 = (struct s_144ed0240_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e52860(v1->f0x9c_32);
}

int8_t sub_144ed0260(uint32_t a1)
{
    struct s_144ed0260_32 *v1;

    v1 = (struct s_144ed0260_32 *)sub_144e371c0(a1);
    if (v1 == NULL) {
        return 1;
    }
    return sub_144def740(v1->f0x10_32, 2);
}

int32_t class_14647cd10__vf2(struct class_14647cd10 *self)
{
    struct s_144ed0290_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_7700[30448];

    __chkstk();
    if (__builtin_expect(!!((self->f0x50_8 & 1) != 0), 0)) {
        self->f0x3c_8 = 1;
        sub_144ecf9a0(self->f0x14_32, ((void *)(self->f0x18_64)));
        sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7700)), ((struct s_14020ed90_0 *)(((char *)((void *)self)) + 16)));
        v1 = (struct s_144ed0290_32 *)self->f0x48_64;
        v2 = *(uint64_u *)(v1->f0x0_64 + 288);
        if (__builtin_expect(!!(v2 != (uint64_t)sub_145304ac0), 0)) {
            v3 = ((fn_t)v2)(v1, sub_145304ac0);
        } else {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_145304ac0)(v1, 192);
        }
        sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7700)));
        self->f0x3c_8 = 0;
        v4 = v3;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_144ed0310(uint32_t a1)
{
    struct s_144ed0310_32 *v1;
    struct s_144ed0310_33 *v2;
    struct s_144ed0310_34 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144ed0310_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_144ed0390(a1);
    }
    v2 = (struct s_144ed0310_33 *)v1->f0x1eb0_64;
    v3 = (struct s_144ed0310_34 *)v1->f0x1f30_64;
    v4 = sub_144ed0390(a1);
    v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v1->f0x1e68_64 == 0 && (v2 == NULL || v2->f0x527_8 == 0)) {
        if (v3 != NULL) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v3->f0x94_32 == 2));
        }
        v5 = v4;
    }
    return v5;
}

int8_t sub_144ed0390(uint32_t a1)
{
    struct s_144ed0390_32 *v1;
    uint8_t v2;

    v1 = (struct s_144ed0390_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x1626_8 & 0x60) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_144ed03c0(struct s_144ed03c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v14;
    void *v3, *v4, *v5, *v8, *v10, *v12, *v13;
    struct s_144ed03c0_32 *v9;
    uint32_t v11;

    v1 = sub_144e7ca20(a2);
    v2 = a1->f0xb8_64 + ((uint32_t)v1 << 4);
    v3 = (void *)(v2 + 4);
    if (__builtin_expect(!!(*(uint32_u *)v3 == 0), 1)) {
        return;
    }
    v4 = (void *)(v2 + 8);
    v5 = *(ptr_u *)v4;
    for (;;) {
        v6 = a1->f0x98_64 + (uint64_t)*(uint32_u *)(((char *)(v5)) + 16) * 104;
        ((fn_t)*(uint64_u *)(v6 + 80))((v6 + 15) & 0xfffffffffffffff0, v5);
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v5)) + 4) == 0), 0)) {
            v7 = *(uint32_u *)v3;
            v8 = *(ptr_u *)v4;
            v9 = ((struct s_140003340_34 *)(((char *)(v5)) + 24));
            v10 = ((char *)(v8)) + v7 * 24;
            if (__builtin_expect(!!(v9 != v10), 0)) {
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v9)) - 24)), ((struct s_14082a380_0 *)(v9)));
                    *(uint32_u *)(((char *)((void *)v9)) - 8) = v9->f0x10_32;
                    v9 = ((struct s_140003340_34 *)(((char *)((void *)v9)) + 24));
                } while (v9 != v10);
                v7 = *(uint32_u *)v3;
                v8 = *(ptr_u *)v4;
            }
            v11 = (uint32_t)v7 - 1;
            *(uint32_u *)v3 = v11;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 24;
            *(uint32_u *)(((char *)(v12)) + 4) = 0;
            v13 = ((char *)(v12)) + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
        } else {
            v5 = ((char *)(v5)) + 24;
        }
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)v3 * 24 + *(uint64_u *)v4) break;
    }
    return;
}

void sub_144ed04c0(struct s_144ed04c0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_144ed0500(((void *)(sub_144da10f0(a1->f0x9c_32))), (uint32_t)((int32_t)(a2 << 18) >> 29), a3); return;
}

void sub_144ed0500(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 6 + 25;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a3;
    sub_144ed0530(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 192))), a1); return;
}

void sub_144ed0530(struct s_140054d50_0 *a1, void *a2)
{
    struct s_144ed0530_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void class_1465c6350__vf8(struct class_1465c6350 *self, struct s_144ed00e0_1 *a2)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v4;
    struct s_144ed0550_32 *v5;
    void *v8, *v9;

    class_1465d2220__vf8((struct class_1465d2220 *)self, a2);
    v1 = self->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 1;
        v4 = 0;
        sub_144ed0120(a2, v3, ((void *)(v4))); return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v3 = 1;
        v4 = 0;
        sub_144ed0120(a2, v3, ((void *)(v4))); return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 1;
        v4 = 0;
        sub_144ed0120(a2, v3, ((void *)(v4))); return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        v3 = 1;
        v4 = 0;
        sub_144ed0120(a2, v3, ((void *)(v4))); return;
    }
    v8 = (void *)v5->f0x0_64;
    v9 = ((char *)(v8)) + (uint32_t)v2 * v5->f0x8_32;
    sub_144ed0120(a2, 1, v9);
    if (v8 == NULL || *(uint8_t *)(((char *)(v9)) + 48) != 2) {
        return;
    }
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(*(uint32_u *)(((char *)(v9)) + 156), 1);
    v3 = 2;
    sub_144ed0120(a2, v3, ((void *)(v4))); return;
}
