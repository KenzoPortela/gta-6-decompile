#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_143996700.h"
#include "americas/src/sub_story/game/peds/peds_143996840.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/peds/baseSkinTone.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/peds/peds_14554a710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"

uint64_t sub_140995080(struct s_140995080_0 *a1)
{
    uint64_t v1;
    struct s_140995080_32 *v2;
    struct s_1443b5aa0_0 *v3;

    sub_140995140(((struct s_140995140_0 *)(a1)));
    sub_140f23150(((struct s_140f23030_0 *)(a1)));
    v1 = a1->f0x98_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8310));
        sub_1455060a0(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    a1->f0x98_64 = 0;
    v3 = (struct s_1443b5aa0_0 *)a1->f0x120_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1443b5a50(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 240);
        a1->f0x120_64 = 0;
    }
    sub_1409951c0(((struct s_1409951c0_0 *)(a1)));
    sub_140995170(((struct s_140995170_0 *)(a1)));
    return sub_140995130(a1);
}

uint64_t sub_140995130(void *a1)
{
    return ((uint64_t)(sub_1409961a0(a1)));
}

void sub_140995140(struct s_140995140_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb0_64 != 0), 0)) {
        if (a1->f0xa0_64 != 0) {
            sub_1456e2510(((struct s_1416f3610_0 *)(((char *)((void *)a1)) + 160))); return;
        }
    }
    return;
}

void sub_140995170(struct s_140995170_0 *a1)
{
    struct s_14178ee90_0 *v1;

    if (__builtin_expect(!!(a1->f0x114_8 == 1), 0)) {
        v1 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x150_64 + 156));
        if (v1 != NULL) {
            sub_14178ee90(v1, 0x57779727, 0);
        }
        a1->f0x114_8 = 0;
    }
    return;
}

void sub_1409951c0(struct s_1409951c0_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    if (__builtin_expect(!!(a1->f0x90_8 == 1), 0)) {
        v1 = (struct s_1406bce60_0 *)a1->f0x88_64;
        if (v1 != NULL) {
            sub_1406bce60(v1);
            a1->f0x90_8 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x88_64 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1406bce60_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 136);
    }
    a1->f0x88_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_140995250(struct class_1461d7390 *a1)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2, v3;
    struct s_140995250_32 *v5;
    void *v9;

    v1 = a1->f0x707c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x7078_64 = 32;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 0x7080);
        if (v4 == 0x1ffff) goto continue_b5;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) goto continue_b5;
        v8 = v5->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b5;
        v9 = (void *)v5->f0x0_64;
        if (v9 != NULL) {
            sub_14099ba20(((struct s_14099ba20_0 *)(((char *)(v9)) + v6 * v5->f0x8_32)), 1);
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    a1->f0x7078_64 = 32;
    return;
}

int32_t sub_1409952f0(struct s_1409952f0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v11, v12, v14;
    uint64_t v2, v10, v13, v15;
    void *v3;
    struct s_1409952f0_32 *v4;
    struct s_1409952f0_33 *v7;
    bool v16;

    VCALL(a1, 18)(a1);
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 16;
        v3 = ((char *)((void *)a1)) + 16;
        for (;;) {
            v4 = ((struct s_1402e6f00_32 *)(*(ptr_u *)v3));
            v5 = v4->f0x48_32;
            if (__builtin_expect(!!(v5 != 2), 0)) {
                if (v5 != 1) {
                    if (v5 == 0) {
                        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(((char *)((void *)v4)) + 76)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                            sub_14099f420(a1, v4);
                            goto L_b6;
                        }
                    }
                } else {
                    v6 = v4->f0x4c_32;
                    if (v6 + 2 >= 3) {
                        if (v6 != *(uint32_u *)&g_14ab4344c) {
                            sub_14099f420(a1, v4);
                            goto L_b6;
                        }
                    }
                }
            } else if (v4->f0x4c_32 != 0) {
                sub_14099f420(a1, v4);
                goto L_b6;
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v4)) + 140))) != 0) {
                sub_14099f420(a1, v4);
            }
        L_b6:
            v4->f0x0_64 = 8;
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc1410));
            v8 = ((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32;
            v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v7->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v10, (v10 & 0xffffffff00000000) + v13 + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
                sub_140189080(v7, v4);
            }
            v3 = ((char *)(v3)) + 8;
            if ((uint64_t)v3 == v2) break;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x414_32 = 0;
    a1->f0x181c_32 = 0;
    return 0;
}

