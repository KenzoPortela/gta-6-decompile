#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/audio/audio_140c20210.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"
#include "americas/src/sub_story/game/peds/peds_145407550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140e8d1c0(void *a1, uint128_t a2, uint32_t a3, struct class_14653dfa0 *a4)
{
    uint64_t rdx;
    struct s_140e8d1c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140e8d1c0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 736) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab180));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14653dfa0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                    a2 = __clobbered_xmm1;
                }
                ((struct class_14653dfa0 *)(a4))->ctor(a2);
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab180));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, rdx, a4);
    return (uint64_t)a4;
}

uint64_t sub_140e8d2f0(struct s_140e8d2f0_0 *a1, uint64_t a2, struct s_140e8d2f0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653dfa0 *)((struct class_14653dfa0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140e8d340(struct s_140e8d340_0 *a1, uint64_t a2)
{
    struct s_140e8d340_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140e8d340_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 146) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1160)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab180));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_14653dfa0::vf1()
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    this->f0x78_64 = (uint64_t)v1;
    this->f0x490_64 = (uint64_t)v1;
    sub_140e8d5a0(((struct s_140e8d5a0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400016d0_33 *)(v1)));
    sub_140e8d460(((struct s_140e8d460_0 *)(((char *)((void *)this)) + 4608)), *(uint32_u *)(((char *)(v1)) + 156));
    sub_140e8d4c0(((struct class_14641c978 *)(((char *)((void *)this)) + 4672)), v1);
    sub_140e8d480(((struct s_1403e5eb0_0 *)(this)));
    sub_140e8d550(((struct s_1403e5eb0_0 *)(this)));
    this->sub_140e8de60();
    this->sub_140e8d7f0(((struct s_1401af390_1 *)(v1)));
    this->f0x15a4_64 = 0;
    this->f0x15ac_32 = 0;
    this->f0x14b4_8 = 0;
    this->f0x1600_8 = 0;
    v2 = this->f0x15f4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)this->f0x15f8_64;
    v4 = v2;
    for (;;) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = this->f0x15f4_32 - 1;
            this->f0x15f4_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 48;
        if (v4 == 0) break;
    }
    return v4;
}

void sub_140e8d460(struct s_140e8d460_0 *a1, uint32_t a2)
{
    a1->f0x4_8 = sub_145407550(a2) != 0;
    return;
}

void sub_140e8d480(struct s_140e8d480_0 *a1)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_140e8d690(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)))));
    if (v1 != 0) {
        v2 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(v1 + 16);
        *(v256_u *)(((char *)((void *)a1)) + 160) = v2;
    }
    return;
}

void sub_140e8d4c0(struct s_140e8d4c0_0 *a1, void *a2)
{
    struct s_140e8d4c0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x148_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_140e8d500(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 48))); return;
}

int32_t sub_140e8d500(struct s_140e8d500_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0x1c_8 & 8) == 0), 0)) {
        VCALL(a1, 3)(a1, a1->f0x8_32, 2);
        VCALL(a1, 4)(a1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x14_32 = v1;
    a1->f0x1c_32 = 8;
    return v1;
}

void sub_140e8d550(struct s_140e8d550_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint64_u *)(((char *)(v1)) + 32) == 0) {
        return;
    }
    v2 = sub_140c20210(((struct s_140c20210_0 *)(v1)));
    if ((uint32_t)v2 != 0x8451f94f) {
        v3 = ((uint64_t)(sub_14058ea60((uint32_t)v2)));
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v3 = ((uint64_t)(sub_14058ea60(0xa122f760)));
        }
        a1->f0xd0_64 = v3;
    }
    return;
}

void sub_140e8d5a0(struct s_140e8d5a0_0 *a1, struct s_140e8d610_0 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = sub_140e8d610(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = v3 >> 32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
        *(uint64_u *)&g_146df5b88 = v5;
        v2 = 75.0f >= (float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.003051851f;
    }
    a1->f0x224_8 = v2;
    return;
}

int8_t sub_140e8d610(struct s_140e8d610_0 *a1)
{
    uint8_t v1;
    struct s_140e8d610_32 *v2;
    struct s_140e8d610_33 *v3;
    uint32_t v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140e8d610_32 *)sub_144e59150(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140e8d610_33 *)v2->f0x88_64;
            if (v3 != NULL) {
                v4 = v3->f0x118_32;
                v1 = 1;
                if (v4 == 0x257e5bac || v4 == 0x2fe5af54) {
                    return v1;
                }
            }
        }
        v5 = *(uint64_u *)(a1->f0x20_64 + 96);
        v1 = (v5 == 0x6b13b6b43f959856) | (v5 == 0xfbf1dae41545b75d);
    }
    return v1;
}

