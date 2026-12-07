#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/animation/animation_140a20450.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/script/script_14183c050.h"
#include "americas/src/sub_story/game/script/script_14183c3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6afd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_1422f3600(uint64_t a1, struct class_1461b0d70 *a2)
{
    struct s_1422f3600_32 *v1;
    uint32_t v2, v3;

    a2->vt = ((struct class_1461b0d70_vtbl *)((void *)&g_1461b0d70));
    a2->f0x8_64 = (uint64_t)&g_1461b0d48;
    a2->f0x10_64 = (uint64_t)&g_1461b0d58;
    sub_1422f3670(a2);
    v1 = (struct s_1422f3600_32 *)a2->f0x100_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_1422f3670(struct s_1422f3670_0 *a1)
{
    uint64_t v1;
    struct s_1457cdc30_0 *v2;
    struct s_1422f3670_32 *v3, *v5;
    uint32_t v4, v6, v7;
    uint8_t local_20[16];

    v1 = a1->f0xf8_64;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_20 = v1;
    v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    v3 = (struct s_1422f3670_32 *)a1->f0x100_64;
    *(ptr_u *)&local_20[8] = v3;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    sub_1422f3700(v2, ((struct s_1422f3700_1 *)(local_20)));
    v5 = (struct s_1422f3670_32 *)a1->f0x100_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)&a1->f0xf8_64 = 0;
    return;
}

uint64_t sub_1422f3700(struct s_1457cdc30_0 *a1, struct s_1422f3700_1 *a2)
{
    struct s_1422f3700_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1422f3700_33 *v3;
    uint32_t local_c;

    v1 = (struct s_1422f3700_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4a8_32;
        local_c = v2;
        v1 = (struct s_1422f3700_32 *)((int32_t (*)(FD_ANYARGS))sub_1457cdc30)(a1, &local_c, (uint8_t)v2);
    }
    v3 = (struct s_1422f3700_33 *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v1 = (struct s_1422f3700_32 *)VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                return VCALL(v3, 2)(v3);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t class_1461af310__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f3820(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af310__vf1(uint64_t a1, void *a2)
{
    sub_1422f3820(a2);
    return a2;
}

void *sub_1422f37c0(uint64_t a1, void *a2)
{
    sub_1422f3800(__noarg, a2);
    return a2;
}

void class_1461af310::vf8(struct class_1461af310 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af310_vtbl *)((void *)&g_1461af310));
        a2->f0x8_32 = this->f0x8_32;
    }
    return;
}

void *sub_1422f3800(uint64_t a1, void *a2)
{
    sub_141b1a610(a2);
    return a2;
}

void sub_1422f3820(void *a1)
{
    *(uint32_u *)a1 = 0x8cbeb5e6;
    return;
}

int8_t sub_1422f3830(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b1a610(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

int8_t sub_1422f3860(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f3890(&local_14);
    return local_14 == a1;
}

void sub_1422f3890(void *a1)
{
    *(uint32_u *)a1 = 0xcb2767c5;
    return;
}

uint64_t sub_1422f38a0(void *a1, void *a2)
{
    return sub_1422f3a30(((char *)(a2)) - 24, *(uint32_u *)a1);
}

void sub_1422f38b0(struct s_1422f38b0_0 *a1, struct s_1422f38b0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v15, v16, v17;
    void *v2;
    uint64_t v6, v10, v12, v13, v14;
    struct s_1422f38b0_32 *v7;
    struct s_1422f38b0_33 *v8, *v11;
    bool v18;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1422f38b0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_1422f38b0_33 *)v7->f0x10_64;
        if (v8 != NULL) {
            if ((int32_t)v8->f0x8_32 >= 1) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
                v10 = v7->f0x8_64;
                v11 = (struct s_1422f38b0_33 *)v7->f0x10_64;
                if (v10 != 0) {
                    v12 = a2->f0x0_64;
                    v13 = a2->f0x8_64;
                    v14 = v10 + 24;
                    if (v12 == 0) {
                        ((fn_t)v13)(v14, v14, v6);
                    } else {
                        ((fn_t)v13)(v12, v14, v6);
                    }
                }
                if (v11 != NULL) {
                    v15 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v11, 1)(v11);
                        v16 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                        if (v16 == 1) {
                            VCALL(v11, 2)(v11);
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v17 = v3;
            goto continue_b26;
        }
        v17 = v4 + 1;
        for (;;) {
            v18 = v17 == v3;
            if (v17 >= v3) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto continue_b26;
            v17 = v17 + 1;
        }
        v17 = v3;
    continue_b26:
        v6 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v17 & 0xf) * 24;
        v7 = (struct s_1422f38b0_32 *)(v6 + 16);
        v4 = v17;
    } while (v6 != (uint64_t)(a1->f0x18_32 & 0xfffffff) * 400 + a1->f0x20_64);
    return;
}

