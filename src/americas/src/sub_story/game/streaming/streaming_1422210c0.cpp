#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6330.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_140c678c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144083880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f8a70.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"

uint64_t class_14655b860::dtor()
{
    this->vt = ((struct class_14655b860_vtbl *)((void *)&g_14655b860));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14655b860_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void sub_142221110(struct s_142221130_0 *a1)
{
    sub_142221130(a1); return;
}

void *sub_142221120(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return a2;
}

void sub_142221130(struct s_142221130_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    return;
}

void *class_14655b860::vf2(void *a2, struct s_140014c20_0 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_32;
    v2 = *(uint32_u *)(this->f0x90_64 + ((uint64_t)(v1 % this->f0x98_32) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)this->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((this->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

void class_14655b860__vf10(uint64_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 136); return;
}

uint64_t sub_142221220(struct class_1461cf6b0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v11, v13, v15;
    int32_t v3, v4, v5, v9, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = sub_14003b530(((struct class_146306520 *)(a1)), a2);
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

int32_t sub_142221350(struct s_142221350_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 != 0x3fffff), 0)) {
        return ((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v1 >> 3)) >> (a2 & 7)) & 1;
    }
    return 0;
}

int32_t sub_142221380(struct s_142221380_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6, v7;
    void *v3, *v8, *v9;

    v1 = a1->f0x10_64 + ((uint64_t)(a2 % a1->f0x18_32) << 2);
    v2 = *(uint32_u *)v1;
    if (v2 == -1) {
        return v2;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)v2 * 3;
    if (*(uint32_u *)(((char *)(v3)) + (uint64_t)v2 * 12) != a2) {
        v5 = v2;
        do {
            v1 = (uint64_t)v3 + v5 * 12 + 8;
            v6 = *(uint32_u *)v1;
            if (v6 == -1) {
                return v6;
            }
            v4 = (uint64_t)v6 * 3;
            v5 = v6;
        } while (*(uint32_u *)(((char *)(v3)) + (uint64_t)v6 * 12) != a2);
        v7 = v6;
    } else {
        v7 = v2;
    }
    a1->f0x20_32 = a1->f0x20_32 - 1;
    v8 = ((char *)(v3)) + (v4 << 2);
    v9 = ((char *)(v8)) + 8;
    *(uint32_u *)v1 = *(uint32_u *)v9;
    *(uint64_u *)v8 = 0;
    a1->f0x1c_32 = v7;
    *(uint32_u *)v9 = a1->f0x1c_32;
    return v7;
}

struct class_1461cf6b0 *class_1461cf6b0::deleting_dtor(uint32_t a2)
{
    struct class_1461cf6b0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_1461cf6b0_vtbl *)((void *)&g_1461cf6b0));
    v1 = self->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xc8_64 = 0;
    ((struct class_14655b860 *)((struct class_14655b860 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 216);
    }
    return self;
}