void *sub_140e8d690(struct s_140e8d690_0 *a1)
{
    struct s_140e8d690_32 *v1;
    uint8_t v2;
    uint16_t v3, v6, v8, v11, v14;
    void *v4;
    uint64_t v5, v7, v9, v12, v15;
    struct s_140e8d690_33 *v10;
    uint32_t v13;

    v1 = (struct s_140e8d690_32 *)sub_1450b03f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v2) - 9) < 3), 0)) {
            v3 = *(uint16_u *)&g_1492de900;
            if (v3 == 0) {
                return NULL;
            }
            v4 = *(ptr_u *)&g_1492de8f8;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 == 0x158cf111) {
                    return v4;
                }
                v4 = ((char *)(v4)) + 48;
                v5 = v5 - 1;
            } while (v5 != 0);
            return NULL;
        }
        if (v2 != 2) {
            if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
                v6 = *(uint16_u *)&g_1492de900;
                if (v6 == 0) {
                    return NULL;
                }
                v4 = *(ptr_u *)&g_1492de8f8;
                v7 = v6;
                do {
                    if (*(uint32_u *)v4 == 0x57f6fef0) {
                        return v4;
                    }
                    v4 = ((char *)(v4)) + 48;
                    v7 = v7 - 1;
                } while (v7 != 0);
                return NULL;
            }
        }
        v8 = *(uint16_u *)&g_1492de900;
        if (v8 == 0) {
            return NULL;
        }
        v4 = *(ptr_u *)&g_1492de8f8;
        v9 = v8;
        do {
            if (*(uint32_u *)v4 == 0xa563a608) {
                return v4;
            }
            v4 = ((char *)(v4)) + 48;
            v9 = v9 - 1;
        } while (v9 != 0);
        return NULL;
    }
    v10 = (struct s_140e8d690_33 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(v10->f0x264_32) != 0), 0)) {
        if (sub_14529f510(a1) != 0) {
            v11 = *(uint16_u *)&g_1492de900;
            if (v11 == 0) {
                return NULL;
            }
            v4 = *(ptr_u *)&g_1492de8f8;
            v12 = v11;
            do {
                if (*(uint32_u *)v4 == 0xd771b16e) {
                    return v4;
                }
                v4 = ((char *)(v4)) + 48;
                v12 = v12 - 1;
            } while (v12 != 0);
            return NULL;
        }
    }
    v13 = v10->f0x24c_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = *(uint16_u *)&g_1492de900;
    if (v14 != 0) {
        v4 = *(ptr_u *)&g_1492de8f8;
        v15 = v14;
        do {
            if (*(uint32_u *)v4 == v13) {
                return v4;
            }
            v4 = ((char *)(v4)) + 48;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return NULL;
}

void class_14653dfa0::sub_140e8d7f0(struct s_1401af390_1 *a2)
{
    struct s_140e8d7f0_32 *v1;
    void *v2, *v4, *v6;
    uint16_t v3, v7, v10, v12, v18;
    uint64_t v5, v8, v9, v11, v14, v15, v16, v17, v19, v20;
    uint32_t v13;
    uint8_t local_28[12];

    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0), 0)) {
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v1 = (struct s_140e8d7f0_32 *)sub_144e59150(a2->f0x9c_32);
        if (v1 == NULL) {
            v2 = (void *)sub_144d9c140(4, 64);
        } else {
            v3 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 152);
            if (__builtin_expect(!!((v3 >> 13) & 1), 0)) {
                v4 = (void *)sub_144d9c140(4, 64);
                v5 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                *(ptr_u *)local_28 = v4;
                *(uint32_u *)&local_28[8] = 0x100001;
                *(uint32_u *)v4 = 0;
                if (!((v3 >> 12) & 1)) {
                    if ((v3 >> 14) & 1) goto L_b9;
                    this->f0x15e4_32 = *(uint32_u *)v4;
                    v6 = v4;
                    sub_144d9c130(((uint64_t)(v6)));
                    return;
                }
            } else {
                if (!((v3 >> 12) & 1)) {
                    v5 = 0;
                    v7 = 0;
                    v4 = NULL;
                    goto L_b7;
                }
                v4 = (void *)sub_144d9c140(4, 64);
                *(uint16_u *)&local_28[10] = 16;
                *(ptr_u *)local_28 = v4;
                v5 = 0;
            }
            v8 = (uint16_t)v5;
            v5 = v8 + 1;
            *(uint16_u *)&local_28[8] = v5;
            *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = 1;
            v7 = 16;
        L_b7:
            if ((v3 >> 14) & 1) {
                if ((uint16_t)v5 == v7) {
                    v9 = v7;
                    sub_1411a1610(((struct s_140145b90_0 *)(local_28)), v9 + 16, v9);
                    v5 = *(uint16_u *)&local_28[8];
                    v4 = *(ptr_u *)local_28;
                }
            L_b9:
                *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v5 << 2)) = 2;
                v5 = (uint32_t)v5 + 1;
            }
            if ((uint16_t)v5 == 1) {
                v6 = v4;
                goto L_b13;
            }
            if ((uint16_t)v5 != 0) goto L_b12;
            v10 = *(uint16_u *)&local_28[10];
            if (v10 != 0) {
                *(uint16_u *)&local_28[8] = 1;
                *(uint32_u *)v4 = 0;
                if (v10 != 1) {
                    v11 = (v5 & 0xffffffffffff0000) | 1;
                    v2 = v4;
                    v12 = v10;
                    goto L_b20;
                }
                sub_1411a1610(((struct s_140145b90_0 *)(local_28)), 17, 1);
                v11 = *(uint16_u *)&local_28[8];
                v2 = *(ptr_u *)local_28;
                v12 = *(uint16_u *)&local_28[10];
                goto L_b20;
            }
            v2 = (void *)sub_144d9c140(4, 64);
            if (v4 == NULL) {
            } else {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        *(ptr_u *)local_28 = v2;
        *(uint32_u *)&local_28[8] = 0x100001;
        *(uint32_u *)v2 = 0;
        v11 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
        v12 = 16;
    L_b20:
        v13 = v11 + 1;
        *(uint16_u *)&local_28[8] = v13;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v11 << 2)) = 1;
        if ((uint16_t)v13 != v12) {
            v14 = v13;
        } else {
            v15 = v12;
            sub_1411a1610(((struct s_140145b90_0 *)(local_28)), v15 + 16, v15);
            v2 = *(ptr_u *)local_28;
            v14 = *(uint16_u *)&local_28[8];
        }
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v14 << 2)) = 2;
        v4 = v2;
        v5 = (uint32_t)(v14 + 1);
    L_b12:
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v6 = v4;
        v4 = ((char *)(v4)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) << 2);
    L_b13:
        v18 = *(uint16_u *)&local_28[10];
        this->f0x15e4_32 = *(uint32_u *)v4;
        if (v18 != 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        this->f0x15e8_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 9.1552734e-5f);
    }
    return;
}