int32_t class_1461ddad0::vf18()
{
    uint32_t v1, v2, v8, v9, v10;
    void *v3, *v5, *v7;
    uint64_t v4, v6;
    uint64_t local_38;

    v1 = this->f0x2c24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        this->f0x2c20_64 = 128;
        return v2;
    }
    v3 = ((char *)((void *)this)) + 0x2c28;
    v4 = 0;
    v2 = v1;
    for (;;) {
        v5 = ((char *)(v3)) + (v4 << 4);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            v7 = ((char *)(v5)) + 8;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = v8;
                do {
                    local_38 = v6;
                    *(uint32_u *)v7 = v9 - 1;
                    ((struct s_1408925f0_16 * (*)(FD_ANYARGS))sub_1408925f0)(&local_38, __noarg);
                    v10 = *(uint32_u *)v7;
                    v9 = v10;
                } while (v9 != 0);
                v2 = this->f0x2c24_32;
            }
        }
        v4 = v4 + 1;
        if (v4 >= v2) break;
    }
    this->f0x2c20_64 = 128;
    return v2;
}

void sub_140995520(struct class_1461d7390 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12;
    uint64_t v2, v4, v8, v11, v13;
    struct s_140995520_32 *v3;
    struct s_140995520_33 *v5;
    bool v14;

    v1 = a1->f0x6d2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x6d28_64 = 35;
        return;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 24 + 0x6d30;
    v3 = ((struct s_140995520_32 *)(((char *)((void *)a1)) + 0x6d30));
    do {
        if ((int32_t)v3->f0x10_32 <= 0) goto continue_b3;
        v4 = v3->f0x0_64;
        if (v4 == 0) goto continue_b3;
        sub_140ad78f0(((void *)(v4)));
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894bc0));
        v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v5->f0x20_64;
        v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v9 & 0x1ffff;
        v12 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v8 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v8 == v13;
            if (v8 != v13) {
                v8 = v14 ? v8 : v13;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
            sub_140189080(v5, ((void *)(v4)));
        }
        *(uint128_u *)v3 = 0;
        v3->f0x10_64 = 0;
    continue_b3:
        v3 = ((struct s_140995520_32 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != v2);
    a1->f0x6d28_64 = 35;
    return;
}

int32_t class_146545c10::vf4()
{
    uint64_t v1;

    v1 = sub_14099e0a0(((struct class_146546448 *)(this->f0xd8_64)), this->f0x121_8);
    this->f0x8_8 = this->f0x8_8 | 1;
    return v1;
}

uint64_t class_1465290c0::vf4()
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    this->f0x8_64 = v1 | 1;
    v3 = ((struct class_1465a8df0 *)(this))->sub_14098cc90();
    v4 = (void *)(v2 + 257);
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
    return v3;
}