uint64_t sub_142221460(struct s_142221460_0 *a1, uint32_t a2, struct s_142221460_2 *a3)
{
    struct s_142221460_32 *v1, *v7, *v16;
    uint8_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11;
    struct s_142221460_33 *v12;
    uint32_t v13, v14, v15;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[24];
    uint8_t local_d8[152];

    sub_142221bb0(a1, ((struct s_14086fa70_1 *)(local_110)), a2);
    *(uint64_u *)&local_d8[144] = 0;
    *(uint128_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[136] = 0;
    *(uint32_u *)&local_d8[139] = 0;
    sub_144d9edb0(a1->f0x8_32, &local_11c, a2);
    if ((uint8_t)sub_144efc8e0(local_11c) == 0) {
        v1 = (struct s_142221460_32 *)a3->f0x0_64;
        v2 = v1->f0x0_8;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
        } else {
            v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
            v3 = 0;
            v5 = 0;
            do {
                v3 = v3 + *(uint64_u *)(((char *)((void *)v1)) + v5 + 32);
                v5 = v5 + 24;
            } while (v4 != v5);
        }
        sub_1409df920(((struct s_140107cf0_0 *)(local_110)), local_f8, ((struct s_140788a60_1 *)(v1->f0x8_64)), (uint32_t)v3, ((uint64_t)(&g_14678d1bb)), ((uint64_t)(&local_d8[16])));
        v6 = *(uint64_u *)local_f8;
    } else {
        v7 = (struct s_142221460_32 *)a3->f0x0_64;
        v8 = v7->f0x0_8;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
            v11 = 0;
            v9 = 0;
            do {
                v9 = v9 + sub_1451f8a70(*(uint64_u *)(((char *)((void *)v7)) + v11 + 32));
                v11 = v11 + 24;
            } while (v10 != v11);
        }
        v12 = (struct s_142221460_33 *)v7->f0x8_64;
        sub_1450f7620(((struct s_1401cbc20_1 *)(local_f8)), v7, a3->f0x10_64, a3->f0x8_32);
        sub_140465a70(((struct s_14000e2a0_37 *)(v12)));
        sub_1450f75c0(((void *)(a3->f0x0_64)));
        *(uint64_u *)a3->f0x0_64 = 0;
        sub_1450f7570(*(uint64_u *)&local_f8[16]);
        *(uint8_t *)&local_d8[140] = 1;
        *(ptr_u *)&local_d8[8] = v12;
        v13 = a2 & 0x3fffff;
        v14 = v13 != 0x3fffff ? v13 : 0xffffffff;
        v15 = *(uint32_u *)(a1->f0xc8_64 + ((uint64_t)(v14 >> 5) << 2));
        *(ptr_u *)local_f8 = v12;
        if ((uint8_t)sub_14047bc20(local_f8) == 0) {
            v12->f0x4e_16 = 0;
        } else if ((v15 >> (v14 & 0x1f)) & 1) {
            v16 = (struct s_142221460_32 *)a3->f0x0_64;
            if (sub_1451f8a70(sub_144083880(((void *)(v12->f0x38_64)), v12->f0x4c_16, ((char *)((void *)v16)) + 16, v16->f0x0_8)) < v9) {
                *(uint8_t *)&local_d8[139] = 1;
                goto L_b17;
            }
        }
        sub_140465c20(((struct s_140107cf0_0 *)(local_110)), &local_118, v12, ((struct s_140465c20_3 *)(&local_d8[16])));
        v6 = local_118;
    }
    *(uint64_u *)&local_d8[144] = v6;
L_b17:
    sub_144d9edb0(a1->f0x8_32, &local_120, a2);
    return sub_140465ad0(local_120, local_d8);
}

int32_t sub_142221680(struct s_142221680_0 *a1, uint32_t a2)
{
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_b0[140];

    sub_144d9edb0(a1->f0x8_32, &local_14c, a2);
    if ((uint8_t)sub_144efc8e0(local_14c) != 0) {
        sub_144d9edb0(a1->f0x8_32, &local_150, a2);
        sub_1454067b0(local_b0, local_150);
        if (*(uint8_t *)&local_b0[139] == 0) {
            sub_144d9edb0(a1->f0x8_32, &local_154, a2);
            sub_1454067b0(local_148, local_154);
            return (uint32_t)*(uint16_u *)(*(uint64_u *)&local_148[8] + 78) << 12;
        }
    }
    return 0;
}

uint64_t sub_142221720(struct s_142221720_0 *a1, uint32_t a2, void *a3)
{
    struct s_142221720_32 *v1;
    v256_t v2, v3, v4, v8, v9, v10;
    uint64_t v5;
    uint8_t v6, v7;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[152];

    sub_144d9edb0(a1->f0x8_32, &local_cc, a2);
    sub_1454067b0(local_c8, local_cc);
    v1 = (struct s_142221720_32 *)sub_144f97130(136);
    v2 = *(v256_u *)&local_c8[48];
    v3 = *(v256_u *)&local_c8[80];
    v4 = *(v256_u *)&local_c8[112];
    v5 = *(uint64_u *)&local_c8[144];
    *(v256_u *)v1 = *(v256_u *)&local_c8[16];
    *(v256_u *)(((char *)((void *)v1)) + 32) = v2;
    *(v256_u *)(((char *)((void *)v1)) + 64) = v3;
    *(v256_u *)(((char *)((void *)v1)) + 96) = v4;
    v1->f0x80_64 = v5;
    sub_144d9edb0(a1->f0x8_32, &local_d0, a2);
    v6 = (uint8_t)sub_144efc8e0(local_d0);
    v1->f0x7c_8 = v6;
    *(ptr_u *)sub_14003b530(((struct class_146306520 *)(a1)), a2) = v1;
    if (v6 != 0) {
        v7 = v1->f0x78_8;
        if (v7 > 4 || !(((uint32_t)22 >> ((uint32_t)v7 & 0x1f)) & 1)) {
            v8 = *(v256_u *)a3;
            v9 = *(v256_u *)(((char *)(a3)) + 32);
            v10 = *(v256_u *)(((char *)(a3)) + 64);
            *(v256_u *)(((char *)((void *)v1)) + 88) = *(v256_u *)(((char *)(a3)) + 80);
            *(v256_u *)(((char *)((void *)v1)) + 72) = v10;
            *(v256_u *)(((char *)((void *)v1)) + 40) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 8) = v8;
        }
    }
    sub_144d9edb0(a1->f0x8_32, &local_d4, a2);
    return sub_1407b6330(local_d4);
}