struct class_14653dfa0 *class_14653dfa0::ctor(uint128_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653dfa0_vtbl *)((void *)&g_14653dfa0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = __clobbered_xmm1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = __clobbered_xmm1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    sub_140e8df30(((struct s_140e8df30_0 *)(((char *)((void *)this)) + 120)));
    sub_140e8dee0(((struct s_140057970_32 *)(((char *)((void *)this)) + 160)));
    this->f0xd0_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xd8_64 = (uint64_t)&g_1465f67f8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = __clobbered_xmm1;
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        this->f0x168_64 = 0;
    }
    this->f0x178_32 = 0;
    this->f0x170_64 = (uint64_t)&g_14666d4a8;
    this->f0x200_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
        a2 = __clobbered_xmm1;
    }
    if (v3 == 0) {
        this->f0x204_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
        a2 = __clobbered_xmm1;
    }
    if (v3 == 0) {
        this->f0x20c_64 = 0;
    }
    this->f0x214_8 = 1;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    this->f0x220_32 = 0xf853cacd;
    sub_140e8e3e0(((struct s_140e8d5a0_0 *)(((char *)((void *)this)) + 560)), a2);
    ((struct class_14641c468 *)((struct class_14641c468 *)((uint64_t)this + 1120)))->ctor();
    this->f0x11e8_64 = 0;
    sub_140e8de90(((struct s_14001b020_1 *)(((char *)((void *)this)) + 4592)));
    sub_140e8deb0(((struct s_140e8d460_0 *)(((char *)((void *)this)) + 4608)));
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)this + 4672)))->ctor_2();
    v4 = ((char *)((void *)this)) + 5056;
    *(v256_u *)(((char *)((void *)this)) + 5040) = v256(0, 0, 0, 0);
    this->f0x13d8_64 = 0x3f00000000000000;
    this->f0x13e0_64 = 0;
    sub_14090fb80(((struct s_14090fb80_0 *)(((char *)((void *)this)) + 5076)));
    sub_14090f910(((struct s_140907750_32 *)(v4)));
    sub_140906d10(((struct s_140906d10_0 *)(((char *)((void *)this)) + 5120)));
    this->f0x14b0_32 = 0;
    this->f0x14b4_16 = 0;
    this->f0x14b8_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 5312)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 5456)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 5480)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 5504)));
    this->f0x1598_64 = 0xffffffffffffffff;
    this->f0x15a0_32 = 0;
    this->f0x15b0_32 = 0x7f7fffff;
    this->f0x15e0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5568) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 5604) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5617) = 0;
    *(v256_u *)(((char *)((void *)this)) + 5640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5662) = v256(0, 0, 0, 0);
    this->f0x1640_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    this->f0x1601_8 = 65.0f > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.003051851f;
    this->sub_140e8de60();
    return this;
}