uint64_t sub_1422f3a30(void *a1, uint32_t a2)
{
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_50[32];

    *(ptr_u *)local_88 = a1;
    *(uint32_u *)&local_88[8] = a2;
    local_89 = 0;
    *(ptr_u *)&local_88[16] = &local_89;
    *(ptr_u *)local_50 = local_88;
    *(ptr_u *)&local_50[8] = (void *)sub_1422f3ad0;
    *(ptr_u *)&local_50[16] = (void *)sub_1422f3bd0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1422f3bf0(((struct s_140003fc0_0 *)(((char *)(a1)) + 48)), ((struct s_140007b80_0 *)(local_50)));
    local_89 = 1;
    *(ptr_u *)local_70 = local_88;
    *(ptr_u *)&local_70[8] = (void *)sub_1422f3ad0;
    *(ptr_u *)&local_70[16] = (void *)sub_1422f3bd0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    return sub_1422f3bf0(((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), ((struct s_140007b80_0 *)(local_70)));
}

int8_t sub_1422f3ad0(struct s_1422f3ad0_0 *a1, struct s_1422f3ad0_1 *a2, struct s_1422f3da0_0 *a3)
{
    struct s_1422f3ad0_32 *v1;
    uint64_t v2, v19;
    uint32_t v3, v4, v5, v7, v9, v10, v13, v15, v16, v18;
    void *v6, *v11, *v14, *v17;
    uint128_t v8, v12;
    uint32_t local_34;

    v1 = (struct s_1422f3ad0_32 *)a1->f0x0_64;
    if (*(uint8_t *)a1->f0x10_64 != 1) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_32;
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            v4 = a2->f0x4_32;
            v5 = a2->f0x0_32;
            v6 = (void *)v1->f0x38_64;
            v7 = v3 - 1;
            v8 = (uint8_t)v4 & 0x7f;
            v9 = v4 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = ((char *)(v14)) + (v16 << 4);
                        if (*(uint32_u *)v17 == v5 && *(uint32_u *)(((char *)(v17)) + 4) == v4) {
                            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((v16 | (v10 << 4)) == -1);
                            goto break_b13;
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) break;
                        v15 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    }
break_b13:
    local_34 = a1->f0x8_32;
    v19 = sub_1422f3da0(a3, &local_34, v2, v1);
    if (v19 == 0) {
        sub_1422f40c0(v1, a3);
    }
    return v19 == 0;
}

