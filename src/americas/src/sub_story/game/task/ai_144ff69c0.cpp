#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146370ba0::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_146370ba0_vtbl *)((void *)&g_146370ba0));
    v1 = (struct s_1452e2b10_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x98_16);
    }
    this->f0xa0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452e2b10(v2, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}

void sub_144ff6a30(struct s_144ff6c40_1 *a1, struct s_144ff6a30_1 *a2)
{
    void *v1;
    struct s_144ff6a30_32 *v2;
    struct s_144ff6a30_33 *v3;
    uint32_t v4, v5;
    uint8_t local_90[13];
    uint8_t local_80[56];

    v1 = ((char *)((void *)a2)) + 208;
    *(ptr_u *)local_90 = (void *)&g_1466c8688;
    *(uint32_u *)&local_90[8] = 0;
    *(uint8_t *)&local_90[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_80)));
    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_90)), a1);
    sub_144ff6b90(((struct class_1466c8690 *)(v1)));
    sub_144ff6c40(((struct s_144ff6c40_0 *)(v1)), ((struct s_14013ca70_0 *)(local_90)));
    *(ptr_u *)local_90 = (void *)&g_1466c8688;
    sub_144ff6b90(((struct class_1466c8690 *)(local_90)));
    sub_144ff6d50(((struct s_144ff6d50_0 *)(a2)), 0);
    *(uint128_t *)(((char *)((void *)a2)) + 192) = 0;
    sub_144ff6cb0(a2, 0, 1, 0);
    a2->f0x6c_32 = 0;
    a2->f0x118_64 = 0x4cbebc20;
    *(uint64_u *)(((char *)((void *)a2)) + 88) = 0x4cbebc2000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 96) = 0x4cbebc20;
    a2->f0x74_32 = *(uint32_u *)&g_14abbef40;
    a2->f0x40_64 = 0;
    v2 = (struct s_144ff6a30_32 *)a2->f0x110_64;
    if (v2 != NULL) {
        v3 = (struct s_144ff6a30_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v2->f0x10_32, 0, 1);
        while (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144ff6c80(v3->f0x30_8, v4) != 0) {
                VCALL(a2, 17)(a2, v3);
                break;
            }
            v3 = (struct s_144ff6a30_33 *)sub_144de6230(v4);
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 128) = 0;
    v5 = a2->f0x90_32;
    a2->f0x90_32 = ((v5 + 0x10000) & 0x3fff0000) | (v5 & 0xc000ffff);
    return;
}

uint128_t sub_144ff6b90(struct s_144ff6b90_0 *a1)
{
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return sub_144ff6bb0(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 16)));
}

uint128_t sub_144ff6bb0(struct s_144ff6bb0_0 *a1)
{
    uint128_t v1;

    v1 = sub_144ff6be0(a1);
    a1->f0x18_16 = 0;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_64 = 0xffffffffffffffff;
    return v1;
}

uint128_t sub_144ff6be0(struct s_144ff6be0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    return 0;
}

struct s_144ff6bf0_0 *sub_144ff6bf0(struct s_144ff6bf0_0 *a1)
{
    sub_144ff6c20(a1);
    a1->f0x18_16 = 0;
    sub_144ff6bb0(a1);
    return a1;
}

struct s_144ff6c20_0 *sub_144ff6c20(struct s_144ff6c20_0 *a1)
{
    a1->f0x10_32 = 0x1ffff;
    sub_144ff6be0(a1);
    return a1;
}

void sub_144ff6c40(struct s_144ff6c40_0 *a1, struct s_144ff6c40_1 *a2)
{
    void *v1;

    a1->f0x8_64 = a2->f0x8_64;
    v1 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = sub_144eae720(((struct s_1400854e0_0 *)(v1)));
    return;
}

int8_t sub_144ff6c80(uint8_t a1, uint32_t a2)
{
    struct s_144ff6c80_32 *v1;

    if (a1 == 2) {
        v1 = (struct s_144ff6c80_32 *)sub_144ff6d00(a2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1->f0x18_32 != -1;
        }
    }
    return 0;
}