void sub_1409956d0(struct s_1409956d0_0 *a1, struct s_1409956d0_1 *a2, struct s_1409956d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v8, v13, v15, v19, v20, v25, v28, v36, v38, v39;
    uint64_t v4, v5;
    struct s_1409956d0_32 *v7;
    uint32_t v9, v10, v17, v22, v24, v27, v31, v32, v33, v35, v37;
    uint16_t v11;
    struct s_1409956d0_33 *v12, *v14;
    void *v16, *v18, *v21, *v23, *v26, *v29, *v30, *v34;
    uint8_t local_158[256];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a3 != NULL) {
        if (a3->f0x68_32 != 0) {
            v1 = a3->f0x14_32;
            if (v1 != 0) {
                sub_144e523e0(&local_58, (uint32_t)a2->f0xf8_16 + 0xdead);
                v2 = local_58;
                v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                local_58 = v3;
                v4 = (uint32_t)v3 & 0x7fffffff;
                v5 = v4 / v1;
                if ((int32_t)v5 != v5) __trap("de");
                v6 = (uint64_t)(uint32_t)(v4 % v1) * 24 + a3->f0x18_64;
                v7 = (struct s_1409956d0_32 *)sub_1450a16e0(a2->f0x9c_32);
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&g_14aaeb6ec;
                    a1->f0x0_64 = v8;
                    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
                    return;
                }
                sub_143998b20(((struct s_143998b20_0 *)(v7)), &local_50);
                v9 = local_50;
                v10 = v9 != 0 ? v9 : 0xbcd99747;
                local_50 = v10;
                v11 = *(uint16_u *)(v6 + 16);
                if (v11 != 0) {
                    v12 = ((struct s_140005030_32 *)(*(ptr_u *)(v6 + 8)));
                    v13 = v11;
                    v14 = v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = ((char *)((void *)v14)) + (v15 << 3);
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= v10 ? v15 : ~v15 + v13;
                        v14 = (struct s_1409956d0_33 *)(v17 < v10 ? (uint64_t)v16 + 8 : (uint64_t)v14);
                    } while ((int64_t)v13 > 0);
                    v18 = ((char *)((void *)v12)) + ((uint64_t)v11 << 3);
                    if (v14 == v18 || v14->f0x0_32 != v10) {
                        v19 = v11;
                        do {
                            v20 = v19 >> 1;
                            v21 = ((char *)((void *)v12)) + (v20 << 3);
                            v22 = *(uint32_u *)v21;
                            v19 = v22 > 0x1d632ba0 ? v20 : ~v20 + v19;
                            v12 = (struct s_1409956d0_33 *)(v22 < 0x1d632ba1 ? (uint64_t)v21 + 8 : (uint64_t)v12);
                        } while ((int64_t)v19 > 0);
                        if (v12 == v18 || v12->f0x0_32 != 0x1d632ba1) goto L_140995928;
                        v14 = v12;
                    }
                    __chkstk();
                    *(ptr_u *)&local_48[8] = local_158;
                    *(uint64_u *)local_48 = 64;
                    sub_140fa1680(((struct s_1407c6c60_1 *)(((char *)((void *)v7)) + 200)), 0x380aab3a, 2, ((struct s_140003fc0_0 *)(local_48)));
                    v24 = *(uint32_u *)&local_48[4];
                    v23 = *(ptr_u *)&local_48[8];
                    v25 = (uint64_t)v24 << 2;
                    v26 = ((char *)(v23)) + v25;
                    sub_1417465d0(v23, v26, v24);
                    if (v24 == 0) {
                        v27 = 0;
                    } else {
                        v28 = 4;
                        for (;;) {
                            if (v25 == v28) {
                                v27 = v24;
                                break;
                            }
                            v29 = ((char *)(v23)) + v28;
                            v30 = ((char *)(v29)) - 4;
                            v31 = *(uint32_u *)v30;
                            v28 = v28 + 4;
                            if (v31 == *(uint32_u *)v29) {
                                if ((uint64_t)v29 + 4 == (uint64_t)v26) {
                                    v27 = v24;
                                } else {
                                    v32 = v31;
                                    do {
                                        v33 = *(uint32_u *)(((char *)(v23)) + v28);
                                        if (v32 != v33) {
                                            v30 = ((char *)(v30)) + 4;
                                            *(uint32_u *)v30 = v33;
                                        }
                                        v28 = v28 + 4;
                                        v32 = v33;
                                    } while (v25 != v28);
                                    v27 = *(uint32_u *)&local_48[4];
                                    v23 = *(ptr_u *)&local_48[8];
                                }
                                v26 = ((char *)(v30)) + 4;
                                break;
                            }
                        }
                    }
                    v34 = ((char *)(v23)) + ((uint64_t)v27 << 2);
                    if (v26 != v34) {
                        v35 = v27 - (uint32_t)(((uint64_t)v34 - (uint64_t)v26) >> 2);
                        *(uint32_u *)&local_48[4] = v35;
                        v27 = v35;
                    }
                    if (v27 == 0) {
                        v36 = 0x44e21c90;
                    } else {
                        sub_1433aaee0(&local_4c, v14->f0x4_32, v27, v23);
                        v37 = local_4c;
                        v36 = v37 != 0 ? v37 : 0x44e21c90;
                    }
                    sub_141a67930(((struct s_141a678a0_0 *)(a1)), v14->f0x4_32, 0, v36);
                    sub_143997e50(v7->f0x154_32, ((void *)(v7->f0x300_64)), ((struct s_1400715f0_33 *)(a1)));
                    return;
                }
            L_140995928:
                v38 = *(uint64_u *)&g_14aaeb6ec;
                a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
                a1->f0x0_64 = v38;
                return;
            }
        }
    }
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v39 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v39;
    return;
}