void class_14653dfa0::sub_140e8de60()
{
    this->f0x14b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5232) = v256(0, 0, 0, 0);
    return;
}

struct s_140e8de90_0 *sub_140e8de90(struct s_140e8de90_0 *a1)
{
    a1->f0x0_64 = 0x1f400000000;
    a1->f0x8_32 = 0;
    return a1;
}

struct s_140e8deb0_0 *sub_140e8deb0(struct s_140e8deb0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140e8dee0_0 *sub_140e8dee0(struct s_140e8dee0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    sub_140e8df10(a1);
    return a1;
}

void sub_140e8df10(struct s_140e8df10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    return;
}

struct s_140e8df30_0 *sub_140e8df30(struct s_140e8df30_0 *a1)
{
    a1->f0x10_16 = 0;
    sub_140e8df60(((struct s_140e8df60_0 *)(a1)));
    a1->f0x20_16 = 1;
    a1->f0x22_8 = 0;
    return a1;
}

void sub_140e8df60(struct s_140e8df60_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0;
    return;
}

struct class_14641c468 *class_14641c468::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c468_vtbl *)((void *)&g_14641c468));
    this->f0x30_64 = 0;
    ((struct class_14641c460 *)((struct class_14641c460 *)((uint64_t)this + 56)))->ctor();
    ((struct class_14641c460 *)((struct class_14641c460 *)((uint64_t)this + 1184)))->ctor();
    ((struct class_14641c460 *)((struct class_14641c460 *)((uint64_t)this + 2312)))->ctor();
    this->f0xd80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3440) = 0;
    return this;
}

struct class_14641c460 *class_14641c460::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c460_vtbl *)((void *)&g_14641c460));
    ((struct class_14641c458 *)((struct class_14641c458 *)((uint64_t)this + 48)))->ctor_3();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 912)))->ctor_5();
    *(uint128_u *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_8 = 0;
    this->f0x460_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1104) = 0;
    return this;
}

struct class_14641c458 *class_14641c458::ctor_3(uint64_t x1)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    return this;
}

void class_14641c458::sub_140e8e160()
{
    struct class_14641c458 *self = this;
    void *v1;

    v1 = (void *)self->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        self->f0x48_64 = 0;
    }
    VCALL(&self->f0x58_64, 2)(((char *)((void *)self)) + 88);
    if (__builtin_expect(!!(self->f0x2f0_32 != 0), 0)) {
        self->f0x2f0_32 = 0;
    }
    if (__builtin_expect(!!(self->f0x2d8_32 != 1), 0)) {
        self->f0x2d8_32 = 1;
    }
    self->f0x359_8 = 0;
    if (__builtin_expect(!!(self->f0x308_8 != 0), 0)) {
        self->f0x308_8 = 0;
    }
    self->f0x358_8 = 0;
    if (__builtin_expect(!!(self->f0x320_8 != 0), 0)) {
        self->f0x320_8 = 0;
    }
    self->f0x35a_8 = 0;
    if (__builtin_expect(!!(self->f0x338_32 != 0), 0)) {
        self->f0x338_32 = 0;
    }
    if (__builtin_expect(!!(self->f0x350_32 != 0), 0)) {
        self->f0x350_32 = 0;
    }
    return;
}

uint64_t sub_140e8e230(struct s_140e8e230_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 56;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 136;
            v5 = v3 - 136;
            if (v3 == 136) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 4;
    return v4;
}

struct class_14641c978 *class_14641c978::ctor_2()
{
    struct class_14641c978 *self = this;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->f0x28_32 = 0;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)&self->f0x30_64))->ctor();
    self->vt = ((struct class_14641c978_vtbl *)((void *)&g_14641c978));
    self->f0x30_64 = (uint64_t)&g_14641c980;
    *(uint128_t *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 152) = 0;
    self->f0xa8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    self->f0xc4_32 = 0x3f000000;
    *(uint128_u *)(((char *)((void *)self)) + 212) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    self->f0xe4_64 = 0x3f000000;
    self->f0xec_32 = 0;
    sub_140e8e370(((struct s_140e8e370_0 *)(((char *)((void *)self)) + 240)));
    self->f0x140_8 = 0;
    self->f0x144_64 = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)self)) + 332) = v256(0, 0, 0, 0);
    return self;
}