void sub_1422f3bd0(struct s_1422f3bd0_0 *a1, struct s_1422f3bd0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

uint64_t sub_1422f3bf0(struct s_1422f3bf0_0 *a1, struct s_1422f3bf0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v15, v16, v17, v18;
    void *v2;
    struct s_1422f3bf0_32 *v6;
    uint64_t v7, v9, v12, v13, v14, v19;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (struct s_1422f3bf0_32 *)((uint64_t)(v1 & 0xfffffff) * 272);
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == (uint64_t)v6), 0)) {
        return (uint64_t)v6;
    }
    v6 = ((struct s_140070be0_0 *)(((char *)(v2)) + (v7 + 16)));
    v8 = v3;
    do {
        v9 = v6->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v10 = v6->f0x0_32;
            v11 = v6->f0x4_32;
            v12 = a2->f0x0_64;
            v13 = a2->f0x8_64;
            if (v12 == 0) {
                *(uint32_u *)local_50 = v10;
                *(uint32_u *)&local_50[4] = v11;
                v14 = ((fn_t)v13)(local_50, v9, v9, v10);
            } else {
                *(uint32_u *)local_48 = v10;
                *(uint32_u *)&local_48[4] = v11;
                v14 = ((fn_t)v13)(v12, local_48, v9, v10);
            }
            if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v15 = v4 + 1;
                        if (v8 == v15) {
                            v4 = v8;
                            break;
                        }
                        v4 = v15;
                    }
                }
                sub_14183c3e0(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v16 = a1->f0x0_32 << 4;
                if (v4 == v16) {
                    v8 = v4;
                    goto continue_b28;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v8 = v16;
                        goto continue_b28;
                    }
                    v17 = v4 + 1;
                    if (v16 == v17) {
                        v8 = v16;
                        v4 = v8;
                        goto continue_b28;
                    }
                    v4 = v17;
                }
            }
        }
        if (v4 != v8) {
            for (;;) {
                v18 = v4 + 1;
                if (v18 >= v8) {
                    if (v18 == v8) break;
                    v4 = v18;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                        v4 = v18;
                        goto continue_b28;
                    }
                    v4 = v18;
                }
            }
            v4 = v8;
        } else {
            v8 = v4;
        }
    continue_b28:
        v19 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v6 = (struct s_1422f3bf0_32 *)(v19 + 16);
    } while (v19 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return (uint64_t)v6;
}