void class_146528e70::vf4()
{
    struct s_14099c8c0_1 *v1;

    v1 = (struct s_14099c8c0_1 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14099c8c0(((struct s_1400aec80_0 *)(*(uint64_u *)&g_14ab6c900)), v1);
        this->f0x18_64 = 0;
        sub_14099ca70(this);
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_140995a30(struct s_140995a30_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_140995a30_32 *v5;

    if (*(uint64_u *)&g_147c30998 == (uint64_t)a1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa269b0)));
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
    }
    v2 = *(uint32_u *)&g_14aa269a0;
    if (v2 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
    }
    v3 = v1 * 9;
    v4 = ((v3 >> 11) ^ v3) * 0x8001;
    v5 = ((struct s_140995a30_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa26998 + ((uint64_t)(v4 % v2) << 3))));
    for (; v5 != NULL; v5 = ((struct s_140995a30_32 *)(v5->f0x10_64))) {
        if (v4 == v5->f0x0_32) {
            v5->f0xc_32 = v5->f0xc_32 - 1;
            break;
        }
    }
    a1->f0xc_32 = a1->f0xc_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
}

void sub_140995ab0(struct s_140995ab0_0 *a1, uint64_t a2, struct s_140995ab0_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v12, v13, v17, v18, v19, v20, v24, v25, v27, v37, v39, v40, v46, v47, v48,
        v51;
    uint32_t v4, v8, v9, v11, v16, v34, v55, v59;
    struct s_140995ab0_35 *v6;
    v256_t v7, v22, v30, v31, v32, v43, v52, v53, v58;
    void *v10, *v14, *v21, *v23, *v26, *v28, *v29, *v33, *v35, *v38, *v41, *v42, *v44, *v45, *v50, *v54,
        *v56;
    struct s_140995ab0_32 *v15;
    bool v36;
    struct s_140995ab0_33 *v49;
    struct s_140995ab0_34 *v57;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 5) * 3353953467947191203;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_64;
    v4 = v2 + v1;
    v5 = v2 * 352 + v3;
    if (v4 > a1->f0x0_32) {
        sub_143996700(a1, v4);
    }
    if (__builtin_expect(!!(v5 == a2), 0)) {
        if (__builtin_expect(!!(a3 == a4), 0)) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return;
        }
        v6 = (struct s_140995ab0_35 *)((uint64_t)a1->f0x4_32 * 352 + a1->f0x8_64);
        do {
            if (v6 == NULL) goto continue_b39;
            v6->f0x10_64 = a3->f0x10_64;
            *(uint128_t *)v6 = *(uint128_t *)a3;
            v6->f0x18_32 = a3->f0x18_32;
            v7 = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)(((char *)((void *)v6)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
            *(v256_u *)(((char *)((void *)v6)) + 32) = v7;
            v6->f0x58_64 = 64;
            v8 = a3->f0x5c_32;
            if (v8 == 0) goto continue_b39;
            if (v8 >= 65) {
                v6->f0x58_32 = v8;
            }
            memcpy(((char *)((void *)v6)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v8 << 2);
            v6->f0x5c_32 = v8;
        continue_b39:
            a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
            v6 = ((struct s_140995ab0_34 *)(((char *)((void *)v6)) + 352));
        } while (a3 != a4);
    } else {
        v9 = a1->f0x4_32;
        v10 = (void *)a1->f0x8_64;
        v11 = ((int64_t)(a2 - v3) >> 5) * 3353953467947191203;
        v12 = (uint64_t)v11 * 352;
        v13 = (uint64_t)v9 * 352;
        v14 = ((char *)(v10)) + v12;
        v15 = ((struct s_140995ab0_32 *)(((char *)(v10)) + v13));
        v16 = v9 - v11;
        if (__builtin_expect(!!(v16 >= (uint32_t)v1), 0)) {
            v17 = (uint32_t)v1;
            v18 = v17 * 0xfffffffffffffea0;
            v19 = v18 + (uint64_t)v15;
            if ((uint32_t)v1 != 0) {
                v20 = 0;
                do {
                    if (v15 == NULL) goto continue_b49;
                    v21 = ((char *)((void *)v15)) + v18;
                    v15->f0x10_64 = *(uint64_u *)(((char *)(v21)) + 16);
                    *(uint128_t *)v15 = *(uint128_t *)v21;
                    v15->f0x18_32 = *(uint32_u *)(((char *)(v21)) + 24);
                    v22 = *(v256_u *)(((char *)(v21)) + 32);
                    *(v256_u *)(((char *)((void *)v15)) + 56) = *(v256_u *)(((char *)(v21)) + 56);
                    *(v256_u *)(((char *)((void *)v15)) + 32) = v22;
                    v15->f0x58_64 = 64;
                    v23 = ((char *)(v21)) + 88;
                    v24 = *(uint64_u *)v23;
                    if (__builtin_expect(!!((((uint32_t)v24 > 64) | ((uint32_t)(v24 >> 32) == 0)) != 0), 0)) {
                        v25 = v24;
                    } else {
                        if ((uint32_t)(v24 >> 32) >= 65) {
                            v15->f0x58_32 = (uint32_t)(v24 >> 32);
                        }
                        memcpy(((char *)((void *)v15)) + 96, ((char *)(v21)) + 96, (uint64_t)(uint32_t)(v24 >> 32) << 2);
                        v25 = *(uint64_u *)v23;
                    }
                    v15->f0x58_64 = v25;
                    *(uint64_u *)v23 = 64;
                continue_b49:
                    v20 = v20 - 352;
                    v15 = ((struct s_140995ab0_32 *)(((char *)((void *)v15)) + 352));
                } while (v18 != v20);
            }
            if (v19 != (uint64_t)v14) {
                v26 = ((char *)(v10)) + v18;
                v27 = v17 * 352 + v12;
                do {
                    v28 = ((char *)(v26)) + v13;
                    v29 = ((char *)(v10)) + v13;
                    *(uint64_u *)(((char *)(v29)) - 352) = *(uint64_u *)(((char *)(v28)) - 352);
                    *(uint64_u *)(((char *)(v29)) - 344) = *(uint64_u *)(((char *)(v28)) - 344);
                    *(uint64_u *)(((char *)(v29)) - 336) = *(uint64_u *)(((char *)(v28)) - 336);
                    *(uint32_u *)(((char *)(v29)) - 328) = *(uint32_u *)(((char *)(v28)) - 328);
                    v30 = *(v256_u *)(((char *)(v28)) - 296);
                    *(v256_u *)(((char *)(v29)) - 320) = *(v256_u *)(((char *)(v28)) - 320);
                    *(v256_u *)(((char *)(v29)) - 296) = v30;
                    sub_143996840(((char *)(v29)) - 264, ((char *)(v28)) - 264);
                    v27 = v27 + 352;
                    v26 = ((char *)(v26)) - 352;
                    v10 = ((char *)(v10)) - 352;
                } while (v13 != v27);
            }
            if (a3 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            do {
                v31 = *(v256_u *)a3;
                v32 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)(((char *)(v14)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
                *(v256_u *)(((char *)(v14)) + 32) = v32;
                *(v256_u *)v14 = v31;
                if (v14 == a3) goto continue_b60;
                v33 = ((char *)(v14)) + 92;
                *(uint32_u *)v33 = 0;
                v34 = a3->f0x5c_32;
                if (v34 == 0) goto continue_b60;
                v35 = ((char *)(v14)) + 88;
                if (*(uint32_u *)v35 < v34) {
                    *(uint32_u *)v35 = v34;
                }
                memcpy(((char *)(v14)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v34 << 2);
                *(uint32_u *)v33 = v34;
            continue_b60:
                a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
                v14 = ((char *)(v14)) + 352;
            } while (a3 != a4);
        } else {
            v36 = v11 == v9;
            if (!v36) {
                v37 = (uint64_t)v16 * 0xfffffffffffffea0 + ((uint64_t)v15 + (uint64_t)(uint32_t)v1 * 352);
                v38 = ((char *)(v14)) + 96;
                v39 = v13 - v12;
                v40 = 0;
                do {
                    v41 = (void *)(v37 + v40);
                    if (v41 == NULL) goto continue_b14;
                    v42 = ((char *)(v38)) + v40;
                    *(uint64_u *)(((char *)(v41)) + 16) = *(uint64_u *)(((char *)(v42)) - 80);
                    *(uint128_t *)v41 = *(uint128_t *)(((char *)(v42)) - 96);
                    *(uint32_u *)(((char *)(v41)) + 24) = *(uint32_u *)(((char *)(v42)) - 72);
                    v43 = *(v256_u *)(((char *)(v42)) - 64);
                    *(v256_u *)(((char *)(v41)) + 56) = *(v256_u *)(((char *)(v42)) - 40);
                    *(v256_u *)(((char *)(v41)) + 32) = v43;
                    v44 = ((char *)(v41)) + 88;
                    *(uint64_u *)v44 = 64;
                    v45 = ((char *)(v42)) - 8;
                    v46 = *(uint64_u *)v45;
                    if (__builtin_expect(!!((((uint32_t)v46 > 64) | ((uint32_t)(v46 >> 32) == 0)) != 0), 0)) {
                        v47 = v46;
                    } else {
                        if ((uint32_t)(v46 >> 32) >= 65) {
                            *(uint32_u *)v44 = (uint32_t)(v46 >> 32);
                        }
                        memcpy(((char *)(v41)) + 96, v42, (uint64_t)(uint32_t)(v46 >> 32) << 2);
                        v47 = *(uint64_u *)v45;
                    }
                    *(uint64_u *)v44 = v47;
                    *(uint64_u *)v45 = 64;
                continue_b14:
                    v40 = v40 + 352;
                } while (v39 != v40);
            }
            v48 = (uint64_t)v16 * 352;
            v49 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + v48));
            if (!v36) {
                v50 = v14;
                v51 = v48;
                do {
                    v52 = *(v256_u *)a3;
                    v53 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)(((char *)(v50)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
                    *(v256_u *)(((char *)(v50)) + 32) = v53;
                    *(v256_u *)v50 = v52;
                    if (v50 == a3) goto continue_b22;
                    v54 = ((char *)(v50)) + 92;
                    *(uint32_u *)v54 = 0;
                    v55 = a3->f0x5c_32;
                    if (v55 == 0) goto continue_b22;
                    v56 = ((char *)(v50)) + 88;
                    if (*(uint32_u *)v56 < v55) {
                        *(uint32_u *)v56 = v55;
                    }
                    memcpy(((char *)(v50)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v55 << 2);
                    *(uint32_u *)v54 = v55;
                continue_b22:
                    a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
                    v50 = ((char *)(v50)) + 352;
                    v51 = v51 - 352;
                } while (v51 != 0);
            }
            if (v49 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            v57 = ((struct s_140995ab0_34 *)(((char *)(v14)) + v48));
            do {
                if (v57 == NULL) goto continue_b30;
                v57->f0x10_64 = v49->f0x10_64;
                *(uint128_t *)v57 = *(uint128_t *)v49;
                v57->f0x18_32 = v49->f0x18_32;
                v58 = *(v256_u *)(((char *)((void *)v49)) + 32);
                *(v256_u *)(((char *)((void *)v57)) + 56) = *(v256_u *)(((char *)((void *)v49)) + 56);
                *(v256_u *)(((char *)((void *)v57)) + 32) = v58;
                v57->f0x58_64 = 64;
                v59 = v49->f0x5c_32;
                if (v59 == 0) goto continue_b30;
                if (v59 >= 65) {
                    v57->f0x58_32 = v59;
                }
                memcpy(((char *)((void *)v57)) + 96, ((char *)((void *)v49)) + 96, (uint64_t)v59 << 2);
                v57->f0x5c_32 = v59;
            continue_b30:
                v49 = ((struct s_140995ab0_2 *)(((char *)((void *)v49)) + 352));
                v57 = ((struct s_140995ab0_34 *)(((char *)((void *)v57)) + 352));
            } while (v49 != a4);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return;
}

void class_1465a3d30::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14003d120(((struct s_14003c8e0_0 *)(this)));
    sub_14003e3e0(this, 1);
    sub_1440b7c60(this, 0);
    this->sub_14554a710();
    sub_140f98070(this->f0x8_64);
    sub_1411a3a50(((struct s_14003c8e0_0 *)(this)));
    sub_140f98620(this, 0);
    sub_1440b7cc0(this->f0x1310_8); return;
}

void sub_1409960e0(void *a1)
{
    *(uint32_u *)a1 = 0xaa6aeedb;
    return;
}

void class_14651f8f0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1403f91b0(((struct s_1403e6660_0 *)(((char *)((void *)this)) + 944)));
    sub_140999f30(this);
    sub_1409976f0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_140996130(struct s_140996130_0 *a1)
{
    uint64_t v1;

    if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfd8_64))) == 0) {
        return;
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 4056)));
    v1 = a1->f0x12d8_64;
    if ((v1 >> 41) & 1) {
        a1->f0x11d5_64 = 0;
        a1->f0x11d0_64 = 0;
        a1->f0x12d8_64 = v1 & 0xfffffdffffffffff;
    }
    sub_141893ce0(((struct s_1402112f0_0 *)(a1)), 0, 0); return;
}

void *sub_1409961a0(void *a1)
{
    uint64_t v1, v7, v10, v12;
    void *v2;
    struct s_14048ab40_0 *v3;
    struct s_1409961a0_32 *v4;
    uint32_t v5, v6, v8, v9, v11;
    bool v13;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + (v1 << 4);
        v3 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b2;
        sub_14048aae0(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v4->f0x20_64;
        v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v8 & 0x1ffff;
        v11 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v7 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v10) + 0x100000000);
            v13 = v7 == v12;
            if (v7 != v12) {
                v7 = v13 ? v7 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    continue_b2:
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(((char *)(v2)) + 8) = 0;
        *(uint8_t *)(((char *)(v2)) + 12) = 0;
        v1 = v1 + 1;
    } while (v1 != 7);
    return a1;
}