void sub_142221850(struct s_14003b530_0 *a1, uint32_t a2)
{
    struct s_142221850_32 *v1;
    uint8_t local_30[24];

    v1 = ((struct s_142221850_32 *)(*(ptr_u *)sub_14003b530(a1, a2)));
    sub_142221bb0(((struct s_142221460_0 *)(a1)), ((struct s_14086fa70_1 *)(local_30)), a2);
    sub_1403243e0(((struct s_140115ab0_43 *)(v1->f0x80_64)), v1); return;
}

void sub_142221890(struct s_142221bf0_0 *a1, struct s_142221890_1 *a2)
{
    uint8_t local_28[24];

    sub_142221bf0(a1, ((struct s_14086fa70_1 *)(local_28)), a2->f0x7c_8);
    sub_140108000(((struct s_140108000_0 *)(local_28)), ((struct s_140108000_1 *)(a2)), ((struct class_14659e650 *)(a2->f0x80_64)), 1);
    return;
}

void *sub_1422218d0(struct s_1422218d0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1422218d0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1422218d0_33 *v4;
    v256_t v5, v6, v7;
    uint32_t local_94;
    uint64_t local_90;

    local_90 = 0;
    v1 = ((struct s_1422218d0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(a1)), a3)));
    sub_144d9edb0(a1->f0x8_32, &local_94, a3);
    if (__builtin_expect(!!((uint8_t)sub_144efc8e0(local_94) == 0), 0)) {
        v2 = (uint64_t)&v1->f0x8_8;
    } else {
        v3 = v1->f0x78_8;
        if (v3 > 4) {
            v2 = (uint64_t)&v1->f0x8_8;
        } else if (((uint32_t)22 >> ((uint32_t)v3 & 0x1f)) & 1) {
            if ((v1->f0x9_8 | v1->f0x8_8) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1422218d0_33 *)v1->f0x20_64;
            }
            sub_140108550(((struct s_140108550_0 *)(v4->f0x8_64)), ((struct s_140108550_1 *)(&local_90)));
            v2 = (uint64_t)&local_90;
        } else {
            v2 = (uint64_t)&v1->f0x8_8;
        }
    }
    v5 = *(v256_u *)v2;
    v6 = *(v256_u *)(v2 + 32);
    v7 = *(v256_u *)(v2 + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(v2 + 80);
    *(v256_u *)(((char *)(a2)) + 64) = v7;
    *(v256_u *)(((char *)(a2)) + 32) = v6;
    *(v256_u *)a2 = v5;
    return a2;
}

int8_t sub_142221990(struct s_142221990_0 *a1, uint32_t a2)
{
    struct s_142221990_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = ((struct s_140150220_38 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(a1)), a2)));
    v2 = v1->f0x78_8;
    if (v2 <= 4) {
        if (((uint32_t)22 >> ((uint32_t)v2 & 0x1f)) & 1) {
            return 1;
        }
    }
    sub_144d9edb0(a1->f0x8_32, &local_14, a2);
    v3 = sub_144efc8e0(local_14);
    return (uint8_t)v3 ^ 1;
}

uint64_t sub_1422219e0(struct s_1422219e0_0 *a1, uint32_t a2, struct s_1422219e0_2 *a3)
{
    struct s_1422219e0_32 *v1;
    uint32_t local_ac;
    uint8_t local_a8[140];

    sub_144d9edb0(a1->f0x8_32, &local_ac, a2);
    sub_1454067b0(local_a8, local_ac);
    if (*(uint8_t *)&local_a8[139] != 1) {
        return 0;
    }
    v1 = ((struct s_140788f20_0 *)(*(ptr_u *)&local_a8[8]));
    return sub_144083880(((void *)(v1->f0x38_64)), v1->f0x4c_16, ((void *)(a3->f0x0_64)), a3->f0x8_32);
}