struct s_140e8e370_0 *sub_140e8e370(struct s_140e8e370_0 *a1)
{
    a1->f0x0_64 = 0x3f00000000000000;
    a1->f0x8_64 = 0;
    sub_140e8e3a0(a1);
    return a1;
}

void sub_140e8e3a0(struct s_140e8e3a0_0 *a1)
{
    a1->f0x0_64 = 0x3f00000000000000;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0xbf80000040f00000;
    a1->f0x48_32 = 0;
    return;
}

struct s_140e8e3e0_0 *sub_140e8e3e0(struct s_140e8e3e0_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v7, v17;
    int32_t v5, v8;
    float v6, v11, v12, v13, v14, v15, v16;
    uint128_t v9;
    bool v10;

    v1 = ((char *)((void *)a1)) + 16;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    a1->f0x6c_64 = 0xffffffff;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 89) = 0;
    a1->f0x90_32 = 0xffffffff;
    sub_1408490d0(((char *)((void *)a1)) + 148);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    sub_1408490d0(((char *)((void *)a1)) + 200);
    sub_140e8e730(((struct s_140e8e730_0 *)(((char *)((void *)a1)) + 144)));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_32 = 0;
    a1->f0x124_64 = 0xffffffffffffffff;
    a1->f0x12c_8 = 0;
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 304)));
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x1ffff00000000;
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_8 = 0;
    a1->f0x1bc_64 = 0x1ffff00000000;
    a1->f0x1cc_32 = 0;
    a1->f0x1d4_8 = 0;
    sub_1408490d0(((char *)((void *)a1)) + 472);
    a1->f0x1ec_64 = 0;
    sub_1408490d0(((char *)((void *)a1)) + 500);
    a1->f0x225_8 = 0;
    a1->f0x208_64 = 0;
    a1->f0x20f_64 = 0;
    a1->f0x228_64 = 0xffffffff00000003;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint32_t)v4 & 0x7fff;
    v6 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v8 = (uint32_t)v7 & 0x7fff;
    v9 = insert128(a2, (uint32_t)-(int32_t)(v6 < 0.25f), 0, 32);
    v10 = 0.25f > v6;
    if (v10) {
        v11 = 7.629627e-6f;
    } else {
        v11 = 4.5777765e-6f;
    }
    v12 = (float)v5;
    v13 = (float)v8;
    if (v10) {
        v14 = 0.75f;
    } else {
        v14 = 0.35f;
    }
    a1->f0x180_f32 = f32_min_x86(1.0f, f32_fma(v12, 7.629627e-6f, as_f32((uint32_t)v_select32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))));
    a1->f0x184_64 = 0x13f000000;
    a1->f0x18c_32 = 2;
    a1->f0x190_f32 = f32_min_x86(1.0f, f32_fma(v11, v13, v14));
    a1->f0x194_64 = 0x13f000000;
    a1->f0x19c_32 = 2;
    v15 = *(float_u *)&g_148766e90;
    v16 = *(float_u *)&g_148766e8c;
    v17 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    a1->f0x220_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), (v15 - v16) * 3.051851e-5f, v16);
    sub_140e8e6d0(((struct s_1400ff690_0 *)(v1)));
    return a1;
}

void sub_140e8e6d0(struct s_140e8e6d0_0 *a1)
{
    sub_140e8e6f0(((struct s_14001a900_33 *)(a1)));
    a1->f0x78_32 = 0x42480000;
    return;
}

void sub_140e8e6f0(struct s_140e8e6f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x70_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 9.1552734e-5f);
    return;
}

void sub_140e8e730(struct s_140e8e730_0 *a1)
{
    if ((void *)a1 != &g_14a954e28) {
        a1->f0x18_64 = *(uint64_u *)&g_14a954e40;
        a1->f0x20_64 = *(uint64_u *)&g_14a954e48;
    }
    if ((void *)a1 != &g_14a954e18) {
        a1->f0x28_64 = *(uint64_u *)&g_14a954e40;
        a1->f0x30_64 = *(uint64_u *)&g_14a954e48;
    }
    a1->f0x4c_64 = 0x3e800000000;
    a1->f0x54_8 = 0;
    return;
}