int32_t sub_1422f3da0(struct s_1422f3da0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v3, v4, v8, v18, v27, v28, v32;
    uint32_t v2, v7, v9, v15, v16, v20, v21, v23, v24, v25, v26, v29, v30, v34, v36;
    void *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v22, *v33, *v35;
    struct s_1422f3da0_32 *v17, *v19;
    uint8_t v31;
    uint32_t local_74;
    uint8_t local_70[40];
    uint64_t local_48;

    *(ptr_u *)&local_70[24] = a4;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x28_32;
    }
    v2 = a1->f0x10_32;
    v3 = a1->f0x18_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)(v3 + 4);
        v4 = 0;
        while (*(uint32_u *)(((char *)(v5)) - 4) == 0 || *(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return a1->f0x14_32;
            }
            v5 = ((char *)(v5)) + 12;
        }
    }
    if ((uint32_t)v4 == v2) {
        return a1->f0x14_32;
    }
    *(ptr_u *)&local_70[8] = a2;
    *(ptr_u *)&local_70[32] = ((char *)((void *)a1)) + 8;
    v6 = (void *)(v3 + (uint64_t)(uint32_t)v4 * 12);
    v7 = v2;
    do {
        v8 = *(uint64_u *)v6;
        if (__builtin_expect(!!(*(uint32_u *)a2 != (uint32_t)v8), 0)) {
            if (__builtin_expect(!!((uint32_t)v4 != v7), 1)) {
                for (;;) {
                    v9 = (uint32_t)v4 + 1;
                    if (__builtin_expect(!!(v9 >= v7), 1)) {
                        if (v9 == v7) break;
                        v4 = v9;
                    } else {
                        v10 = (void *)(v3 + (uint64_t)v9 * 12);
                        if (*(uint32_u *)v10 != 0 && *(uint32_u *)(((char *)(v10)) + 4) != 0) {
                            v4 = v9;
                            goto continue_b43;
                        }
                        v4 = v9;
                    }
                }
                v4 = v7;
            } else {
                v7 = v4;
            }
        } else {
            v11 = (void *)a1->f0x20_64;
            if (((uint8_t)v1 & 1) != 0) {
                v1 = sub_1422f4100(a1, ((struct s_14001a900_38 *)(*(uint64_u *)&local_70[24])));
            }
            local_74 = v1;
            if (((uint8_t)v1 & 1) == 0) {
                v12 = NULL;
                v13 = NULL;
            } else {
                *(uint32_u *)local_70 = 0x193fe7c7;
                v12 = (void *)VCALL(v11, 1)(v11, local_70);
                *(uint32_u *)local_70 = 0xff2a12b0;
                v13 = (void *)VCALL(v11, 1)(v11, local_70);
            }
            if ((uint32_t)v4 != v7) {
                for (;;) {
                    v14 = (void *)(v3 + (uint64_t)(uint32_t)v4 * 12);
                    if (*(uint32_u *)v14 != 0 && *(uint32_u *)(((char *)(v14)) + 4) != 0) break;
                    v15 = (uint32_t)v4 + 1;
                    if (v7 == v15) {
                        v4 = v7;
                        break;
                    }
                    v4 = v15;
                }
            }
            v16 = a1->f0x10_32;
            v17 = (struct s_1422f3da0_32 *)(v3 + (uint64_t)(uint32_t)v4 * 12);
            v3 = a1->f0x18_64;
            v18 = (v16 - 1) & ((uint32_t)(((uint64_t)v17 - v3 + 12) >> 2) * 0xaaaaaaab);
            v19 = (struct s_1422f3da0_32 *)(v3 + v18 * 12);
            v20 = v19->f0x0_32;
            v21 = v19->f0x4_32;
            if (__builtin_expect(!!(((v21 != 0) & (v20 != 0)) == 1), 0)) {
                v22 = ((char *)((void *)v19)) + 4;
                v23 = v21;
                v24 = v20;
                do {
                    v25 = a1->f0x10_32;
                    *(ptr_u *)&local_70[16] = v22;
                    v26 = v25 - 1;
                    v27 = v23 & v26;
                    *(uint32_u *)&local_70[4] = v26;
                    v28 = v3 + v27 * 12;
                    if ((uint32_t)(((uint64_t)v17 + ((uint64_t)v17 < v28 ? (uint64_t)v25 : 0) * 12 - v28) >> 2) * 0xaaaaaaab < (uint32_t)(((uint64_t)v19 + (v18 >= v27 ? 0 : (uint64_t)v25) * 12 - v28) >> 2) * 0xaaaaaaab) {
                        v17->f0x0_32 = v24;
                        v17->f0x4_32 = *(uint32_u *)*(uint64_u *)&local_70[16];
                        v17 = v19;
                    }
                    v18 = ((uint32_t)(((uint64_t)v19 - v3 + 12) >> 2) * 0xaaaaaaab) & *(uint32_u *)&local_70[4];
                    v19 = (struct s_1422f3da0_32 *)(v3 + v18 * 12);
                    v29 = v19->f0x0_32;
                    v30 = v19->f0x4_32;
                    v31 = v29 != 0;
                    v32 = ((v18 * 3) & 0xffffffffffffff00) | v31;
                    v22 = ((char *)((void *)v19)) + 4;
                    v23 = v30;
                    v24 = v29;
                } while ((v31 & (v23 != 0)) != 0);
                v3 = a1->f0x18_64;
            } else {
                v32 = v18 * 3;
            }
            v17->f0x0_64 = 0;
            a1->f0x14_32 = a1->f0x14_32 - 1;
            if ((uint32_t)v4 != v16) {
                for (;;) {
                    v33 = (void *)(v3 + (uint64_t)(uint32_t)v4 * 12);
                    if (*(uint32_u *)v33 != 0 && *(uint32_u *)(((char *)(v33)) + 4) != 0) break;
                    v34 = (uint32_t)v4 + 1;
                    if (v16 == v34) {
                        v4 = v16;
                        break;
                    }
                    v4 = v34;
                }
            }
            v35 = *(ptr_u *)&local_70[32];
            v36 = atomic_add32((uint64_t)v35, 0xffffffff);
            if (v36 == 1) {
                VCALL(a1, 0)(a1, 1, v18, v32);
            }
            if (v12 != NULL) {
                local_48 = v8;
                VCALL(v12, 1)(v12, &local_48);
            }
            if (v13 != NULL) {
                VCALL(v13, 3)(v13);
            }
            a2 = *(ptr_u *)&local_70[8];
            v1 = local_74;
            v7 = v16;
        }
    continue_b43:
        v6 = (void *)(v3 + (uint64_t)(uint32_t)v4 * 12);
    } while ((uint64_t)v6 != (uint64_t)a1->f0x10_32 * 12 + a1->f0x18_64);
    return a1->f0x14_32;
}