uint64_t sub_142221a50(struct s_142221a50_0 *a1, uint32_t a2, struct s_142221a50_2 *a3, void *a4)
{
    uint128_t v1;
    struct s_1423ca530_2 *v2;
    uint32_t v3;
    uint128_t local_138;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_f8[24];
    uint8_t local_e0[16];
    uint8_t local_d0[136];

    sub_144d9edb0(a1->f0x8_32, &local_114, a2);
    sub_1454067b0(local_e0, local_114);
    v1 = *(uint128_u *)(((char *)(a4)) + 8);
    v2 = ((struct s_140788a60_1 *)(*(ptr_u *)&local_e0[8]));
    sub_142221bb0(a1, ((struct s_14086fa70_1 *)(local_f8)), a2);
    v3 = a3->f0x8_32;
    *(uint64_u *)local_108 = a3->f0x0_64;
    *(uint32_u *)&local_108[8] = v3;
    local_138 = v1;
    sub_1423ca530(local_f8, &local_110, v2, ((struct s_140004ce0_1 *)(local_108)), __unset(stack_28), __unset(stack_30), ((uint64_t)(local_d0)));
    *(uint64_u *)&local_d0[128] = local_110;
    sub_144d9edb0(a1->f0x8_32, &local_118, a2);
    return sub_145ca7a20(local_118, local_e0);
}

void *class_1461cf6b0::vf28(void *a2, uint32_t a3)
{
    sub_1406da2f0(((struct class_146306520 *)(this)), a2, a3);
    *(uint32_u *)(sub_14003b530(((struct class_146306520 *)(this)), *(uint32_u *)a2) + 8) = a3;
    return a2;
}

uint64_t class_1461cf6b0::vf29(uint32_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = this->f0xc8_64 + ((uint64_t)(v2 >> 5) << 2);
    v4 = atomic_and32(v3, rol32(0xfffffffe, (uint8_t)v2 & 0x1f));
    return ((uint64_t (*)(FD_ANYARGS))sub_142221220)(this, a2, (uint8_t)a2);
}

void sub_142221bb0(struct s_142221bb0_0 *a1, struct s_142221bf0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_144d9edb0(a1->f0x8_32, &local_1c, a3);
    v1 = sub_144efc8e0(local_1c);
    sub_142221bf0(((struct s_142221bf0_0 *)(a1)), a2, (uint8_t)v1); return;
}

void sub_142221bf0(struct s_142221bf0_0 *a1, struct s_142221bf0_1 *a2, uint8_t a3)
{
    a2->f0x0_64 = a1->f0xb0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x8_32 = a1->f0xb8_32;
    a2->f0xc_32 = a3 ^ 1;
    a2->f0x10_32 = ((uint64_t)a3 << 1) + 1;
    return;
}

struct class_14655b860 *class_14655b860::ctor(void *a2, uint32_t a3)
{
    struct s_1401bd1f0_0 *v1;
    int64_t v2, v5;
    void *v3;
    struct s_1401bd1f0_0 *v4;

    this->vt = ((struct class_14655b860_vtbl *)((void *)&g_14658fe50));
    this->f0x8_32 = 0;
    this->f0x10_32 = 1;
    if (a2 == NULL) {
        v1 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
        a2 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a2);
        v1 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
    }
    sub_1401bd1f0(v1, a2, v2);
    this->f0x28_8 = 1;
    this->f0x2c_32 = 0;
    this->f0x30_32 = a3;
    this->f0x34_8 = 0;
    this->vt = ((struct class_14655b860_vtbl *)((void *)&g_14655b860));
    this->f0x58_64 = 0;
    sub_141a625a0();
    v3 = (void *)sub_144ebbc30(a3, 0);
    if (v3 == NULL) {
        v4 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 112));
        v3 = NULL;
        v5 = 0;
    } else {
        v5 = (uint32_t)strlen(v3);
        v4 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 112));
    }
    sub_1401bd1f0(v4, v3, v5);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    this->f0xa8_8 = 0;
    return this;
}