void sub_144ff6cb0(void *a1, uint64_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;
    void *v2;

    if ((uint32_t)a2 != 0) {
        if ((uint32_t)(a2 - 2) > 1) {
            v1 = a4;
        } else {
            v1 = a4;
            *(uint32_u *)(((char *)(a1)) + (v1 << 4) + 40) = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v1 = a4;
        *(uint64_u *)(((char *)(a1)) + (v1 << 4) + 40) = 0;
    }
    v2 = ((char *)(a1)) + (v1 << 4);
    *(uint32_u *)(((char *)(v2)) + 32) = a2;
    *(uint32_u *)(((char *)(v2)) + 36) = a3;
    return;
}

void *sub_144ff6d00(uint32_t a1)
{
    uint16_t v1;
    struct s_144ff6d00_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 32) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1409eaef0_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x208_64 + v2->f0x200_64);
        }
    }
    return NULL;
}

void sub_144ff6d50(struct s_144ff6d50_0 *a1, struct s_144ff6d50_1 *a2)
{
    struct s_144ff6d50_1 *v1;
    struct s_144ff6d50_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_144ff6d50_32 *v20;
    struct s_144ff6d50_33 *v30;

    if (__builtin_expect(!!(a1->f0xa0_64 == (uint64_t)a2), 1)) {
        sub_144ff7000(a1); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_144ff6d50_1 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x98_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 == 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0xa0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        sub_144ff7000(a1); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 160, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x98_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            sub_144ff7000(a1); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_144ff7000(struct s_144ff7000_0 *a1)
{
    struct s_144ff7000_32 *v1, *v4;
    uint128_t v2;
    uint64_t v3, v6, v7;
    uint32_t v5;
    struct s_144ff7000_33 *v8;
    struct s_144ff7000_34 *v9;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_144ff7000_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_144edb790(v1->f0x9c_32) == 0) {
            v2 = *(uint128_t *)(a1->f0xa0_64 + 112);
            v3 = (uint64_t)local_38;
        } else {
            v4 = (struct s_144ff7000_32 *)a1->f0xa0_64;
            v5 = v4->f0x9c_32;
            v6 = ((uint64_t)(sub_1450bd950(v5)));
            if (__builtin_expect(!!(v6 != 0), 0)) {
                if ((*(uint8_t *)(v6 + 17) & 1) != 0 || *(uint8_t *)(v6 + 1656) == 1) {
                    sub_14013d370(((void *)(v6 + 672)), ((struct s_140005a50_0 *)(local_48)));
                    v7 = (uint64_t)local_48;
                    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)v7;
                    return;
                }
            }
            v8 = (struct s_144ff7000_33 *)sub_144dd79f0(v5);
            if (v8 != NULL) {
                v9 = (struct s_144ff7000_34 *)v8->f0x11e8_64;
                if (__builtin_expect(!!(v9 != NULL && v9->f0x24a0_8 == 1), 0)) {
                    sub_14022bfc0(((char *)((void *)v9)) + 9104, local_48);
                    v7 = (uint64_t)local_48;
                    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)v7;
                    return;
                }
            }
            v2 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            v3 = (uint64_t)local_28;
        }
        *(uint128_t *)v3 = v2;
        sub_144dc3790(((void *)(v3)), local_48);
        v7 = (uint64_t)local_48;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)v7;
        return;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x7f8000007f800000;
    return;
}

struct class_146370ba0 *class_146370ba0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146370ba0_vtbl *)((void *)&g_146370ba0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x40_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x48_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x50_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x54_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4cbebc2000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4cbebc20;
    this->f0x68_64 = 0xbf800000;
    this->f0x70_32 = 0;
    this->f0x78_32 = 0xfffffffe;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0xffffffff;
    this->f0xa0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    return this;
}