void sub_1422f40c0(void *a1, struct s_1422f40c0_1 *a2)
{
    uint32_t v1;
    uint64_t local_10;

    local_10 = a2->f0x20_64;
    do {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 0xffffffff);
    } while (v1 != 1);
    VCALL(a2, 0)(a2, 1);
    VCALL(a1, 11)(a1, &local_10);
    return;
}

int8_t sub_1422f4100(struct s_1422f4100_0 *a1, struct s_1422f4100_1 *a2)
{
    uint8_t local_129;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[212];

    local_129 = 0;
    if (a1->f0x28_8 == 1) {
        VCALL(&a2->f0x18_64, 3)(((char *)((void *)a2)) + 24, &local_124);
        sub_1414f55e0(&local_128);
        if (local_124 == local_128) {
            *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            sub_1422f41f0(((void *)(a1->f0x20_64)), ((struct s_1403873b0_32 *)(local_f8)));
            *(ptr_u *)local_118 = &local_120;
            *(ptr_u *)&local_118[8] = (void *)sub_1422f4220;
            local_120 = (uint64_t)&local_129;
            *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_1422f4230(a2, ((uint64_t)(local_f8)), ((uint64_t)(local_118)));
            if (local_129 != 0) {
                return 1;
            }
        }
        a1->f0x28_8 = 0;
    }
    return 0;
}

void sub_1422f41f0(void *a1, struct s_1422f41f0_1 *a2)
{
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)a2 + 16;
    a2->f0x8_64 = 0;
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 16)(a1, a2); return;
}

void *sub_1422f4220(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint8_t *)v1 = 1;
    return v1;
}

void sub_1422f4230(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1415404e0(a1, ((void *)(a2)), ((uint64_t)(local_20)), 0);
    return;
}

int32_t sub_1422f4280(struct s_1422f4280_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1422f4280_32 *v2;
    void *v3;
    uint64_t v5, v6;

    v1 = *(uint32_u *)a2;
    if (v1 == *(uint32_u *)a1->f0x0_64) {
        return v1;
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1->f0x8_64));
    v3 = (void *)v2->f0x8_64;
    v4 = v2->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + v6) == v1) {
                return v1;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v2->f0x4_32 = v4 + 1;
    if (v3 != NULL) {
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2)) = v1;
    }
    return v1;
}

void sub_1422f42d0(struct s_1406436a0_0 *a1, void *a2)
{
    uint64_t local_30;
    uint8_t local_28[32];

    local_30 = 0;
    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_1406436a0(a1, ((struct s_140007b80_0 *)(local_28)), ((struct s_140005030_32 *)(&local_30)));
    return;
}

uint64_t sub_1422f4300(void *a1, void *a2)
{
    void *v1;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0x193fe7c7;
    v1 = (void *)VCALL(a2, 1)(a2, &local_14);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_10 = *(uint64_u *)*(uint64_u *)a1;
        v1 = (void *)VCALL(v1, 1)(v1, &local_10);
    }
    return (uint64_t)v1;
}

struct class_1461b0d70 *class_1461b0d58::vf0(uint32_t a2)
{
    struct s_1422f3670_0 *v1;
    struct s_1422f4350_32 *v2;
    uint32_t v3, v4;

    v1 = ((struct class_1461b0d70 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1461b0d70;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b0d48;
    this->vt = ((struct class_1461b0d58_vtbl *)((void *)&g_1461b0d58));
    sub_1422f3670(v1);
    v2 = (struct s_1422f4350_32 *)this->f0xf0_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    return v1;
}

int32_t class_1461b0d58::vf1()
{
    uint64_t v1;

    v1 = sub_1414e7390(((struct class_1461b0d70 *)(((char *)((void *)this)) - 16)), 1);
    this->f0xe4_8 = 0;
    return v1;
}

int8_t class_1461af360__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140a20450(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af360__vf1(uint64_t a1, void *a2)
{
    sub_140a20450(a2);
    return a2;
}

int8_t sub_1422f4450(struct s_1422f4450_0 *a1, struct s_1422f4450_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;
    void *v4;

    if (a2->f0x1c8_8 != *(uint8_t *)a1->f0x18_64 || a2->f0x1c0_32 != *(uint32_u *)a1->f0x20_64) {
        v1 = 0;
        *(uint8_t *)a1->f0x0_64 = v1;
        return v1;
    }
    if (a2->f0x1c4_32 == *(uint32_u *)a1->f0x28_64) {
        v2 = v_eq32x4((uint128_t)a2->f0xd8_64, (uint128_t)*(uint64_u *)a1->f0x8_64);
        v3 = v_eq32x4(v2, v2);
        if ((~v_sext32to64x2((uint64_t)v2) & v3 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v4 = (void *)a1->f0x10_64;
            v1 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a2->f0x1b8_64, (uint128_t)*(uint64_u *)v4)) & v3 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
            *(uint8_t *)a1->f0x0_64 = v1;
            return v1;
        }
    }
    v1 = 0;
    *(uint8_t *)a1->f0x0_64 = v1;
    return v1;
}

void sub_1422f44e0(void *a1, struct s_1422f44e0_1 *a2)
{
    sub_1422f4520(a1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 48)), a2->f0x0_32, a2->f0x4_32); return;
}

void sub_1422f4500(void *a1, struct s_1422f4500_1 *a2)
{
    sub_1422f4520(a1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), a2->f0x0_32, a2->f0x4_32); return;
}

void sub_1422f4520(void *a1, struct s_1422f4520_1 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v15, v16;
    uint64_t v2;
    void *v3, *v8, *v11, *v14;
    uint128_t v5, v9;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x8_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a4 & 0x7f;
        v6 = a4 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = ((char *)(v11)) + (v13 << 4);
                    if (*(uint32_u *)v14 == a3 && *(uint32_u *)(((char *)(v14)) + 4) == a4) {
                        v15 = (v7 << 4) | v13;
                        if (v15 == -1) {
                            v2 = 0;
                            goto L_b13;
                        }
                        v2 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                        goto L_b13;
                    }
                    v16 = (v12 - 1) & v12;
                    if (v16 == 0) break;
                    v12 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = 0;
    }
L_b13:
    *(uint32_u *)local_28 = a3;
    *(uint32_u *)&local_28[4] = a4;
    local_30 = v2;
    sub_14183c050(a1, a2, ((struct s_140005030_32 *)(local_28)), &local_30);
    return;
}

uint64_t sub_1422f4600(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 4;
    } else {
        v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1);
    }
    if (a2 == NULL) {
        v2 = 4;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2);
    }
    return sub_1422f4650(v1, v2, a3);
}

uint64_t sub_1422f4650(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    if (!(a3 < 2)) {
        if (a3 != 2) {
            if (a3 != 3) {
                return 0;
            }
            return ((a2 ^ 4) | (a1 ^ 4)) == 0;
        }
        v4 = a2 - 3;
        v3 = v4 < 2;
        v2 = ((a1 - 2) & 0xfffffffd) == 0;
    } else {
        v1 = a2 - 2;
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a1 - 3 < 2);
        v3 = (v1 & 0xfffffffd) == 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v3);
}

struct class_1461b0d70 *class_1461b0d48::vf0(uint32_t a2)
{
    struct s_1422f3670_0 *v1;
    struct s_1422f46b0_32 *v2;
    uint32_t v3, v4;

    v1 = ((struct class_1461b0d70 *)(((char *)((void *)this)) - 8));
    *(ptr_u *)v1 = (void *)&g_1461b0d70;
    this->vt = ((struct class_1461b0d48_vtbl *)((void *)&g_1461b0d48));
    this->f0x8_64 = (uint64_t)&g_1461b0d58;
    sub_1422f3670(v1);
    v2 = (struct s_1422f46b0_32 *)this->f0xf8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    return v1;
}

uint64_t class_1461b0d48::vf1(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    return v1 == 0x193fe7c7 ? (uint64_t)this + 8 : (v1 == 0xcc79c11d ? (uint64_t)this : 0);
}

struct class_1461b0d70 *class_1461b0d70::vf0(uint32_t a2)
{
    struct s_1422f4750_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1461b0d70_vtbl *)((void *)&g_1461b0d70));
    this->f0x8_64 = (uint64_t)&g_1461b0d48;
    this->f0x10_64 = (uint64_t)&g_1461b0d58;
    sub_1422f3670(this);
    v1 = (struct s_1422f4750_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}
