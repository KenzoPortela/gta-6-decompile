#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_14135a390.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1416b31c0.h"
#include "americas/src/sub_story/game/system/system_141b7df50.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/physics/physics_1451d2070.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/camera/camera_1453eb1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ab7150.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

int8_t sub_141b7de20(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v6, v7, v11, v13, v14, v15, v16;
    uint8_t v3;
    uint64_t v4, v8, v10, v12, v17;
    uint32_t v5, v9;

    v1 = (void *)a5;
    if (a3 == NULL || a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141b7df50(a2);
    if (__builtin_expect(!!(v2 > a4), 0)) {
        v3 = 0;
    } else {
        memset(a3, 0, a4);
        v4 = (uint64_t)a2 << 3;
        v5 = v4 + 5;
        v6 = v4 + 10;
        v7 = mulhi_s32((uint32_t)v5, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v5 * 715827883) >> 63);
        if (v6 < 11) {
            v8 = v6;
        } else {
            v9 = a2 << 3;
            v10 = v7 + (v7 == 0);
            v11 = 0;
            v12 = 0;
            do {
                v13 = v11 + 6;
                v14 = (uint32_t)*(uint8_t *)(((char *)(a1)) + (v11 >> 3)) << 8;
                if ((int32_t)v13 >= v9) {
                    v15 = v14;
                } else {
                    v15 = v14 | *(uint8_t *)(((char *)(a1)) + (v13 >> 3));
                }
                *(uint8_t *)(((char *)(a3)) + v12) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((v15 >> (*(uint8_t *)(g_1462fe9f0 + ((uint64_t)((uint32_t)v12 & 3) << 2)) & 0x1f)) & 0x3f));
                v12 = v12 + 1;
                v11 = v13;
            } while (v10 != v12);
            v8 = (uint64_t)g_1462fe9f0;
        }
        v16 = v2 - 1;
        if (v7 >= v16) {
            v17 = v7;
        } else {
            memset(((char *)(a3)) + v7, (v8 & 0xffffffffffffff00) | 61, (uint64_t)(v2 - v7 - 2) + 1);
            v17 = v16;
        }
        v3 = 1;
        *(uint8_t *)(((char *)(a3)) + v17) = 0;
        if (v1 != NULL) {
            *(uint32_u *)v1 = v2;
        }
    }
    return v3;
}

void *sub_1440657b0(uint64_t a1, struct s_1440657b0_1 *a2)
{
    struct class_1465a1bc0 *v1;

    if ((a2->f0x15_8 & 1) != 0) {
        v1 = (struct class_1465a1bc0 *)sub_144f97130(80);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_1465a0420 *)((struct class_1465a0420 *)v1))->ctor(a1, a2);
    } else {
        v1 = (struct class_1465a1bc0 *)sub_144f97130(88);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_1465a0530 *)((struct class_1465a0530 *)v1))->ctor(a1, a2);
    }
    return (void *)v1;
}

int8_t sub_144065820(uint64_t a1, struct s_1440657b0_1 *a2, struct s_145ab7150_1 *a3)
{
    void *v1;

    v1 = (void *)sub_1440657b0(a1, a2);
    sub_145ab7150(v1, a3);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return 1;
}

uint64_t sub_144065860(uint64_t a1, struct s_1416b3200_2 *a2, uint32_t a3)
{
    struct class_1465a0740 *v1;
    uint64_t v2;

    v1 = (struct class_1465a0740 *)sub_144f97130(184);
    ((struct class_1465a0740 *)(v1))->ctor(a1, a2);
    v1->vt->vf1(v1, a3);
    v2 = ((uint64_t)(sub_14128bc40(((struct class_1465a06b0 *)(v1)))));
    v1->vt->vf0_deleting_dtor(v1, 1);
    return v2;
}

struct class_1465a0790 *sub_1440658c0(uint64_t a1, void *a2)
{
    struct class_1465a0790 *v1;

    v1 = (struct class_1465a0790 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465a0790 *)(v1))->ctor(a1, a2);
    }
    return v1;
}

int8_t sub_144065900(uint64_t a1, void *a2, struct s_145ab7150_1 *a3)
{
    struct class_1465a0790 *v1;

    v1 = (struct class_1465a0790 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465a0790 *)(v1))->ctor(a1, a2);
        sub_145ab7150(v1, a3);
        v1->vt->vf0_deleting_dtor(v1, 1);
    } else {
        sub_145ab7150(0, a3);
    }
    return 1;
}

int8_t sub_144065970(uint32_t a1)
{
    return a1 == 0x4e495350;
}

struct class_1465a0790 *class_1465a0790::ctor(uint64_t a2, void *a3)
{
    this->vt = ((struct class_1465a0790_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)(a3)) + 8);
    this->f0x28_8 = 0;
    this->vt = ((struct class_1465a0790_vtbl *)((void *)&g_1465a0790));
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    this->f0x5f_8 = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    return this;
}

struct class_1465a0790 *class_1465a0790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465a0790::vf1()
{
    uint16_t local_14;
    uint16_t local_12;

    if (this->f0x28_8 == 0) {
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)("RBF0")), 4);
        this->f0x28_8 = 1;
        local_12 = 1;
        local_14 = 0xfffb;
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_14, 2);
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_12, 2);
    }
    return;
}

int32_t class_1465a0790::vf2(void *a2)
{
    uint16_t local_1e;
    uint32_t local_1c;

    sub_144066080(this);
    local_1c = (uint32_t)strlen(a2);
    local_1e = 0xfffc;
    sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_1e, 2);
    sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_1c, 4);
    return sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), a2, local_1c);
}

int32_t class_1465a0790::vf3(struct s_1402d95b0_34 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v11, v12, v13, v14, v16;
    uint8_t v6;
    void *v8, *v9, *v15;
    uint16_t v10;
    uint8_t local_50[8];
    uint16_t local_44;
    uint16_t local_42;

    sub_144066080(this);
    this->f0x30_32 = 0;
    v1 = a2->f0x0_64;
    sub_144066130(this, 0, ((void *)(v1 != 0 ? v1 : (uint64_t)"Item")));
    local_42 = 0;
    sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_42, 2);
    sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_42, 2);
    local_44 = a2->f0x10_16;
    v2 = sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_44, 2);
    if (a2->f0x10_16 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x8_64 + v3;
        v6 = *(uint8_t *)(v5 + 16);
        if (v6 > 3) goto continue_b17;
        switch ((uint64_t)v6) {
        case 0:
            v7 = *(uint64_u *)v5;
            sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 6, ((void *)(v7 == 0 ? (uint64_t)"value" : v7)));
            *(uint16_u *)local_50 = 0;
            v8 = (void *)(v5 + 8);
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                *(uint16_u *)local_50 = (uint16_t)strlen(v9);
            }
            sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), local_50, 2);
            v10 = *(uint16_u *)local_50;
            if (v10 != 0) {
                sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(*(uint64_u *)v8)), v10);
            }
            v11 = *(uint64_u *)v5;
            if ((uint32_t)strcmp(((void *)(v11 == 0 ? (uint64_t)"value" : v11)), ((void *)("content"))) != 0) goto continue_b17;
            this->f0x30_32 = (uint32_t)sub_1411cc510(((void *)(*(uint64_u *)v8)));
            goto continue_b17;
        case 1:
            v12 = *(uint64_u *)v5;
            sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((void *)(v12 == 0 ? (uint64_t)"value" : v12)));
            *(uint64_u *)local_50 = *(uint64_u *)(v5 + 8);
            break;
        case 2:
            v13 = *(uint64_u *)v5;
            sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 4, ((void *)(v13 == 0 ? (uint64_t)"value" : v13)));
            *(uint64_u *)local_50 = *(uint64_u *)(v5 + 8);
            break;
        case 3:
            v14 = *(uint64_u *)v5;
            v15 = (void *)(v14 == 0 ? (uint64_t)"value" : v14);
            if (*(uint8_t *)(v5 + 8) != 1) {
                v16 = (__clobbered_rdx & 0xffffffffffff0000) | 3;
            } else {
                v16 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
            }
            sub_144066130(this, v16, v15);
            goto continue_b17;
        default:
            __unreachable();
        }
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), local_50, 8);
    continue_b17:
        v2 = a2->f0x10_16;
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 < v2);
    return v2;
}

uint64_t class_1465a0790::vf4(struct s_1401ef610_36 *a2)
{
    uint16_t v1;
    struct s_144065cf0_33 *v2;
    struct s_144065cf0_34 *v3;
    struct s_144065cf0_35 *v4;
    uint64_t v5, v7, v11, v13, v14, v15;
    struct s_144da7db0_0 *v6;
    int64_t v8;
    struct s_144065cf0_32 *v9;
    uint8_t v10;
    void *v12;
    uint8_t local_30[12];

    sub_144066080(this);
    this->f0x30_32 = 0;
    v1 = a2->f0x10_16;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = (struct s_144065cf0_33 *)sub_14044fdf0(a2, ((void *)(&g_146778eee)));
        if (v2 == NULL) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        v3 = (struct s_144065cf0_34 *)sub_14044fdf0(a2, ((void *)(&g_1467789e4)));
        if (v3 == NULL) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        v4 = (struct s_144065cf0_35 *)sub_14044fdf0(a2, ((void *)(&g_1467783f3)));
        if (v4 == NULL) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        if (v2->f0x10_8 != 2 || v3->f0x10_8 != 2 || v4->f0x10_8 != 2) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        *(uint64_u *)local_30 = v_fconvert64to32x2(((uint128_t)v3->f0x8_64 << 64) | v2->f0x8_64);
        *(float_u *)&local_30[8] = (float)v4->f0x8_f64;
        v5 = a2->f0x0_64;
        sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 5, ((void *)(v5 != 0 ? v5 : (uint64_t)"Item")));
        v6 = (struct s_144da7db0_0 *)this->f0x8_64;
        v7 = (uint64_t)local_30;
        v8 = 12;
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        v9 = (struct s_144065cf0_32 *)sub_14044fdf0(a2, ((void *)("value")));
        if (v9 == NULL) {
            this->vt->vf3(this, a2, 0, 0);
            return this->vt->vf6(this);
        }
        v10 = v9->f0x10_8;
        if (v10 == 3) {
            v11 = a2->f0x0_64;
            v12 = (void *)(v11 != 0 ? v11 : (uint64_t)"Item");
            if (v9->f0x8_8 != 1) {
                v13 = (__clobbered_rdx & 0xffffffffffff0000) | 3;
            } else {
                v13 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
            }
            return sub_144066130(this, v13, v12);
        }
        if (v10 == 2) {
            v14 = a2->f0x0_64;
            sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 4, ((void *)(v14 != 0 ? v14 : (uint64_t)"Item")));
            *(uint64_u *)local_30 = v9->f0x8_64;
            v7 = (uint64_t)local_30;
        } else {
            if (v10 != 1) {
                this->vt->vf3(this, a2, 0, 0);
                return this->vt->vf6(this);
            }
            v15 = a2->f0x0_64;
            sub_144066130(this, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((void *)(v15 != 0 ? v15 : (uint64_t)"Item")));
            *(uint64_u *)local_30 = v9->f0x8_64;
            v7 = (uint64_t)local_30;
        }
        v6 = (struct s_144da7db0_0 *)this->f0x8_64;
        v8 = 8;
    }
    return sub_144da7db0(v6, ((void *)(v7)), v8);
}

void class_1465a0790::vf5(void *a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144065ee0_32 *v5;
    uint32_t local_34;
    uint16_t local_30;
    uint16_t local_2e;
    uint32_t local_2c;

    v1 = a5;
    local_34 = a3;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f0x30_32;
    }
    if (a3 < 0) {
        if (!(v2 == 2)) {
            if (v2 != 1) {
                return;
            }
            if (a2 == NULL) {
                local_34 = 0;
                v3 = 0;
            } else {
                v3 = strlen(a2);
                a4 = (uint32_t)a4;
                local_34 = v3;
            }
        } else {
            if (a2 == NULL) {
                local_34 = 0;
                v3 = 0;
            } else {
                v3 = (uint32_t)wcslen(a2) << 1;
                a4 = (uint32_t)a4;
                local_34 = v3;
            }
        }
    } else if (a2 != NULL) {
        v3 = (uint32_t)a3;
    } else {
        local_34 = 0;
        v3 = 0;
    }
    v4 = this->f0x40_8;
    if ((((uint8_t)a4 ^ 1) | v4) == 0) {
        local_2e = 0xfffd;
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_2e, 2);
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_34, 4);
        sub_1440660e0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x20_64, a2, local_34, v2);
        return;
    }
    if (v4 == 0) {
        local_30 = 0xfffd;
        sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_30, 2);
        v5 = (struct s_144065ee0_32 *)this->f0x8_64;
        this->f0x38_64 = (int32_t)sub_1406af070(v5->f0x18_64, v5->f0x20_32);
        local_2c = 0xcdcdcdcd;
        sub_144da7db0(v5, &local_2c, 4);
        this->f0x40_8 = 1;
        this->f0x44_32 = 0;
    }
    sub_1440660e0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x20_64, a2, (uint32_t)v3, v2);
    this->f0x44_32 = this->f0x44_32 + (uint32_t)v3;
    return;
}

int32_t class_1465a0790::vf6()
{
    uint64_t v1;
    uint16_t local_a;

    sub_144066080(this);
    local_a = 0xffff;
    v1 = sub_144da7db0(((struct s_140006410_0 *)(this->f0x8_64)), &local_a, 2);
    this->f0x30_32 = 0;
    return v1;
}

void sub_144066080(struct class_1465a0790 *a1)
{
    struct s_144066080_32 *v1;
    uint64_t v2;

    if (a1->f0x40_8 == 1) {
        v1 = (struct s_144066080_32 *)a1->f0x8_64;
        v2 = sub_1406af070(v1->f0x18_64, v1->f0x20_32);
        sub_140115720(v1, a1->f0x38_32);
        sub_144da7db0(((struct s_140006410_0 *)(a1->f0x8_64)), ((char *)((void *)a1)) + 68, 4);
        sub_140115720(((struct s_140006410_0 *)(a1->f0x8_64)), (uint32_t)v2);
        a1->f0x40_8 = 0;
    }
    return;
}

void sub_1440660e0(struct s_144da7db0_0 *a1, uint8_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if ((a2 & 8) == 0) {
        sub_144da7db0(a1, a3, (uint32_t)a4); return;
    }
    if (v1 > 23) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 3: case 4: case 6:
        break;
    case 2: case 7: case 23:
        a4 = (uint32_t)a4 & 0xfffffffe;
        break;
    case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 21: case 22:
        a4 = (uint32_t)a4 & 0xfffffffc;
        break;
    case 19: case 20:
        a4 = (uint32_t)a4 & 0xfffffff8;
        break;
    default:
        __unreachable();
    }
    sub_144da7db0(a1, a3, (uint32_t)a4); return;
}

int32_t sub_144066130(struct s_144066130_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v8, v16, v18, v20;
    void *v3, *v6, *v12, *v17, *v24;
    struct s_144066130_32 *v4;
    int32_t v9;
    uint64_t v10, v11, v19, v21, v25, v27, v29, v31;
    struct s_144066130_33 *v13, *v14;
    struct s_144066130_34 *v15;
    struct s_144066130_35 *v22, *v23;
    struct s_144066130_37 *v26;
    struct s_144da7db0_0 *v28;
    int64_t v30;
    uint8_t local_66[18];
    uint16_t local_54;
    uint8_t local_52[10];
    uint32_t local_44;

    v1 = a1->f0x50_32;
    v2 = a2;
    if (v1 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = ((struct s_144066130_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)sub_1413deb10(a3) % v1) << 3))));
        for (;;) {
            if (v4 == NULL) break;
            if ((uint32_t)strcmp(a3, ((void *)(v4->f0x0_64))) == 0) {
                *(uint16_u *)local_66 = 0;
                v5 = v4->f0x8_32;
                a3 = NULL;
                goto L_b33;
            }
            v4 = (struct s_144066130_32 *)v4->f0x10_64;
        }
    }
    *(uint32_u *)&local_66[2] = a1->f0x58_32;
    *(uint16_u *)local_66 = (uint16_t)strlen(a3);
    v6 = (void *)sub_144fb5bf0(a3, 0xffffffff);
    v7 = a1->f0x50_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v9 = (uint32_t)sub_1400f6200(10);
        a1->f0x50_32 = v9;
        a1->f0x48_64 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(a1->f0x48_64 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        a1->f0x5f_8 = 1;
        v8 = v9;
    }
    v11 = (uint32_t)sub_1413deb10(v6) % v8;
    *(ptr_u *)&local_66[6] = a1;
    v12 = (void *)a1->f0x48_64;
    v13 = ((struct s_144066130_33 *)(*(ptr_u *)(((char *)(v12)) + (v11 << 3))));
    v14 = v13;
    while (v14 != NULL) {
        if ((uint32_t)strcmp(v6, ((void *)(v14->f0x0_64))) == 0) {
            v5 = *(uint32_u *)&local_66[2];
            a1 = ((struct class_1465a0790 *)(*(ptr_u *)&local_66[6]));
            goto L_b32;
        }
        v14 = (struct s_144066130_33 *)v14->f0x10_64;
    }
    v15 = ((struct s_143b32910_0 *)(*(ptr_u *)&local_66[6]));
    *(uint32_u *)&local_66[14] = a2;
    v16 = v15->f0x58_32 + 1;
    v15->f0x58_32 = v16;
    if (v16 != v8) {
        v5 = *(uint32_u *)&local_66[2];
    } else {
        if (v15->f0x5f_8 == 0) {
            v17 = v12;
            v5 = *(uint32_u *)&local_66[2];
        } else {
            *(ptr_u *)&local_52[2] = a3;
            v18 = (uint32_t)sub_1400f6200(v8);
            v19 = (uint64_t)v18 << 3;
            v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
            memset(v17, 0, v19);
            v20 = v15->f0x50_32;
            v21 = 0;
            do {
                v22 = ((struct s_144066130_35 *)(*(ptr_u *)(((char *)(v12)) + (v21 << 3))));
                if (v22 == NULL) goto continue_b20;
                do {
                    v23 = (struct s_144066130_35 *)v22->f0x10_64;
                    v24 = ((char *)(v17)) + ((uint64_t)((uint32_t)sub_1413deb10(((void *)(v22->f0x0_64))) % v18) << 3);
                    v22->f0x10_64 = *(uint64_u *)v24;
                    *(ptr_u *)v24 = v22;
                    v22 = v23;
                } while (v22 != NULL);
                v8 = v20;
            continue_b20:
                v21 = v21 + 1;
            } while (v21 < v8);
            *(uint32_u *)(*(uint64_u *)&local_66[6] + 80) = v18;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            v15 = ((struct s_143b32910_0 *)(*(ptr_u *)&local_66[6]));
            a3 = *(ptr_u *)&local_52[2];
            v5 = *(uint32_u *)&local_66[2];
            v15->f0x48_64 = (uint64_t)v17;
            v12 = v17;
        }
        v25 = sub_1413deb10(v6);
        v11 = (uint32_t)v25 % v15->f0x50_32;
        v13 = ((struct s_144066130_33 *)(*(ptr_u *)(((char *)(v17)) + (v11 << 3))));
    }
    v26 = (struct s_144066130_37 *)sub_144f97130(24);
    a1 = ((struct class_1465a0790 *)(*(ptr_u *)&local_66[6]));
    if (v26 != NULL) {
        v26->f0x0_64 = sub_144fb5bf0(v6, 0xffffffff);
        v26->f0x8_32 = 0;
        v26->f0x10_64 = (uint64_t)v13;
        v12 = (void *)a1->f0x48_64;
    }
    v27 = v11 << 3;
    *(ptr_u *)(((char *)(v12)) + v27) = v26;
    v14 = ((struct s_144066130_33 *)(*(ptr_u *)(a1->f0x48_64 + v27)));
    v2 = *(uint32_u *)&local_66[14];
L_b32:
    v14->f0x8_32 = v5;
    sub_144fb0750(v6);
L_b33:
    if (v5 > 8191) {
        local_54 = 0xfffe;
        local_44 = v5 | (v2 << 28);
        sub_144da7db0(((struct s_140006410_0 *)(a1->f0x8_64)), &local_54, 2);
        v28 = (struct s_144da7db0_0 *)a1->f0x8_64;
        v29 = (uint64_t)&local_44;
        v30 = 4;
    } else {
        *(uint16_u *)local_52 = (v2 << 12) | v5;
        v28 = (struct s_144da7db0_0 *)a1->f0x8_64;
        v29 = (uint64_t)local_52;
        v30 = 2;
    }
    v31 = sub_144da7db0(v28, ((void *)(v29)), v30);
    if (a3 != NULL) {
        sub_144da7db0(((struct s_140006410_0 *)(a1->f0x8_64)), local_66, 2);
        v31 = sub_144da7db0(((struct s_140006410_0 *)(a1->f0x8_64)), a3, *(uint16_u *)local_66);
    }
    return v31;
}

void class_1465a0790::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144066450_32 *v4, *v5;

    this->vt = ((struct class_1465a0790_vtbl *)((void *)&g_1465a0790));
    v1 = this->f0x50_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144066450_32 *)(*(ptr_u *)(this->f0x48_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144066450_32 *)v4->f0x10_64;
                sub_144fb0750(((void *)(v4->f0x0_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x50_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    return;
}

int32_t class_1465a0740::vf3(struct s_14044f900_0 *a2)
{
    uint64_t v1;
    uint16_t local_30;
    uint8_t local_2e[2];
    uint8_t local_2c[4];
    uint64_t local_28;

    sub_1451d2070(this, local_2e, &local_30, local_2c, ((uint64_t)(&local_28)), 0);
    sub_144fb5b70(a2, ((void *)(local_28)), this->f0x80_64 == 0);
    v1 = sub_1453eb1d0(this, a2, local_30);
    this->f0xac_8 = v1;
    this->f0xae_8 = 1;
    return v1;
}

int32_t class_1465a0740::vf4()
{
    uint64_t rdx;

    this->vt->vf3(this, rdx);
    this->vt->vf6(this);
    this->f0x90_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xab_32 = 0;
    return 0;
}

void class_1465a0740::vf6()
{
    uint8_t local_18[2];
    uint8_t local_16[2];
    uint8_t local_14[4];
    uint8_t local_10[8];

    if (this->f0xac_8 == 0) {
        sub_1451d2070(this, local_16, local_18, local_14, ((uint64_t)(local_10)), 0);
        this->f0x90_32 = 0;
        this->f0xa8_32 = 0;
        this->f0xab_32 = 0;
    }
    return;
}

void class_1465a0740::vf7()
{
    int32_t v1;
    int16_t v2;
    uint16_t local_70;
    uint16_t local_6e;
    uint8_t local_6c[4];
    uint8_t local_68[36];
    uint8_t local_40[8];

    *(uint16_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_68[26] = 0;
    }
    *(uint32_u *)&local_68[32] = 0;
    v1 = 1;
    do {
        sub_1451d2070(this, &local_6e, &local_70, local_6c, ((uint64_t)(local_40)), 0);
        v2 = local_6e;
        if ((uint32_t)((uint64_t)v2 - 0xfffc) > 1) {
            if (v2 != 0xffff) {
                v1 = v1 + (uint32_t)((uint8_t)sub_1453eb1d0(this, ((struct s_14044f900_0 *)(local_68)), local_70) ^ 1);
            } else {
                v1 = v1 - 1;
            }
        } else {
            sub_144066720(this);
        }
    } while (v1 > 0);
    this->f0x90_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xab_32 = 0;
    sub_144ed3810(((struct s_14044f900_0 *)(local_68)));
    return;
}

int8_t class_1465a0740::vf8()
{
    return this->f0xa8_32 != 0;
}

void sub_144066720(struct class_1465a0740 *a1)
{
    uint32_t v1, v5, v6;
    int32_t v2, v3;
    uint64_t v4;
    uint32_t local_41c;
    uint8_t local_418[1032];

    sub_1451d2260(((struct s_140006410_0 *)(a1->f0x8_64)), &local_41c, 4);
    v1 = local_41c;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = a1->f0x78_32;
            v4 = sub_1451d2260(((struct s_140006410_0 *)(a1->f0x8_64)), local_418, (uint32_t)(v2 < v3 ? v2 : v3));
            v5 = local_41c;
            v6 = v5 - (uint32_t)v4;
            local_41c = v6;
            v2 = v6;
        } while (v5 != (uint32_t)v4);
    }
    return;
}

struct class_1465a0420 *class_1465a0420::ctor(uint64_t a2, void *a3)
{
    this->vt = ((struct class_1465a0420_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)(a3)) + 8);
    this->f0x28_8 = 0;
    this->vt = ((struct class_1465a0420_vtbl *)((void *)&g_1465a0420));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

struct class_1465a0530 *class_1465a0530::ctor(uint64_t a2, void *a3)
{
    this->vt = ((struct class_1465a0530_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)(a3)) + 8);
    this->f0x28_8 = 0;
    this->vt = ((struct class_1465a0530_vtbl *)((void *)&g_1465a0530));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x3d_64 = 0;
    this->f0x45_8 = 1;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    return this;
}

struct class_1465a0530 *class_1465a0530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_144066860(struct s_144066860_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x28_8 == 0), 1)) {
        a1->f0x28_8 = 1;
    }
    return;
}

int8_t class_1465a0530::vf3(struct s_144068b70_1 *a2)
{
    return sub_144068b70(this, a2, 0);
}

int8_t class_1465a0530::vf4(struct s_144068b70_1 *a2)
{
    uint64_t v1;

    v1 = sub_144068b70(this, a2, 1);
    this->f0x40_32 = 0;
    return v1;
}

void class_1465a0530::vf5(uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v6, v9, v12, v15, v37;
    struct s_1440668a0_32 *v3;
    bool v4;
    uint8_t v5;
    struct s_1440671b0_0 *v7, *v10, *v13, *v16, *v38, *v41, *v43;
    uint64_t v8, v11, v14, v17, v19, v20, v22, v39, v40, v42, v44;
    int64_t v18, v21, v45;
    v256_t v23, v24, v25, v26, v27, v28;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_50[5];
    uint8_t local_48[64];

    if (a2 == 0) {
        this->f0x44_8 = 1;
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f0x40_32;
    }
    v3 = (struct s_1440668a0_32 *)a6;
    if (__builtin_expect(!!((this->f0x20_8 & 8) == 0), 0)) {
        v2 = 0;
    }
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0x1_8;
    }
    if (__builtin_expect(!!(v2 > 23), 0)) {
        this->f0x44_8 = 1;
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1:
        sub_1440671b0(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(a2)), (uint32_t)a3, 0, 1);
        break;
    case 2:
        sub_144067290(this, ((void *)(a2)), (uint32_t)(a3 >> 1));
        break;
    case 3:
        ((struct class_1465a1bc0 *)(this))->sub_1440673d0(((void *)(a2)), (int64_t)a3);
        break;
    case 4:
        break;
    case 5:
        v6 = this->f0x30_32;
        v7 = (struct s_1440671b0_0 *)this->f0x8_64;
        v8 = (uint64_t)a3 >> 2;
        if (v5 != 0) {
            sub_144067600(v7, v6, ((void *)(a2)), v8, ((uint64_t)(v3)));
        } else {
            sub_144067600(v7, v6, ((void *)(a2)), v8, ((uint64_t)(v3)));
        }
        break;
    case 6:
        v9 = this->f0x30_32;
        v10 = (struct s_1440671b0_0 *)this->f0x8_64;
        v11 = a3;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144067820(v10, v9, ((void *)(a2)), v11, ((uint64_t)(v3)));
        } else {
            sub_144067a40(v10, v9, ((void *)(a2)), v11, ((uint64_t)(v3)));
        }
        break;
    case 7:
        v12 = this->f0x30_32;
        v13 = (struct s_1440671b0_0 *)this->f0x8_64;
        v14 = (uint64_t)a3 >> 1;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144067c60(v13, v12, ((void *)(a2)), v14, ((uint64_t)(v3)));
        } else {
            sub_144067e80(v13, v12, ((void *)(a2)), v14, ((uint64_t)(v3)));
        }
        break;
    case 8:
        v15 = this->f0x30_32;
        v16 = (struct s_1440671b0_0 *)this->f0x8_64;
        local_68 = (uint64_t)v3;
        local_60 = 0;
        v17 = v15;
        v18 = (uint64_t)a3 >> 2;
        sub_1440684e0(v16, v17, ((void *)(a2)), v18, local_68, local_60);
        break;
    case 9:
        sub_144068940(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 10:
        sub_144068990(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 11: case 12:
        sub_1440689e0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 13: case 14:
        sub_144068a30(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 15:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 40);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 3;
        v19 = (uint64_t)local_50;
        v20 = (uint64_t)local_48;
        v21 = 9;
        goto L_b43;
    case 16:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 48);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 52);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[36] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[40] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_48[44] = *(uint32_u *)(a2 + 56);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 4;
        v22 = (uint64_t)local_50;
        goto L_b46;
    case 17:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_48[36] = *(uint32_u *)(a2 + 12);
        *(uint32_u *)&local_48[40] = *(uint32_u *)(a2 + 28);
        *(uint32_u *)&local_48[44] = *(uint32_u *)(a2 + 44);
        if (__builtin_expect(!!(v4), 0)) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 3;
        v22 = (uint64_t)local_50;
        goto L_b46;
    case 18:
        v23 = *(v256_u *)a2;
        v24 = *(v256_t *)&g_14617a3a0;
        v25 = *(v256_u *)(a2 + 32);
        v26 = *(v256_t *)&g_14617a380;
        v27 = *(v256_t *)&g_14617a3c0;
        v28 = *(v256_t *)&g_14617a3e0;
        __unknown("unlifted vpermps",   trunc128_256(v25),   trunc128_256(v26),   extract128_256(v25, 128),   extract128_256(v26, 128),   &v29,   &v30);
        __unknown("unlifted vpermps",   trunc128_256(v23),   trunc128_256(v24),   extract128_256(v23, 128),   extract128_256(v24, 128),   &v31,   &v32);
        __unknown("unlifted vpermps",   trunc128_256(v25),   trunc128_256(v27),   extract128_256(v25, 128),   extract128_256(v27, 128),   &v33,   &v34);
        __unknown("unlifted vpermps",   trunc128_256(v23),   trunc128_256(v28),   extract128_256(v23, 128),   extract128_256(v28, 128),   &v35,   &v36);
        *(v256_u *)&local_48[32] = v_shuffle32x8(concat256_128(v35, v36), concat256_128(v33, v34), 0, 1, 10, 11, 4, 5, 14, 15);
        *(v256_u *)local_48 = v_shuffle32x8(concat256_128(v31, v32), concat256_128(v29, v30), 0, 1, 10, 11, 4, 5, 14, 15);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 4;
        v19 = (uint64_t)local_50;
        v20 = (uint64_t)local_48;
        v21 = 16;
        goto L_b43;
    case 19:
        v37 = this->f0x30_32;
        v38 = (struct s_1440671b0_0 *)this->f0x8_64;
        v39 = (uint64_t)a3 >> 3;
        if (v5 != 0) {
            sub_1440682c0(v38, v37, ((void *)(a2)), v39, ((uint64_t)(v3)));
        } else {
            sub_1440682c0(v38, v37, ((void *)(a2)), v39, ((uint64_t)(v3)));
        }
        break;
    case 20:
        sub_144068730(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 21:
        sub_144068a30(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 22:
        sub_144068a30(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 23:
        sub_1440680a0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 1, ((uint64_t)(v3)));
        break;
    default:
        __unreachable();
    }
    this->f0x44_8 = 1;
    return;
L_b43:
    v40 = this->f0x30_32;
    v41 = (struct s_1440671b0_0 *)this->f0x8_64;
    local_68 = v19;
    local_60 = 0;
    sub_1440684e0(v41, v40, ((void *)(v20)), v21, local_68, local_60);
    this->f0x44_8 = 1;
    return;
L_b46:
    v42 = this->f0x30_32;
    v43 = (struct s_1440671b0_0 *)this->f0x8_64;
    local_68 = v22;
    local_60 = 0;
    v44 = (uint64_t)local_48;
    v45 = 12;
    sub_1440684e0(v43, v42, ((void *)(v44)), v45, local_68, local_60);
    this->f0x44_8 = 1;
    return;
}

void class_1465a0530::vf6(struct s_14000bb40_32 *a2)
{
    struct s_144066e40_32 *v1, *v4, *v7;
    int32_t v2, v5, v9;
    void *v3, *v6, *v10;
    uint8_t v8;

    this->f0x30_32 = this->f0x30_32 - 1;
    if (this->f0x44_8 != 1) {
        v1 = (struct s_144066e40_32 *)this->f0x8_64;
        if (v1->f0x24_32 != 0) {
            sub_140006590(v1, 13);
        } else {
            v2 = v1->f0x20_32;
            if (v2 >= (int32_t)v1->f0x28_32) {
                sub_140006590(v1, 13);
            } else {
                v3 = (void *)v1->f0x10_64;
                v1->f0x20_32 = v2 + 1;
                *(uint8_t *)(((char *)(v3)) + v2) = 13;
            }
        }
        v4 = (struct s_144066e40_32 *)this->f0x8_64;
        if (v4->f0x24_32 != 0) {
            sub_140006590(v4, 10);
        } else {
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x28_32) {
                sub_140006590(v4, 10);
            } else {
                v6 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 10;
            }
        }
    } else if (this->f0x40_32 == 3) {
        ((struct class_1465a1bc0 *)(this))->sub_144066f30();
    }
    if (this->f0x44_8 != 1 || (a2->f0x1a_8 & 0x10) != 0) {
        sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32);
        v7 = (struct s_144066e40_32 *)this->f0x8_64;
        v8 = *(uint8_t *)(this->f0x48_64 + this->f0x50_16 - 1);
        if (v7->f0x24_32 != 0) {
            sub_140006590(v7, v8);
            this->f0x50_16 = this->f0x50_16 - 1;
        } else {
            v9 = v7->f0x20_32;
            if (v9 >= (int32_t)v7->f0x28_32) {
                sub_140006590(v7, v8);
            } else {
                v10 = (void *)v7->f0x10_64;
                v7->f0x20_32 = v9 + 1;
                *(uint8_t *)(((char *)(v10)) + v9) = v8;
            }
            this->f0x50_16 = this->f0x50_16 - 1;
        }
    }
    this->f0x44_16 = 0;
    this->f0x40_32 = 0;
    return;
}

void class_1465a1bc0::sub_144066f30()
{
    uint32_t v1, v2, v19;
    uint64_t v3, v6, v11, v20, v23, v28;
    struct s_144066f30_32 *v4, *v9, *v14, *v21, *v26, *v31, *v35, *v38, *v41;
    uint8_t v5, v10, v15, v22, v27;
    int32_t v7, v12, v17, v24, v29, v32, v36, v39, v42;
    void *v8, *v13, *v16, *v18, *v25, *v30, *v33, *v34, *v37, *v40, *v43;

    v1 = this->f0x38_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if (v1 == 2) {
        v2 = this->f0x34_32;
        v3 = (v2 >> 10) & 0x3f;
        this->f0x34_32 = v2 << 8;
        v4 = (struct s_144066f30_32 *)this->f0x8_64;
        v5 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + v3);
        v6 = (v3 & 0xffffffffffffff00) | v5;
        if (v4->f0x24_32 != 0) {
            sub_140006590(v4, v5);
            v6 = __clobbered_rdx;
        } else {
            v7 = v4->f0x20_32;
            if (v7 >= (int32_t)v4->f0x28_32) {
                sub_140006590(v4, v5);
                v6 = __clobbered_rdx;
            } else {
                v8 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = v5;
            }
        }
        v9 = (struct s_144066f30_32 *)this->f0x8_64;
        v10 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((this->f0x34_32 >> 12) & 0x3f));
        v11 = (v6 & 0xffffffffffffff00) | v10;
        if (v9->f0x24_32 != 0) {
            sub_140006590(v9, v10);
            v11 = __clobbered_rdx;
        } else {
            v12 = v9->f0x20_32;
            if (v12 >= (int32_t)v9->f0x28_32) {
                sub_140006590(v9, v10);
                v11 = __clobbered_rdx;
            } else {
                v13 = (void *)v9->f0x10_64;
                v9->f0x20_32 = v12 + 1;
                *(uint8_t *)(((char *)(v13)) + v12) = v10;
            }
        }
        v14 = (struct s_144066f30_32 *)this->f0x8_64;
        v15 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((this->f0x34_32 >> 6) & 0x3f));
        v16 = (void *)((v11 & 0xffffffffffffff00) | v15);
        if (v14->f0x24_32 != 0) {
            sub_140006590(v14, ((uint8_t)(v16)));
        } else {
            v17 = v14->f0x20_32;
            if (v17 >= (int32_t)v14->f0x28_32) {
                sub_140006590(v14, ((uint8_t)(v16)));
            } else {
                v18 = (void *)v14->f0x10_64;
                v14->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = v15;
            }
        }
    } else {
        if (v1 != 1) goto L_b31;
        v19 = this->f0x34_32;
        v20 = (v19 >> 2) & 0x3f;
        this->f0x34_32 = v19 << 16;
        v21 = (struct s_144066f30_32 *)this->f0x8_64;
        v22 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + v20);
        v23 = (v20 & 0xffffffffffffff00) | v22;
        if (v21->f0x24_32 != 0) {
            sub_140006590(v21, v22);
            v23 = __clobbered_rdx;
        } else {
            v24 = v21->f0x20_32;
            if (v24 >= (int32_t)v21->f0x28_32) {
                sub_140006590(v21, v22);
                v23 = __clobbered_rdx;
            } else {
                v25 = (void *)v21->f0x10_64;
                v21->f0x20_32 = v24 + 1;
                *(uint8_t *)(((char *)(v25)) + v24) = v22;
            }
        }
        v26 = (struct s_144066f30_32 *)this->f0x8_64;
        v27 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((this->f0x34_32 >> 12) & 0x3f));
        v28 = (v23 & 0xffffffffffffff00) | v27;
        if (v26->f0x24_32 != 0) {
            sub_140006590(v26, v27);
            v28 = __clobbered_rdx;
        } else {
            v29 = v26->f0x20_32;
            if (v29 >= (int32_t)v26->f0x28_32) {
                sub_140006590(v26, v27);
                v28 = __clobbered_rdx;
            } else {
                v30 = (void *)v26->f0x10_64;
                v26->f0x20_32 = v29 + 1;
                *(uint8_t *)(((char *)(v30)) + v29) = v27;
            }
        }
        v31 = (struct s_144066f30_32 *)this->f0x8_64;
        if (v31->f0x24_32 == 0) {
            v32 = v31->f0x20_32;
            if (v32 < (int32_t)v31->f0x28_32) {
                v33 = (void *)v31->f0x10_64;
                v31->f0x20_32 = v32 + 1;
                *(uint8_t *)(((char *)(v33)) + v32) = 61;
                goto L_b27;
            }
        }
        v34 = (void *)((v28 & 0xffffffffffffff00) | 61);
        sub_140006590(v31, ((uint8_t)(v34)));
    }
L_b27:
    v35 = (struct s_144066f30_32 *)this->f0x8_64;
    if (v35->f0x24_32 != 0) {
        sub_140006590(v35, 61);
    } else {
        v36 = v35->f0x20_32;
        if (v36 >= (int32_t)v35->f0x28_32) {
            sub_140006590(v35, 61);
        } else {
            v37 = (void *)v35->f0x10_64;
            v35->f0x20_32 = v36 + 1;
            *(uint8_t *)(((char *)(v37)) + v36) = 61;
        }
    }
L_b31:
    v38 = (struct s_144066f30_32 *)this->f0x8_64;
    if (v38->f0x24_32 != 0) {
        sub_140006590(v38, 13);
    } else {
        v39 = v38->f0x20_32;
        if (v39 >= (int32_t)v38->f0x28_32) {
            sub_140006590(v38, 13);
        } else {
            v40 = (void *)v38->f0x10_64;
            v38->f0x20_32 = v39 + 1;
            *(uint8_t *)(((char *)(v40)) + v39) = 13;
        }
    }
    v41 = (struct s_144066f30_32 *)this->f0x8_64;
    if (v41->f0x24_32 != 0) {
        sub_140006590(v41, 10);
    } else {
        v42 = v41->f0x20_32;
        if (v42 >= (int32_t)v41->f0x28_32) {
            sub_140006590(v41, 10);
        } else {
            v43 = (void *)v41->f0x10_64;
            v41->f0x20_32 = v42 + 1;
            *(uint8_t *)(((char *)(v43)) + v42) = 10;
        }
    }
    this->f0x34_64 = 0;
    this->f0x3c_32 = 0;
    return;
}

void sub_144067160(struct s_144067160_0 *a1, int32_t a2)
{
    uint32_t v1;
    int32_t v2;
    void *v3;

    if (a2 < 1) {
        return;
    }
    v1 = a2;
    do {
        if (a1->f0x24_32 == 0) {
            v2 = a1->f0x20_32;
            if (v2 < (int32_t)a1->f0x28_32) {
                v3 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v2 + 1;
                *(uint8_t *)(((char *)(v3)) + v2) = 9;
                goto continue_b6;
            }
        }
        sub_140006590(a1, 9);
    continue_b6:
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_1440671b0(struct s_1440671b0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v8;
    int32_t v2, v4, v9;
    bool v3;
    void *v5, *v10;
    uint64_t v6, v7;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    v2 = (int32_t)a3 > -1 ? (uint32_t)a3 : 0xffffffff;
    v3 = v1 == 0;
    if (!v3) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 34);
            a3 = (uint32_t)a3;
        } else {
            v4 = a1->f0x20_32;
            if (v4 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 34);
                a3 = (uint32_t)a3;
            } else {
                v5 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v4 + 1;
                *(uint8_t *)(((char *)(v5)) + v4) = 34;
            }
        }
    }
    if ((uint32_t)a3 != 0) {
        v6 = v2 + (uint32_t)(v2 == 0);
        v7 = 0;
        do {
            v8 = *(uint8_t *)(((char *)(a2)) + v7);
            if (v8 == 0) break;
            sub_144068a80(a1, v8, a4);
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    if (v3) {
        return;
    }
    if (a1->f0x24_32 == 0) {
        v9 = a1->f0x20_32;
        if (v9 < (int32_t)a1->f0x28_32) {
            v10 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v9 + 1;
            *(uint8_t *)(((char *)(v10)) + v9) = 34;
            return;
        }
    }
    sub_140006590(a1, 34); return;
}

void sub_144067290(struct class_1465a0530 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v8, v13, v14, v16, v21, v22;
    uint16_t v4;
    struct s_144067290_32 *v6, *v11, *v15, *v19;
    uint8_t v7, v12, v20;
    int32_t v9, v17, v23, v25;
    void *v10, *v18, *v24, *v26;
    uint8_t local_2c[3];

    if (a3 == 0) {
        return;
    }
    v1 = (a3 >> 31) & 1 ? 0xffffffff : a3;
    v2 = v1 + (v1 == 0);
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if (v4 == 0) break;
        v5 = (uint32_t)sub_1406ab770(v4, local_2c);
        if (v5 == 3) {
            v6 = (struct s_144067290_32 *)a1->f0x8_64;
            v7 = *(uint8_t *)local_2c;
            v8 = ((uint64_t)local_2c & 0xffffffffffffff00) | v7;
            if (v6->f0x24_32 != 0) {
                sub_140006590(v6, v7);
                v8 = __clobbered_rdx;
            } else {
                v9 = v6->f0x20_32;
                if (v9 >= (int32_t)v6->f0x28_32) {
                    sub_140006590(v6, v7);
                    v8 = __clobbered_rdx;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = v7;
                }
            }
            v11 = (struct s_144067290_32 *)a1->f0x8_64;
            v12 = *(uint8_t *)&local_2c[1];
            v13 = (v8 & 0xffffffffffffff00) | v12;
            if (v11->f0x24_32 != 0) {
                sub_140006590(v11, v12);
                v14 = __clobbered_rdx;
                v15 = (struct s_144067290_32 *)a1->f0x8_64;
                v16 = (v14 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            } else {
                v17 = v11->f0x20_32;
                if (v17 >= (int32_t)v11->f0x28_32) {
                    sub_140006590(v11, v12);
                    v13 = __clobbered_rdx;
                } else {
                    v18 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v17 + 1;
                    *(uint8_t *)(((char *)(v18)) + v17) = v12;
                }
                v15 = (struct s_144067290_32 *)a1->f0x8_64;
                v16 = (v13 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            }
        } else {
            if (v5 != 2) {
                sub_144068a80(((struct s_140006410_0 *)(a1->f0x8_64)), *(uint8_t *)local_2c, 0);
                goto continue_b24;
            }
            v19 = (struct s_144067290_32 *)a1->f0x8_64;
            v20 = *(uint8_t *)local_2c;
            v21 = ((uint64_t)local_2c & 0xffffffffffffff00) | v20;
            if (v19->f0x24_32 != 0) {
                sub_140006590(v19, v20);
                v22 = __clobbered_rdx;
                v15 = (struct s_144067290_32 *)a1->f0x8_64;
                v16 = (v22 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            } else {
                v23 = v19->f0x20_32;
                if (v23 >= (int32_t)v19->f0x28_32) {
                    sub_140006590(v19, v20);
                    v21 = __clobbered_rdx;
                } else {
                    v24 = (void *)v19->f0x10_64;
                    v19->f0x20_32 = v23 + 1;
                    *(uint8_t *)(((char *)(v24)) + v23) = v20;
                }
                v15 = (struct s_144067290_32 *)a1->f0x8_64;
                v16 = (v21 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            }
        }
        if (v15->f0x24_32 == 0) {
            v25 = v15->f0x20_32;
            if (v25 < (int32_t)v15->f0x28_32) {
                v26 = (void *)v15->f0x10_64;
                v15->f0x20_32 = v25 + 1;
                *(uint8_t *)(((char *)(v26)) + v25) = v16;
                goto continue_b24;
            }
        }
        sub_140006590(v15, v16);
    continue_b24:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void class_1465a1bc0::sub_1440673d0(void *a2, int64_t a3)
{
    struct s_1440673d0_32 *v1, *v4, *v11, *v15, *v19, *v23, *v28, *v31;
    int32_t v2, v5, v13, v17, v21, v25, v29, v32;
    void *v3, *v6, *v14, *v18, *v22, *v26, *v30, *v33;
    uint64_t v7, v8;
    uint32_t v9, v10, v27;
    uint8_t v12, v16, v20, v24;

    if (this->f0x44_8 == 0) {
        v1 = (struct s_1440673d0_32 *)this->f0x8_64;
        if (v1->f0x24_32 != 0) {
            sub_140006590(v1, 13);
        } else {
            v2 = v1->f0x20_32;
            if (v2 >= (int32_t)v1->f0x28_32) {
                sub_140006590(v1, 13);
            } else {
                v3 = (void *)v1->f0x10_64;
                v1->f0x20_32 = v2 + 1;
                *(uint8_t *)(((char *)(v3)) + v2) = 13;
            }
        }
        v4 = (struct s_1440673d0_32 *)this->f0x8_64;
        if (v4->f0x24_32 != 0) {
            sub_140006590(v4, 10);
        } else {
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x28_32) {
                sub_140006590(v4, 10);
            } else {
                v6 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 10;
            }
        }
    }
    if (a3 < 1) {
        return;
    }
    v7 = (uint32_t)a3 & 0x7fffffff;
    v8 = 0;
    do {
        v9 = this->f0x38_32;
        v10 = this->f0x34_32 << 8;
        this->f0x34_32 = v10;
        this->f0x34_32 = *(uint8_t *)(((char *)(a2)) + v8) | v10;
        this->f0x38_32 = v9 + 1;
        if (v9 != 2) goto continue_b38;
        v11 = (struct s_1440673d0_32 *)this->f0x8_64;
        v12 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((v10 >> 18) & 0x3f));
        if (v11->f0x24_32 != 0) {
            sub_140006590(v11, v12);
        } else {
            v13 = v11->f0x20_32;
            if (v13 >= (int32_t)v11->f0x28_32) {
                sub_140006590(v11, v12);
            } else {
                v14 = (void *)v11->f0x10_64;
                v11->f0x20_32 = v13 + 1;
                *(uint8_t *)(((char *)(v14)) + v13) = v12;
            }
        }
        v15 = (struct s_1440673d0_32 *)this->f0x8_64;
        v16 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((this->f0x34_32 >> 12) & 0x3f));
        if (v15->f0x24_32 != 0) {
            sub_140006590(v15, v16);
        } else {
            v17 = v15->f0x20_32;
            if (v17 >= (int32_t)v15->f0x28_32) {
                sub_140006590(v15, v16);
            } else {
                v18 = (void *)v15->f0x10_64;
                v15->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = v16;
            }
        }
        v19 = (struct s_1440673d0_32 *)this->f0x8_64;
        v20 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((this->f0x34_32 >> 6) & 0x3f));
        if (v19->f0x24_32 != 0) {
            sub_140006590(v19, v20);
        } else {
            v21 = v19->f0x20_32;
            if (v21 >= (int32_t)v19->f0x28_32) {
                sub_140006590(v19, v20);
            } else {
                v22 = (void *)v19->f0x10_64;
                v19->f0x20_32 = v21 + 1;
                *(uint8_t *)(((char *)(v22)) + v21) = v20;
            }
        }
        v23 = (struct s_1440673d0_32 *)this->f0x8_64;
        v24 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + (this->f0x34_32 & 0x3f));
        if (v23->f0x24_32 != 0) {
            sub_140006590(v23, v24);
        } else {
            v25 = v23->f0x20_32;
            if (v25 >= (int32_t)v23->f0x28_32) {
                sub_140006590(v23, v24);
            } else {
                v26 = (void *)v23->f0x10_64;
                v23->f0x20_32 = v25 + 1;
                *(uint8_t *)(((char *)(v26)) + v25) = v24;
            }
        }
        this->f0x34_64 = 0;
        v27 = this->f0x3c_32;
        this->f0x3c_32 = v27 + 4;
        if (v27 != 60) goto continue_b38;
        v28 = (struct s_1440673d0_32 *)this->f0x8_64;
        if (v28->f0x24_32 != 0) {
            sub_140006590(v28, 13);
        } else {
            v29 = v28->f0x20_32;
            if (v29 >= (int32_t)v28->f0x28_32) {
                sub_140006590(v28, 13);
            } else {
                v30 = (void *)v28->f0x10_64;
                v28->f0x20_32 = v29 + 1;
                *(uint8_t *)(((char *)(v30)) + v29) = 13;
            }
        }
        v31 = (struct s_1440673d0_32 *)this->f0x8_64;
        if (v31->f0x24_32 != 0) {
            sub_140006590(v31, 10);
            this->f0x3c_32 = 0;
        } else {
            v32 = v31->f0x20_32;
            if (v32 >= (int32_t)v31->f0x28_32) {
                sub_140006590(v31, 10);
            } else {
                v33 = (void *)v31->f0x10_64;
                v31->f0x20_32 = v32 + 1;
                *(uint8_t *)(((char *)(v33)) + v32) = 10;
            }
            this->f0x3c_32 = 0;
        }
    continue_b38:
        v8 = v8 + 1;
    } while (v7 != v8);
    return;
}

void sub_144067600(struct s_144067600_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d ";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u " : (uint64_t)"%d ") : (uint64_t)"0x%08X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, *(uint32_u *)(((char *)(a3)) + (v14 << 2)));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_144067820(struct s_144067820_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d ";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u " : (uint64_t)"%d ") : (uint64_t)"0x%02X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, *(uint8_t *)(((char *)(a3)) + v14));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_144067a40(struct s_144067a40_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d ";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u " : (uint64_t)"%d ") : (uint64_t)"0x%02X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, (uint32_t)*(int8_t *)(((char *)(a3)) + v14));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_144067c60(struct s_144067c60_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d ";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u " : (uint64_t)"%d ") : (uint64_t)"0x%04X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, *(uint16_u *)(((char *)(a3)) + (v14 << 1)));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_144067e80(struct s_144067e80_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d ";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u " : (uint64_t)"%d ") : (uint64_t)"0x%04X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, (uint32_t)*(int16_u *)(((char *)(a3)) + (v14 << 1)));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_1440680a0(struct s_1440680a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v9, *v11, *v18, *v20, *v22;
    uint32_t v2, v7, v15;
    int32_t v3, v5, v8, v10, v17, v19, v21;
    int64_t v12, v14;
    uint64_t v13;
    uint128_t v16;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = a4;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v3 = a1->f0x20_32;
        if (v3 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v4 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v3 + 1;
            *(uint8_t *)(((char *)(v4)) + v3) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v5 = a1->f0x20_32;
        if (v5 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v6 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v5 + 1;
            *(uint8_t *)(((char *)(v6)) + v5) = 10;
        }
    }
    v7 = a2 - 1;
    sub_144067160(a1, v7);
    if ((int32_t)a4 < 1) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v8 = a1->f0x20_32;
                if (v8 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v9 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v8 + 1;
                    *(uint8_t *)(((char *)(v9)) + v8) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v10 = a1->f0x20_32;
                if (v10 < (int32_t)a1->f0x28_32) {
                    v11 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v10 + 1;
                    *(uint8_t *)(((char *)(v11)) + v10) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v7);
        }
    }
    v12 = (uint32_t)a4 & 0x7fffffff;
    v13 = (int32_t)((uint32_t)a4 - 1);
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v14 = (int32_t)v14;
        v15 = 1;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(a3)) + (v14 << 1)),   &v16);
            sub_144da7d30(a1, ((void *)("%f\t")), (double)as_f32((uint32_t)v16));
            if (v13 != (uint64_t)v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v17 = a1->f0x20_32;
                    if (v17 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v18 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v17 + 1;
                        *(uint8_t *)(((char *)(v18)) + v17) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < v12);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v19 = a1->f0x20_32;
            if (v19 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v20 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v19 + 1;
                *(uint8_t *)(((char *)(v20)) + v19) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v21 = a1->f0x20_32;
            if (v21 < (int32_t)a1->f0x28_32) {
                v22 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v21 + 1;
                *(uint8_t *)(((char *)(v22)) + v21) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v7);
    } while ((int32_t)v14 < (int32_t)a4);
    return;
}

void sub_1440682c0(struct s_1440682c0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v17, *v19, *v21;
    uint32_t v2, v8, v15;
    int32_t v4, v6, v9, v11, v16, v18, v20;
    uint64_t v13, v14;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = (uint64_t)a3;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%I64d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%I64u " : (uint64_t)"%I64d") : (uint64_t)"0x%016I64X ");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_144067160(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v8);
        }
    }
    v13 = a4 - 1;
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v15 = 1;
        do {
            sub_144da7d30(a1, v3, *(uint64_u *)(((char *)(a3)) + (v14 << 3)));
            if (v13 != v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < a4);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v8);
    } while (v14 < a4);
    return;
}

void sub_1440684e0(struct s_1440684e0_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v9, v10, v20;
    void *v2, *v4, *v6, *v8, *v12, *v14, *v22, *v24, *v26;
    int32_t v5, v7, v11, v13, v15, v18, v21, v23, v25, v27;
    int64_t v16, v19;
    uint64_t v17;

    v1 = a6;
    v2 = (void *)a5;
    if (v2 == NULL) {
        v3 = 1;
        v4 = (void *)"%f\t";
    } else {
        v3 = *(uint8_t *)v2;
        v4 = *(uint8_t *)(((char *)(v2)) + 3) != 0 ? (void *)"%#.9g\t" : (void *)"%f\t";
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v5 = a1->f0x20_32;
        if (v5 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v6 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v5 + 1;
            *(uint8_t *)(((char *)(v6)) + v5) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v7 = a1->f0x20_32;
        if (v7 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v8 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v7 + 1;
            *(uint8_t *)(((char *)(v8)) + v7) = 10;
        }
    }
    v9 = a2 - 1;
    sub_144067160(a1, v9);
    if (a4 < 1) {
        return;
    }
    if (v3 == 0) {
        v10 = 0;
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v11 = a1->f0x20_32;
                if (v11 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v13 = a1->f0x20_32;
                if (v13 < (int32_t)a1->f0x28_32) {
                    v14 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v13 + 1;
                    *(uint8_t *)(((char *)(v14)) + v13) = 10;
                    goto continue_b41;
                }
            }
            sub_140006590(a1, 10);
        continue_b41:
            v15 = v10 + v1;
            sub_144067160(a1, v9);
            if (__builtin_expect(!!(v15 >= a4), 1)) {
                return;
            }
            v10 = v15;
        }
    }
    v16 = (uint32_t)a4 & 0x7fffffff;
    v17 = a4 - 1;
    v18 = 0;
    do {
        sub_144067160(a1, 1);
        v19 = v18;
        v20 = 1;
        do {
            sub_144da7d30(a1, v4, (double)*(float_u *)(((char *)(a3)) + (v19 << 2)));
            if (v17 != (uint64_t)v19) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v21 = a1->f0x20_32;
                    if (v21 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v22 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v21 + 1;
                        *(uint8_t *)(((char *)(v22)) + v21) = 44;
                    }
                }
            }
            v19 = v19 + 1;
            if (v20 >= v3) break;
            v20 = v20 + 1;
        } while (v19 < v16);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v23 = a1->f0x20_32;
            if (v23 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v24 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v23 + 1;
                *(uint8_t *)(((char *)(v24)) + v23) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v25 = a1->f0x20_32;
            if (v25 < (int32_t)a1->f0x28_32) {
                v26 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v25 + 1;
                *(uint8_t *)(((char *)(v26)) + v25) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        v27 = (uint32_t)v19 + v1;
        sub_144067160(a1, v9);
        v18 = v27;
    } while (v18 < a4);
    return;
}

void sub_144068730(struct s_144068730_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v9, *v11, *v17, *v19, *v21;
    uint32_t v2, v7, v15;
    int32_t v3, v5, v8, v10, v16, v18, v20;
    int64_t v12, v14;
    uint64_t v13;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = a4;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v3 = a1->f0x20_32;
        if (v3 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v4 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v3 + 1;
            *(uint8_t *)(((char *)(v4)) + v3) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v5 = a1->f0x20_32;
        if (v5 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v6 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v5 + 1;
            *(uint8_t *)(((char *)(v6)) + v5) = 10;
        }
    }
    v7 = a2 - 1;
    sub_144067160(a1, v7);
    if ((int32_t)a4 < 1) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_144067160(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v8 = a1->f0x20_32;
                if (v8 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v9 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v8 + 1;
                    *(uint8_t *)(((char *)(v9)) + v8) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v10 = a1->f0x20_32;
                if (v10 < (int32_t)a1->f0x28_32) {
                    v11 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v10 + 1;
                    *(uint8_t *)(((char *)(v11)) + v10) = 10;
                    goto continue_b40;
                }
            }
            sub_140006590(a1, 10);
        continue_b40:
            sub_144067160(a1, v7);
        }
    }
    v12 = (uint32_t)a4 & 0x7fffffff;
    v13 = (int32_t)((uint32_t)a4 - 1);
    v14 = 0;
    do {
        sub_144067160(a1, 1);
        v14 = (int32_t)v14;
        v15 = 1;
        do {
            sub_144da7d30(a1, ((void *)("%#.17g\t")), *(uint64_u *)(((char *)(a3)) + (v14 << 3)));
            if (v13 != (uint64_t)v14) {
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 44);
                } else {
                    v16 = a1->f0x20_32;
                    if (v16 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 44);
                    } else {
                        v17 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)(v17)) + v16) = 44;
                    }
                }
            }
            v14 = v14 + 1;
            if (v15 >= v2) break;
            v15 = v15 + 1;
        } while (v14 < v12);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v18 = a1->f0x20_32;
            if (v18 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v19 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v18 + 1;
                *(uint8_t *)(((char *)(v19)) + v18) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v20 = a1->f0x20_32;
            if (v20 < (int32_t)a1->f0x28_32) {
                v21 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v20 + 1;
                *(uint8_t *)(((char *)(v21)) + v20) = 10;
                goto continue_b30;
            }
        }
        sub_140006590(a1, 10);
    continue_b30:
        sub_144067160(a1, v7);
    } while ((int32_t)v14 < (int32_t)a4);
    return;
}

void sub_144068940(struct s_1440684e0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144068940_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144068940_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_1440684e0(a1, a2, a3, a4 << 1, ((uint64_t)(local_8)), 0);
    return;
}

void sub_144068990(struct s_1440684e0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144068990_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144068990_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_1440684e0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 2);
    return;
}

void sub_1440689e0(struct s_1440684e0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1440689e0_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_1440689e0_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 3;
    sub_1440684e0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 1);
    return;
}

void sub_144068a30(struct s_1440684e0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144068a30_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144068a30_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 4;
    sub_1440684e0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 0);
    return;
}

void sub_144068a80(struct s_144068a80_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3, *v5, *v6, *v8;
    int32_t v2, v4, v7;

    if (a2 < 39) {
        if (__builtin_expect(!!(a2 == 34), 0)) {
            if (a3 != 0) {
                v1 = (void *)"&quot;";
                sub_144da7db0(a1, v1, 6); return;
            }
            if (a1->f0x24_32 == 0) {
                v2 = a1->f0x20_32;
                if (v2 < (int32_t)a1->f0x28_32) {
                    v3 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v2 + 1;
                    *(uint8_t *)(((char *)(v3)) + v2) = 34;
                    return;
                }
            }
            sub_140006590(a1, 34); return;
        }
        if (__builtin_expect(!!(a2 == 38), 0)) {
            sub_144da7db0(a1, ((void *)("&amp;")), 5); return;
        }
    } else {
        if (__builtin_expect(!!(a2 == 39), 0)) {
            if (a3 != 0) {
                v1 = (void *)"&apos;";
                sub_144da7db0(a1, v1, 6); return;
            }
            if (a1->f0x24_32 == 0) {
                v4 = a1->f0x20_32;
                if (v4 < (int32_t)a1->f0x28_32) {
                    v5 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v4 + 1;
                    *(uint8_t *)(((char *)(v5)) + v4) = 39;
                    return;
                }
            }
            sub_140006590(a1, 39); return;
        }
        if (a2 == 125) {
            v6 = (void *)"&gt;";
            sub_144da7db0(a1, v6, 4); return;
        }
        if (a2 == 123) {
            v6 = (void *)"&lt;";
            sub_144da7db0(a1, v6, 4); return;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, a2); return;
    }
    v7 = a1->f0x20_32;
    if (v7 >= (int32_t)a1->f0x28_32) {
        sub_140006590(a1, a2); return;
    }
    v8 = (void *)a1->f0x10_64;
    a1->f0x20_32 = v7 + 1;
    *(uint8_t *)(((char *)(v8)) + v7) = a2;
    return;
}

int8_t sub_144068b70(struct class_1465a0530 *a1, struct s_144068b70_1 *a2, uint8_t a3)
{
    uint16_t v1, v3, v24, v33, v35;
    uint8_t v2, v13, v14, v26, v47, v66, v71, v83;
    uint64_t v4, v5, v12, v27, v28, v37, v39, v46, v52, v53, v55, v65;
    struct s_144068b70_32 *v6, *v9, *v15, *v18, *v21, *v30, *v40, *v43, *v49, *v56, *v62, *v68, *v72,
        *v76, *v79, *v82;
    int32_t v7, v10, v16, v19, v22, v31, v36, v41, v44, v50, v58, v60, v63, v69, v73, v77, v80, v84;
    struct s_144068b70_1 *v8, *v11, *v17, *v20, *v23, *v32, *v42, *v45, *v51, *v59, *v61, *v64, *v70,
        *v74, *v78, *v81, *v85;
    void *v25, *v29, *v48, *v54, *v67;
    uint32_t v34, v57, v75;
    struct s_144068b70_33 *v38;
    uint8_t local_95;
    uint8_t local_94[4];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = a1->f0x50_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(a1->f0x48_64 + v1 - 1) == 93;
    }
    if (a1->f0x45_8 == 0) {
        sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)(&g_146789c42)));
    }
    v3 = a2->f0x1a_16;
    *(uint32_u *)local_94 = 0;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x20) == 0 && a3 != 0 && a2->f0x10_16 == 1), 1)) {
        v4 = *(uint64_u *)a2->f0x8_64;
        v5 = _stricmp(((void *)(v4 == 0 ? (uint64_t)"value" : v4)), ((void *)("value")));
        *(uint32_u *)local_94 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == 0);
    }
    if (__builtin_expect(!!(a1->f0x30_32 != 0), 1)) {
        v6 = (struct s_144068b70_32 *)a1->f0x8_64;
        if (v6->f0x24_32 != 0) {
            sub_140006590(v6, 13);
        } else {
            v7 = v6->f0x20_32;
            if (v7 >= (int32_t)v6->f0x28_32) {
                sub_140006590(v6, 13);
            } else {
                v8 = (struct s_144068b70_1 *)v6->f0x10_64;
                v6->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)((void *)v8)) + v7) = 13;
            }
        }
        v9 = (struct s_144068b70_32 *)a1->f0x8_64;
        if (v9->f0x24_32 != 0) {
            sub_140006590(v9, 10);
        } else {
            v10 = v9->f0x20_32;
            if (v10 >= (int32_t)v9->f0x28_32) {
                sub_140006590(v9, 10);
            } else {
                v11 = (struct s_144068b70_1 *)v9->f0x10_64;
                v9->f0x20_32 = v10 + 1;
                *(uint8_t *)(((char *)((void *)v11)) + v10) = 10;
            }
        }
        sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
        v12 = a2->f0x0_64;
        if ((((v12 == 0) | v2) & 1) == 0) {
            v13 = (uint8_t)v3 >> 5;
            sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("\"%s\":")), v12);
            v14 = v13 | *(uint8_t *)local_94;
            v2 = v14;
            if ((v14 & 1) == 0) {
                v15 = (struct s_144068b70_32 *)a1->f0x8_64;
                if (v15->f0x24_32 != 0) {
                    sub_140006590(v15, 13);
                } else {
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x28_32) {
                        sub_140006590(v15, 13);
                    } else {
                        v17 = (struct s_144068b70_1 *)v15->f0x10_64;
                        v15->f0x20_32 = v16 + 1;
                        *(uint8_t *)(((char *)((void *)v17)) + v16) = 13;
                    }
                }
                v18 = (struct s_144068b70_32 *)a1->f0x8_64;
                if (v18->f0x24_32 != 0) {
                    sub_140006590(v18, 10);
                    sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
                } else {
                    v19 = v18->f0x20_32;
                    if (v19 >= (int32_t)v18->f0x28_32) {
                        sub_140006590(v18, 10);
                    } else {
                        v20 = (struct s_144068b70_1 *)v18->f0x10_64;
                        v18->f0x20_32 = v19 + 1;
                        *(uint8_t *)(((char *)((void *)v20)) + v19) = 10;
                    }
                    sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
                }
            }
        }
    }
    local_95 = a3;
    if (((uint8_t)v3 & 0x10) != 0) {
        v21 = (struct s_144068b70_32 *)a1->f0x8_64;
        if (v21->f0x24_32 != 0) {
            sub_140006590(v21, 91);
        } else {
            v22 = v21->f0x20_32;
            if (v22 >= (int32_t)v21->f0x28_32) {
                sub_140006590(v21, 91);
            } else {
                v23 = (struct s_144068b70_1 *)v21->f0x10_64;
                v21->f0x20_32 = v22 + 1;
                *(uint8_t *)(((char *)((void *)v23)) + v22) = 91;
            }
        }
        v24 = a1->f0x50_16;
        v25 = (void *)a1->f0x48_64;
        v26 = 93;
        if (v24 != a1->f0x52_16) {
            v27 = v24;
            goto L_b46;
        }
        v28 = (uint64_t)v24 + 16;
        v29 = (void *)sub_144d9c140(1, v28);
        memcpy(v29, v25, v24);
    } else {
        if (((((uint8_t)v3 >> 5) | *(uint8_t *)local_94) & 1) != 0) goto L_b47;
        v30 = (struct s_144068b70_32 *)a1->f0x8_64;
        if (v30->f0x24_32 != 0) {
            sub_140006590(v30, 123);
        } else {
            v31 = v30->f0x20_32;
            if (v31 >= (int32_t)v30->f0x28_32) {
                sub_140006590(v30, 123);
            } else {
                v32 = (struct s_144068b70_1 *)v30->f0x10_64;
                v30->f0x20_32 = v31 + 1;
                *(uint8_t *)(((char *)((void *)v32)) + v31) = 123;
            }
        }
        v33 = a1->f0x50_16;
        v25 = (void *)a1->f0x48_64;
        v26 = 125;
        if (v33 != a1->f0x52_16) {
            v27 = v33;
            goto L_b46;
        }
        v28 = (uint64_t)v33 + 16;
        v29 = (void *)sub_144d9c140(1, v28);
        memcpy(v29, v25, v33);
    }
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    a1->f0x52_16 = v28;
    a1->f0x48_64 = (uint64_t)v29;
    v27 = a1->f0x50_16;
    v25 = v29;
L_b46:
    a1->f0x50_16 = v27 + 1;
    *(uint8_t *)(((char *)(v25)) + (uint16_t)v27) = v26;
L_b47:
    a1->f0x40_32 = 0;
    local_8c = v3;
    v35 = a2->f0x10_16;
    v34 = a1->f0x18_32;
    local_90 = v34;
    if (__builtin_expect(!!(v35 == 0), 0)) {
        v36 = 0;
        v37 = v34;
    } else {
        v38 = (struct s_144068b70_33 *)a2->f0x8_64;
        v39 = v38->f0x0_64;
        if ((uint32_t)_stricmp(((void *)(v39 == 0 ? (uint64_t)"value" : v39)), ((void *)("content"))) == 0) {
            v36 = (uint64_t)v35 - 1;
            v37 = sub_1411cc510(((void *)(v38->f0x8_64)));
            a1->f0x40_32 = v37;
        } else {
            if ((int32_t)local_90 < v35) {
                v40 = (struct s_144068b70_32 *)a1->f0x8_64;
                if (v40->f0x24_32 != 0) {
                    sub_140006590(v40, 13);
                } else {
                    v41 = v40->f0x20_32;
                    if (v41 >= (int32_t)v40->f0x28_32) {
                        sub_140006590(v40, 13);
                    } else {
                        v42 = (struct s_144068b70_1 *)v40->f0x10_64;
                        v40->f0x20_32 = v41 + 1;
                        *(uint8_t *)(((char *)((void *)v42)) + v41) = 13;
                    }
                }
                v43 = (struct s_144068b70_32 *)a1->f0x8_64;
                if (v43->f0x24_32 != 0) {
                    sub_140006590(v43, 10);
                    sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
                } else {
                    v44 = v43->f0x20_32;
                    if (v44 >= (int32_t)v43->f0x28_32) {
                        sub_140006590(v43, 10);
                    } else {
                        v45 = (struct s_144068b70_1 *)v43->f0x10_64;
                        v43->f0x20_32 = v44 + 1;
                        *(uint8_t *)(((char *)((void *)v45)) + v44) = 10;
                    }
                    sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
                }
            }
            v46 = v38->f0x0_64;
            if ((((v46 == 0) | *(uint8_t *)local_94) & 1) == 0) {
                sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("\"%s\":")), v46);
            }
            v47 = v38->f0x10_8;
            v48 = (void *)sub_141d275c0(((struct s_141d275c0_0 *)(v38)), local_88, 64, 0, 0);
            ((void (*)(FD_ANYARGS))sub_1440671b0)(a1->f0x8_64, v48, 0xffffffff, 1, v47 == 0,   &v37);
            if (a2->f0x10_16 < 2) {
                v36 = v35;
                goto L_b94;
            }
            v49 = (struct s_144068b70_32 *)a1->f0x8_64;
            if (v49->f0x24_32 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_140006590)(v49, 44,   &v37);
                v36 = v35;
            } else {
                v50 = v49->f0x20_32;
                if (v50 >= (int32_t)v49->f0x28_32) {
                    ((int32_t (*)(FD_ANYARGS))sub_140006590)(v49, 44,   &v37);
                    v36 = v35;
                } else {
                    v51 = (struct s_144068b70_1 *)v49->f0x10_64;
                    v49->f0x20_32 = v50 + 1;
                    *(uint8_t *)(((char *)((void *)v51)) + v50) = 44;
                    v36 = v35;
                    v37 = v50;
                }
            }
        }
        if (a2->f0x10_16 >= 2) {
            v52 = 24;
            v53 = 1;
            do {
                v54 = (void *)(a2->f0x8_64 + v52);
                v55 = *(uint64_u *)v54;
                if ((uint32_t)_stricmp(((void *)(v55 == 0 ? (uint64_t)"value" : v55)), ((void *)("content"))) == 0) {
                    v36 = v36 - 1;
                    a1->f0x40_32 = (uint32_t)sub_1411cc510(((void *)(*(uint64_u *)(((char *)(v54)) + 8))));
                } else {
                    v56 = (struct s_144068b70_32 *)a1->f0x8_64;
                    v57 = v56->f0x24_32;
                    if ((int32_t)local_90 >= v35) {
                        if (v57 != 0) {
                            sub_140006590(v56, 32);
                        } else {
                            v58 = v56->f0x20_32;
                            if (v58 >= (int32_t)v56->f0x28_32) {
                                sub_140006590(v56, 32);
                            } else {
                                v59 = (struct s_144068b70_1 *)v56->f0x10_64;
                                v56->f0x20_32 = v58 + 1;
                                *(uint8_t *)(((char *)((void *)v59)) + v58) = 32;
                            }
                        }
                    } else {
                        if (v57 != 0) {
                            sub_140006590(v56, 13);
                        } else {
                            v60 = v56->f0x20_32;
                            if (v60 >= (int32_t)v56->f0x28_32) {
                                sub_140006590(v56, 13);
                            } else {
                                v61 = (struct s_144068b70_1 *)v56->f0x10_64;
                                v56->f0x20_32 = v60 + 1;
                                *(uint8_t *)(((char *)((void *)v61)) + v60) = 13;
                            }
                        }
                        v62 = (struct s_144068b70_32 *)a1->f0x8_64;
                        if (v62->f0x24_32 != 0) {
                            sub_140006590(v62, 10);
                            sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
                        } else {
                            v63 = v62->f0x20_32;
                            if (v63 >= (int32_t)v62->f0x28_32) {
                                sub_140006590(v62, 10);
                            } else {
                                v64 = (struct s_144068b70_1 *)v62->f0x10_64;
                                v62->f0x20_32 = v63 + 1;
                                *(uint8_t *)(((char *)((void *)v64)) + v63) = 10;
                            }
                            sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
                        }
                    }
                    v65 = *(uint64_u *)v54;
                    if (__builtin_expect(!!((((v65 == 0) | *(uint8_t *)local_94) & 1) == 0), 1)) {
                        sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("\"%s\":")), v65);
                    }
                    v66 = *(uint8_t *)(((char *)(v54)) + 16);
                    v67 = (void *)sub_141d275c0(((struct s_141d275c0_0 *)(v54)), local_88, 64, 0, 0);
                    sub_1440671b0(((struct s_140006410_0 *)(a1->f0x8_64)), v67, 0xffffffff, 1, v66 == 0);
                    if ((int64_t)v53 >= (int64_t)((uint64_t)a2->f0x10_16 - 1)) goto continue_b93;
                    v68 = (struct s_144068b70_32 *)a1->f0x8_64;
                    if (v68->f0x24_32 == 0) {
                        v69 = v68->f0x20_32;
                        if (v69 < (int32_t)v68->f0x28_32) {
                            v70 = (struct s_144068b70_1 *)v68->f0x10_64;
                            v68->f0x20_32 = v69 + 1;
                            *(uint8_t *)(((char *)((void *)v70)) + v69) = 44;
                            goto continue_b93;
                        }
                    }
                    sub_140006590(v68, 44);
                }
            continue_b93:
                v37 = a2->f0x10_16;
                v53 = v53 + 1;
                v52 = v52 + 24;
            } while (v53 < v37);
        }
    }
L_b94:
    if (local_95 == 0) {
        if (__builtin_expect(!!(v36 < 1), 0)) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            v71 = 1;
        } else {
            v72 = (struct s_144068b70_32 *)a1->f0x8_64;
            if (v72->f0x24_32 != 0) {
                sub_140006590(v72, 44);
                a1->f0x30_32 = a1->f0x30_32 + 1;
                v71 = 1;
            } else {
                v73 = v72->f0x20_32;
                if (v73 >= (int32_t)v72->f0x28_32) {
                    sub_140006590(v72, 44);
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    v71 = 1;
                } else {
                    v74 = (struct s_144068b70_1 *)v72->f0x10_64;
                    v72->f0x20_32 = v73 + 1;
                    *(uint8_t *)(((char *)((void *)v74)) + v73) = 44;
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    v71 = 1;
                }
            }
        }
    } else {
        v75 = local_8c;
        if ((((int32_t)local_90 < v35) & (v36 > 0)) == 1) {
            v76 = (struct s_144068b70_32 *)a1->f0x8_64;
            if (v76->f0x24_32 != 0) {
                sub_140006590(v76, 13);
            } else {
                v77 = v76->f0x20_32;
                if (v77 >= (int32_t)v76->f0x28_32) {
                    sub_140006590(v76, 13);
                } else {
                    v78 = (struct s_144068b70_1 *)v76->f0x10_64;
                    v76->f0x20_32 = v77 + 1;
                    *(uint8_t *)(((char *)((void *)v78)) + v77) = 13;
                }
            }
            v79 = (struct s_144068b70_32 *)a1->f0x8_64;
            if (v79->f0x24_32 != 0) {
                sub_140006590(v79, 10);
                sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
            } else {
                v80 = v79->f0x20_32;
                if (v80 >= (int32_t)v79->f0x28_32) {
                    sub_140006590(v79, 10);
                } else {
                    v81 = (struct s_144068b70_1 *)v79->f0x10_64;
                    v79->f0x20_32 = v80 + 1;
                    *(uint8_t *)(((char *)((void *)v81)) + v80) = 10;
                }
                sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
            }
        }
        if (((uint8_t)v75 & 0x10) != 0 || (((uint8_t)((v75 & 0x20) >> 5) | *(uint8_t *)local_94) & 1) == 0) {
            v82 = (struct s_144068b70_32 *)a1->f0x8_64;
            v83 = *(uint8_t *)(a1->f0x48_64 + a1->f0x50_16 - 1);
            if (v82->f0x24_32 != 0) {
                sub_140006590(v82, v83);
                a1->f0x50_16 = a1->f0x50_16 - 1;
                v71 = 0;
            } else {
                v84 = v82->f0x20_32;
                if (v84 >= (int32_t)v82->f0x28_32) {
                    sub_140006590(v82, v83);
                } else {
                    v85 = (struct s_144068b70_1 *)v82->f0x10_64;
                    v82->f0x20_32 = v84 + 1;
                    *(uint8_t *)(((char *)((void *)v85)) + v84) = v83;
                }
                a1->f0x50_16 = a1->f0x50_16 - 1;
                v71 = 0;
            }
        } else {
            v71 = 0;
        }
    }
    a1->f0x45_8 = v71;
    a1->f0x44_8 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    return v71;
}

void class_1465a0530::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465a0530_vtbl *)((void *)&g_1465a0530));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_1465a0420 *class_1465a0420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1465a0420::vf3(struct s_1440692c0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1440692c0_32 *v1, *v4, *v9, *v12, *v15, *v20;
    int32_t v2, v5, v10, v13, v16, v21;
    void *v3, *v6, *v11, *v14, *v17, *v22, *v25;
    uint64_t v7, v19, v24, v26, v27, v28;
    uint32_t v8;
    uint8_t v18;
    uint16_t v23;

    if (this->f0x34_32 == 0) {
        sub_14406c1b0(this);
        if ((this->f0x20_64 & 0x100000000000) == 0) {
            v1 = (struct s_1440692c0_32 *)this->f0x8_64;
            if (v1->f0x24_32 != 0) {
                sub_140006590(v1, 13);
            } else {
                v2 = v1->f0x20_32;
                if (v2 >= (int32_t)v1->f0x28_32) {
                    sub_140006590(v1, 13);
                } else {
                    v3 = (void *)v1->f0x10_64;
                    v1->f0x20_32 = v2 + 1;
                    *(uint8_t *)(((char *)(v3)) + v2) = 13;
                }
            }
            v4 = (struct s_1440692c0_32 *)this->f0x8_64;
            if (v4->f0x24_32 != 0) {
                sub_140006590(v4, 10);
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            } else {
                v5 = v4->f0x20_32;
                if (v5 >= (int32_t)v4->f0x28_32) {
                    sub_140006590(v4, 10);
                } else {
                    v6 = (void *)v4->f0x10_64;
                    v4->f0x20_32 = v5 + 1;
                    *(uint8_t *)(((char *)(v6)) + v5) = 10;
                }
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            }
        }
    }
    v7 = this->f0x38_64 + ((uint64_t)(this->f0x34_32 - 1) << 4) + 12;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 + 1;
    if (v8 != -1) {
        v9 = (struct s_1440692c0_32 *)this->f0x8_64;
        if (v9->f0x24_32 != 0) {
            sub_140006590(v9, 44);
        } else {
            v10 = v9->f0x20_32;
            if (v10 >= (int32_t)v9->f0x28_32) {
                sub_140006590(v9, 44);
            } else {
                v11 = (void *)v9->f0x10_64;
                v9->f0x20_32 = v10 + 1;
                *(uint8_t *)(((char *)(v11)) + v10) = 44;
            }
        }
        if ((this->f0x20_64 & 0x100000000000) == 0) {
            v12 = (struct s_1440692c0_32 *)this->f0x8_64;
            if (v12->f0x24_32 != 0) {
                sub_140006590(v12, 13);
            } else {
                v13 = v12->f0x20_32;
                if (v13 >= (int32_t)v12->f0x28_32) {
                    sub_140006590(v12, 13);
                } else {
                    v14 = (void *)v12->f0x10_64;
                    v12->f0x20_32 = v13 + 1;
                    *(uint8_t *)(((char *)(v14)) + v13) = 13;
                }
            }
            v15 = (struct s_1440692c0_32 *)this->f0x8_64;
            if (v15->f0x24_32 != 0) {
                sub_140006590(v15, 10);
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            } else {
                v16 = v15->f0x20_32;
                if (v16 >= (int32_t)v15->f0x28_32) {
                    sub_140006590(v15, 10);
                } else {
                    v17 = (void *)v15->f0x10_64;
                    v15->f0x20_32 = v16 + 1;
                    *(uint8_t *)(((char *)(v17)) + v16) = 10;
                }
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            }
        }
    }
    if ((a2->f0x1a_8 & 0x10) != 0) {
        v18 = ~(uint8_t)a4 & (a2->f0x10_16 == 0);
    } else {
        v18 = 0;
    }
    if (*(uint8_t *)(this->f0x38_64 + ((uint64_t)(this->f0x34_32 - 1) << 4) + 8) == 1) {
        if ((this->f0x25_8 & 8) != 0) {
            sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)("\"$0x%08x\":")), a2->f0x20_32);
        } else {
            v19 = a2->f0x0_64;
            sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)("\"%s\":")), v19 != 0 ? v19 : (uint64_t)"Item");
        }
        if ((this->f0x20_64 & 0x100000000000) == 0) {
            v20 = (struct s_1440692c0_32 *)this->f0x8_64;
            if (v20->f0x24_32 != 0) {
                sub_140006590(v20, 32);
            } else {
                v21 = v20->f0x20_32;
                if (v21 >= (int32_t)v20->f0x28_32) {
                    sub_140006590(v20, 32);
                } else {
                    v22 = (void *)v20->f0x10_64;
                    v20->f0x20_32 = v21 + 1;
                    *(uint8_t *)(((char *)(v22)) + v21) = 32;
                }
            }
        }
    }
    if (v18 == 0) {
        sub_14406c3d0(this, a2, a3, a4);
    } else {
        sub_14406c280(this, a2);
    }
    this->f0x4c_32 = 0;
    v23 = a2->f0x10_16;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        return v23;
    }
    v24 = *(uint64_u *)_stricmp;
    v25 = (void *)a2->f0x8_64;
    v26 = (uint64_t)((uint32_t)v23 << 3) * 3;
    for (;;) {
        v27 = *(uint64_u *)v25;
        v28 = ((fn_t)v24)(v27 == 0 ? (uint64_t)"value" : v27, "content");
        if ((uint32_t)v28 == 0) break;
        if (v26 == 24) {
            return v28;
        }
        v25 = ((char *)(v25)) + 24;
        v26 = v26 - 24;
    }
    v28 = sub_1411cc510(((void *)(*(uint64_u *)(((char *)(v25)) + 8))));
    this->f0x4c_32 = v28;
    return v28;
}

uint64_t class_1465a0420::vf4()
{
    uint64_t rdx;

    this->vt->vf3(this, rdx, 0, 0);
    return this->vt->vf6(this);
}

void class_1465a0420::vf5(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v6;
    struct s_144069560_32 *v3;
    bool v4;
    uint8_t v5;
    struct s_14406a4e0_0 *v7, *v9, *v11, *v13, *v18, *v33;
    uint64_t v8, v10, v12, v14, v15, v16, v17, v34;
    v256_t v19, v20, v21, v22, v23, v24;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_80[5];
    uint8_t local_78[64];

    if (a2 == 0) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f0x4c_32;
    }
    v3 = (struct s_144069560_32 *)a6;
    if (__builtin_expect(!!((this->f0x20_8 & 8) == 0), 0)) {
        v2 = 0;
    }
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0x1_8;
    }
    if (v2 >= 2) {
        sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(&g_14678622f)));
        a3 = (uint32_t)a3;
    }
    if (v2 > 23) {
        sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(&g_146786217)));
        return;
    }
    v6 = this->f0x34_32 + 1;
    switch ((uint64_t)v2) {
    case 0: case 1:
        sub_14406a4e0(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(a2)), a3, 1); return;
    case 2:
        sub_144069cd0(this, ((void *)(a2)), (uint32_t)((int32_t)a3 >> 1));
        break;
    case 3:
        sub_144069e10(this, ((void *)(a2)), (int64_t)(int32_t)a3);
        break;
    case 4:
        break;
    case 5:
        v7 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v8 = (uint64_t)(int32_t)a3 >> 2;
        if (v5 != 0) {
            sub_144069fe0(v7, v6, a2, v8, ((uint64_t)(v3)));
        } else {
            sub_144069fe0(v7, v6, a2, v8, ((uint64_t)(v3)));
        }
        break;
    case 6:
        v9 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v10 = (int32_t)a3;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_14406a040(v9, v6, a2, v10, ((uint64_t)(v3)));
        } else {
            sub_14406a0a0(v9, v6, a2, v10, ((uint64_t)(v3)));
        }
        break;
    case 7:
        v11 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v12 = (uint64_t)(int32_t)a3 >> 1;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_14406a100(v11, v6, a2, v12, ((uint64_t)(v3)));
        } else {
            sub_14406a160(v11, v6, a2, v12, ((uint64_t)(v3)));
        }
        break;
    case 8:
        v13 = (struct s_14406a4e0_0 *)this->f0x8_64;
        local_98 = (uint64_t)v3;
        local_90 = 0;
        v14 = (uint64_t)(int32_t)a3 >> 2;
        sub_14406a280(v13, v6, a2, v14, local_98, local_90);
        break;
    case 9:
        sub_14406a350(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 10:
        sub_14406a3a0(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 11:
        sub_14406a3f0(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 / 12, ((uint64_t)(v3)));
        break;
    case 12:
        sub_14406a440(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 13: case 14:
        sub_14406a490(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 15:
        *(uint32_u *)local_78 = *(uint32_u *)a2;
        *(uint32_u *)&local_78[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_78[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_78[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_78[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_78[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_78[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_78[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_78[32] = *(uint32_u *)(a2 + 40);
        if (v4) {
            *(uint16_u *)&local_80[1] = 0;
            *(uint8_t *)&local_80[3] = 0;
        } else {
            *(uint32_u *)local_80 = v3->f0x0_32;
            *(uint8_t *)&local_80[4] = v3->f0x4_8;
        }
        *(uint8_t *)local_80 = 3;
        v15 = (uint64_t)local_80;
        v16 = (uint64_t)local_78;
        v17 = 9;
        v18 = (struct s_14406a4e0_0 *)this->f0x8_64;
        goto L_b50;
    case 16:
        *(uint32_u *)local_78 = *(uint32_u *)a2;
        *(uint32_u *)&local_78[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_78[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_78[12] = *(uint32_u *)(a2 + 48);
        *(uint32_u *)&local_78[16] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_78[20] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_78[24] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_78[28] = *(uint32_u *)(a2 + 52);
        *(uint32_u *)&local_78[32] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_78[36] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_78[40] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_78[44] = *(uint32_u *)(a2 + 56);
        if (v4) {
            *(uint16_u *)&local_80[1] = 0;
            *(uint8_t *)&local_80[3] = 0;
        } else {
            *(uint8_t *)&local_80[4] = v3->f0x4_8;
            *(uint32_u *)local_80 = v3->f0x0_32;
        }
        *(uint8_t *)local_80 = 4;
        v15 = (uint64_t)local_80;
        v18 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v16 = (uint64_t)local_78;
        v17 = 12;
        goto L_b50;
    case 17:
        *(uint32_u *)local_78 = *(uint32_u *)a2;
        *(uint32_u *)&local_78[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_78[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_78[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_78[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_78[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_78[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_78[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_78[32] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_78[36] = *(uint32_u *)(a2 + 12);
        *(uint32_u *)&local_78[40] = *(uint32_u *)(a2 + 28);
        *(uint32_u *)&local_78[44] = *(uint32_u *)(a2 + 44);
        if (v4) {
            *(uint16_u *)&local_80[1] = 0;
            *(uint8_t *)&local_80[3] = 0;
        } else {
            *(uint8_t *)&local_80[4] = v3->f0x4_8;
            *(uint32_u *)local_80 = v3->f0x0_32;
        }
        *(uint8_t *)local_80 = 3;
        v15 = (uint64_t)local_80;
        v18 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v16 = (uint64_t)local_78;
        v17 = 12;
        goto L_b50;
    case 18:
        v19 = *(v256_u *)a2;
        v20 = *(v256_t *)&g_14617a3a0;
        v21 = *(v256_u *)(a2 + 32);
        v22 = *(v256_t *)&g_14617a380;
        v23 = *(v256_t *)&g_14617a3c0;
        v24 = *(v256_t *)&g_14617a3e0;
        __unknown("unlifted vpermps",   trunc128_256(v21),   trunc128_256(v22),   extract128_256(v21, 128),   extract128_256(v22, 128),   &v25,   &v26);
        __unknown("unlifted vpermps",   trunc128_256(v19),   trunc128_256(v20),   extract128_256(v19, 128),   extract128_256(v20, 128),   &v27,   &v28);
        __unknown("unlifted vpermps",   trunc128_256(v21),   trunc128_256(v23),   extract128_256(v21, 128),   extract128_256(v23, 128),   &v29,   &v30);
        __unknown("unlifted vpermps",   trunc128_256(v19),   trunc128_256(v24),   extract128_256(v19, 128),   extract128_256(v24, 128),   &v31,   &v32);
        *(v256_u *)&local_78[32] = v_shuffle32x8(concat256_128(v31, v32), concat256_128(v29, v30), 0, 1, 10, 11, 4, 5, 14, 15);
        *(v256_u *)local_78 = v_shuffle32x8(concat256_128(v27, v28), concat256_128(v25, v26), 0, 1, 10, 11, 4, 5, 14, 15);
        if (v4) {
            *(uint16_u *)&local_80[1] = 0;
            *(uint8_t *)&local_80[3] = 0;
        } else {
            *(uint8_t *)&local_80[4] = v3->f0x4_8;
            *(uint32_u *)local_80 = v3->f0x0_32;
        }
        *(uint8_t *)local_80 = 4;
        v15 = (uint64_t)local_80;
        v16 = (uint64_t)local_78;
        v17 = 16;
        v18 = (struct s_14406a4e0_0 *)this->f0x8_64;
        goto L_b50;
    case 19:
        v33 = (struct s_14406a4e0_0 *)this->f0x8_64;
        v34 = (uint64_t)(int32_t)a3 >> 3;
        if (v5 != 0) {
            sub_14406a220(v33, v6, a2, v34, ((uint64_t)(v3)));
        } else {
            sub_14406a220(v33, v6, a2, v34, ((uint64_t)(v3)));
        }
        break;
    case 20:
        sub_14406a2f0(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 21:
        sub_14406a490(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 22:
        sub_14406a490(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 23:
        sub_14406a1c0(((struct s_140006410_0 *)(this->f0x8_64)), v6, a2, (uint64_t)(int32_t)a3 >> 1, ((uint64_t)(v3)));
        break;
    default:
        __unreachable();
    }
    sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(&g_146786217)));
    return;
L_b50:
    local_98 = v15;
    local_90 = 0;
    sub_14406a280(v18, v6, v16, v17, local_98, local_90);
    sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(&g_146786217)));
    return;
}

int32_t class_1465a0420::vf6()
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v7;
    uint8_t v3, v4, v5, v6, v15;
    struct s_144069b30_32 *v8, *v11, *v14, *v18, *v21, *v24;
    uint32_t v9, v12, v16, v19, v22, v25;
    void *v10, *v13, *v17, *v20, *v23, *v26;

    v1 = this->f0x34_32 - 1;
    v2 = this->f0x38_64 + ((uint64_t)v1 << 4);
    v3 = *(uint8_t *)(v2 + 9) & 1;
    v4 = *(uint8_t *)(v2 + 8);
    v5 = *(uint8_t *)(v2 + 10);
    v6 = *(uint8_t *)(v2 + 11);
    v7 = (rax & 0xffffffffffffff00) | v6;
    this->f0x34_32 = v1;
    if (v3 != 0 && (v5 & 1) == 0) {
        return v7;
    }
    if ((v6 & 1) == 0) {
        if ((this->f0x20_64 & 0x100000000000) == 0) {
            v8 = (struct s_144069b30_32 *)this->f0x8_64;
            if (v8->f0x24_32 != 0) {
                sub_140006590(v8, 13);
            } else {
                v9 = v8->f0x20_32;
                if (v9 >= (int32_t)v8->f0x28_32) {
                    sub_140006590(v8, 13);
                } else {
                    v10 = (void *)v8->f0x10_64;
                    v8->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            v11 = (struct s_144069b30_32 *)this->f0x8_64;
            if (v11->f0x24_32 != 0) {
                sub_140006590(v11, 10);
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            } else {
                v12 = v11->f0x20_32;
                if (v12 >= (int32_t)v11->f0x28_32) {
                    sub_140006590(v11, 10);
                } else {
                    v13 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v12 + 1;
                    *(uint8_t *)(((char *)(v13)) + v12) = 10;
                }
                sub_144067160(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x34_32);
            }
        }
        v14 = (struct s_144069b30_32 *)this->f0x8_64;
        v15 = ((v4 & 1) << 5) | 0x5d;
        if (v14->f0x24_32 != 0) {
            v7 = sub_140006590(v14, v15);
        } else {
            v16 = v14->f0x20_32;
            if (v16 >= (int32_t)v14->f0x28_32) {
                v7 = sub_140006590(v14, v15);
            } else {
                v17 = (void *)v14->f0x10_64;
                v14->f0x20_32 = v16 + 1;
                *(uint8_t *)(((char *)(v17)) + v16) = v15;
                v7 = v16;
            }
        }
    }
    if (this->f0x34_32 != 1) {
        return v7;
    }
    this->f0x34_32 = 0;
    if ((this->f0x20_64 & 0x100000000000) == 0) {
        v18 = (struct s_144069b30_32 *)this->f0x8_64;
        if (v18->f0x24_32 != 0) {
            sub_140006590(v18, 13);
        } else {
            v19 = v18->f0x20_32;
            if (v19 >= (int32_t)v18->f0x28_32) {
                sub_140006590(v18, 13);
            } else {
                v20 = (void *)v18->f0x10_64;
                v18->f0x20_32 = v19 + 1;
                *(uint8_t *)(((char *)(v20)) + v19) = 13;
            }
        }
        v21 = (struct s_144069b30_32 *)this->f0x8_64;
        if (v21->f0x24_32 != 0) {
            sub_140006590(v21, 10);
        } else {
            v22 = v21->f0x20_32;
            if (v22 >= (int32_t)v21->f0x28_32) {
                sub_140006590(v21, 10);
            } else {
                v23 = (void *)v21->f0x10_64;
                v21->f0x20_32 = v22 + 1;
                *(uint8_t *)(((char *)(v23)) + v22) = 10;
            }
        }
    }
    v24 = (struct s_144069b30_32 *)this->f0x8_64;
    if (v24->f0x24_32 == 0) {
        v25 = v24->f0x20_32;
        if (v25 < (int32_t)v24->f0x28_32) {
            v26 = (void *)v24->f0x10_64;
            v24->f0x20_32 = v25 + 1;
            *(uint8_t *)(((char *)(v26)) + v25) = 125;
            return (int64_t)v25;
        }
    }
    return sub_140006590(v24, 125);
}

void sub_144069cd0(struct class_1465a0420 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v8, v13, v14, v16, v21, v22;
    uint16_t v4;
    struct s_144069cd0_32 *v6, *v11, *v15, *v19;
    uint8_t v7, v12, v20;
    int32_t v9, v17, v23, v25;
    void *v10, *v18, *v24, *v26;
    uint8_t local_2c[3];

    if (a3 == 0) {
        return;
    }
    v1 = (a3 >> 31) & 1 ? 0xffffffff : a3;
    v2 = v1 + (v1 == 0);
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if (v4 == 0) break;
        v5 = (uint32_t)sub_1406ab770(v4, local_2c);
        if (v5 == 3) {
            v6 = (struct s_144069cd0_32 *)a1->f0x8_64;
            v7 = *(uint8_t *)local_2c;
            v8 = ((uint64_t)local_2c & 0xffffffffffffff00) | v7;
            if (v6->f0x24_32 != 0) {
                sub_140006590(v6, v7);
                v8 = __clobbered_rdx;
            } else {
                v9 = v6->f0x20_32;
                if (v9 >= (int32_t)v6->f0x28_32) {
                    sub_140006590(v6, v7);
                    v8 = __clobbered_rdx;
                } else {
                    v10 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = v7;
                }
            }
            v11 = (struct s_144069cd0_32 *)a1->f0x8_64;
            v12 = *(uint8_t *)&local_2c[1];
            v13 = (v8 & 0xffffffffffffff00) | v12;
            if (v11->f0x24_32 != 0) {
                sub_140006590(v11, v12);
                v14 = __clobbered_rdx;
                v15 = (struct s_144069cd0_32 *)a1->f0x8_64;
                v16 = (v14 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            } else {
                v17 = v11->f0x20_32;
                if (v17 >= (int32_t)v11->f0x28_32) {
                    sub_140006590(v11, v12);
                    v13 = __clobbered_rdx;
                } else {
                    v18 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v17 + 1;
                    *(uint8_t *)(((char *)(v18)) + v17) = v12;
                }
                v15 = (struct s_144069cd0_32 *)a1->f0x8_64;
                v16 = (v13 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            }
        } else {
            if (v5 != 2) {
                sub_14406a5b0(((struct s_140006410_0 *)(a1->f0x8_64)), *(uint8_t *)local_2c);
                goto continue_b24;
            }
            v19 = (struct s_144069cd0_32 *)a1->f0x8_64;
            v20 = *(uint8_t *)local_2c;
            v21 = ((uint64_t)local_2c & 0xffffffffffffff00) | v20;
            if (v19->f0x24_32 != 0) {
                sub_140006590(v19, v20);
                v22 = __clobbered_rdx;
                v15 = (struct s_144069cd0_32 *)a1->f0x8_64;
                v16 = (v22 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            } else {
                v23 = v19->f0x20_32;
                if (v23 >= (int32_t)v19->f0x28_32) {
                    sub_140006590(v19, v20);
                    v21 = __clobbered_rdx;
                } else {
                    v24 = (void *)v19->f0x10_64;
                    v19->f0x20_32 = v23 + 1;
                    *(uint8_t *)(((char *)(v24)) + v23) = v20;
                }
                v15 = (struct s_144069cd0_32 *)a1->f0x8_64;
                v16 = (v21 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            }
        }
        if (v15->f0x24_32 == 0) {
            v25 = v15->f0x20_32;
            if (v25 < (int32_t)v15->f0x28_32) {
                v26 = (void *)v15->f0x10_64;
                v15->f0x20_32 = v25 + 1;
                *(uint8_t *)(((char *)(v26)) + v25) = v16;
                goto continue_b24;
            }
        }
        sub_140006590(v15, v16);
    continue_b24:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_144069e10(struct class_1465a0420 *a1, void *a2, int64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v21;
    struct s_144069e10_32 *v5, *v9, *v13, *v17, *v22, *v25;
    uint8_t v6, v10, v14, v18;
    int32_t v7, v11, v15, v19, v23, v26;
    void *v8, *v12, *v16, *v20, *v24, *v27;

    if (a3 < 1) {
        return;
    }
    v1 = (uint32_t)a3 & 0x7fffffff;
    v2 = 0;
    do {
        v3 = a1->f0x44_32;
        v4 = a1->f0x40_32 << 8;
        a1->f0x40_32 = v4;
        a1->f0x40_32 = *(uint8_t *)(((char *)(a2)) + v2) | v4;
        a1->f0x44_32 = v3 + 1;
        if (v3 != 2) goto continue_b30;
        v5 = (struct s_144069e10_32 *)a1->f0x8_64;
        v6 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((v4 >> 18) & 0x3f));
        if (v5->f0x24_32 != 0) {
            sub_140006590(v5, v6);
        } else {
            v7 = v5->f0x20_32;
            if (v7 >= (int32_t)v5->f0x28_32) {
                sub_140006590(v5, v6);
            } else {
                v8 = (void *)v5->f0x10_64;
                v5->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = v6;
            }
        }
        v9 = (struct s_144069e10_32 *)a1->f0x8_64;
        v10 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((a1->f0x40_32 >> 12) & 0x3f));
        if (v9->f0x24_32 != 0) {
            sub_140006590(v9, v10);
        } else {
            v11 = v9->f0x20_32;
            if (v11 >= (int32_t)v9->f0x28_32) {
                sub_140006590(v9, v10);
            } else {
                v12 = (void *)v9->f0x10_64;
                v9->f0x20_32 = v11 + 1;
                *(uint8_t *)(((char *)(v12)) + v11) = v10;
            }
        }
        v13 = (struct s_144069e10_32 *)a1->f0x8_64;
        v14 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + ((a1->f0x40_32 >> 6) & 0x3f));
        if (v13->f0x24_32 != 0) {
            sub_140006590(v13, v14);
        } else {
            v15 = v13->f0x20_32;
            if (v15 >= (int32_t)v13->f0x28_32) {
                sub_140006590(v13, v14);
            } else {
                v16 = (void *)v13->f0x10_64;
                v13->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = v14;
            }
        }
        v17 = (struct s_144069e10_32 *)a1->f0x8_64;
        v18 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" + (a1->f0x40_32 & 0x3f));
        if (v17->f0x24_32 != 0) {
            sub_140006590(v17, v18);
        } else {
            v19 = v17->f0x20_32;
            if (v19 >= (int32_t)v17->f0x28_32) {
                sub_140006590(v17, v18);
            } else {
                v20 = (void *)v17->f0x10_64;
                v17->f0x20_32 = v19 + 1;
                *(uint8_t *)(((char *)(v20)) + v19) = v18;
            }
        }
        a1->f0x40_64 = 0;
        v21 = a1->f0x48_32;
        a1->f0x48_32 = v21 + 4;
        if (v21 != 60) goto continue_b30;
        if ((a1->f0x25_8 & 0x10) == 0) {
            v22 = (struct s_144069e10_32 *)a1->f0x8_64;
            if (v22->f0x24_32 != 0) {
                sub_140006590(v22, 13);
            } else {
                v23 = v22->f0x20_32;
                if (v23 >= (int32_t)v22->f0x28_32) {
                    sub_140006590(v22, 13);
                } else {
                    v24 = (void *)v22->f0x10_64;
                    v22->f0x20_32 = v23 + 1;
                    *(uint8_t *)(((char *)(v24)) + v23) = 13;
                }
            }
            v25 = (struct s_144069e10_32 *)a1->f0x8_64;
            if (v25->f0x24_32 != 0) {
                sub_140006590(v25, 10);
                a1->f0x48_32 = 0;
                goto continue_b30;
            }
            v26 = v25->f0x20_32;
            if (v26 < (int32_t)v25->f0x28_32) {
                v27 = (void *)v25->f0x10_64;
                v25->f0x20_32 = v26 + 1;
                *(uint8_t *)(((char *)(v27)) + v26) = 10;
                a1->f0x48_32 = 0;
                goto continue_b30;
            }
            sub_140006590(v25, 10);
        }
        a1->f0x48_32 = 0;
    continue_b30:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_144069fe0(struct s_14406bcb0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1d30 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1d30;
    *(ptr_u *)local_88 = (void *)&g_1465a1d30;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406bcb0(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1d30 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a040(struct s_14406b730_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1d60 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1d60;
    *(ptr_u *)local_88 = (void *)&g_1465a1d60;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406b730(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1d60 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a0a0(struct s_14406b730_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1d90 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1d90;
    *(ptr_u *)local_88 = (void *)&g_1465a1d90;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406b730(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1d90 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a100(struct s_14406b110_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1dc0 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1dc0;
    *(ptr_u *)local_88 = (void *)&g_1465a1dc0;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406b110(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1dc0 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a160(struct s_14406b110_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1df0 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1df0;
    *(ptr_u *)local_88 = (void *)&g_1465a1df0;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406b110(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1df0 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a1c0(struct s_14406b110_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1cd0 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1cd0;
    *(ptr_u *)local_88 = (void *)&g_1465a1cd0;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406b110(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1cd0 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a220(struct s_14406a600_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1e20 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1e20;
    *(ptr_u *)local_88 = (void *)&g_1465a1e20;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406a600(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1e20 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a280(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1465a1d00 *v3;
    uint8_t local_90[64];
    uint8_t local_50[64];

    v1 = a5;
    v2 = a6;
    *(ptr_u *)local_50 = (void *)&g_1465a1d00;
    *(ptr_u *)local_90 = (void *)&g_1465a1d00;
    *(ptr_u *)&local_50[56] = local_50;
    *(ptr_u *)&local_90[56] = local_90;
    sub_14406ab00(a1, a2, a3, a4, v1, v2, ((uint64_t)(local_90)));
    v3 = ((struct class_1465a1d00 *)(*(ptr_u *)&local_50[56]));
    if (v3 != NULL) {
        v3->vt->vf4(v3, (void *)v3 != local_50);
    }
    return;
}

void sub_14406a2f0(struct s_14406a600_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct class_1465a1e50 *v2;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = a5;
    *(ptr_u *)local_48 = (void *)&g_1465a1e50;
    *(ptr_u *)local_88 = (void *)&g_1465a1e50;
    *(ptr_u *)&local_48[56] = local_48;
    *(ptr_u *)&local_88[56] = local_88;
    sub_14406a600(a1, a2, a3, a4, v1, ((uint64_t)(local_88)));
    v2 = ((struct class_1465a1e50 *)(*(ptr_u *)&local_48[56]));
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_48);
    }
    return;
}

void sub_14406a350(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14406a350_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_14406a350_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_14406a280(a1, a2, a3, a4 << 1, ((uint64_t)(local_8)), 0);
    return;
}

void sub_14406a3a0(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14406a3a0_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_14406a3a0_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_14406a280(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 2);
    return;
}

void sub_14406a3f0(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14406a3f0_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_14406a3f0_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 3;
    sub_14406a280(a1, a2, a3, a4 * 3, ((uint64_t)(local_8)), 0);
    return;
}

void sub_14406a440(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14406a440_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_14406a440_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 3;
    sub_14406a280(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 1);
    return;
}

void sub_14406a490(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14406a490_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_14406a490_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 4;
    sub_14406a280(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 0);
    return;
}

void sub_14406a4e0(struct s_14406a4e0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    int32_t v1, v3, v8;
    bool v2;
    void *v4, *v9;
    uint64_t v5, v6;
    uint8_t v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (int32_t)a3 > -1 ? (uint32_t)a3 : 0xffffffff;
    v2 = a4 == 0;
    if (!v2) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 34);
            a3 = (uint32_t)a3;
        } else {
            v3 = a1->f0x20_32;
            if (v3 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 34);
                a3 = (uint32_t)a3;
            } else {
                v4 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v3 + 1;
                *(uint8_t *)(((char *)(v4)) + v3) = 34;
            }
        }
    }
    if ((uint32_t)a3 != 0) {
        v5 = v1 + (uint32_t)(v1 == 0);
        v6 = 0;
        do {
            v7 = *(uint8_t *)(((char *)(a2)) + v6);
            if (v7 == 0) break;
            sub_14406a5b0(a1, v7);
            v6 = v6 + 1;
        } while (v5 != v6);
    }
    if (v2) {
        return;
    }
    if (a1->f0x24_32 == 0) {
        v8 = a1->f0x20_32;
        if (v8 < (int32_t)a1->f0x28_32) {
            v9 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v8 + 1;
            *(uint8_t *)(((char *)(v9)) + v8) = 34;
            return;
        }
    }
    sub_140006590(a1, 34); return;
}

void sub_14406a5b0(struct s_14406a5b0_0 *a1, uint8_t a2)
{
    void *v1, *v3;
    int32_t v2;

    if (a2 == 34) {
        v1 = (void *)"\\\"";
    } else {
        if (a2 != 92) {
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, a2); return;
            }
            v2 = a1->f0x20_32;
            if (v2 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, a2); return;
            }
            v3 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v2 + 1;
            *(uint8_t *)(((char *)(v3)) + v2) = a2;
            return;
        }
        v1 = (void *)"\\\\";
    }
    sub_144da7db0(a1, v1, 2); return;
}

void sub_14406a600(struct s_14406a600_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v11, *v13, *v20, *v23, *v29, *v31, *v33, *v35, *v37, *v39, *v41;
    uint32_t v2, v18, v25;
    struct s_14406a600_34 *v3;
    uint64_t v4, v9, v14, v17, v21, v24, v27;
    int32_t v5, v7, v10, v12, v22, v28, v30, v32, v34, v36, v38;
    int64_t v15, v16;
    struct s_14406a600_35 *v19;
    struct s_14406a600_36 *v26;
    struct s_14406a600_37 *v40;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = (void *)a5;
    *(uint64_u *)&local_70[24] = a3;
    local_74 = a2;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v4 = *(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16);
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v5 = a1->f0x20_32;
            if (v5 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v6 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
        } else {
            v7 = a1->f0x20_32;
            if (v7 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v8 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = 10;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    if ((int32_t)a4 >= 1) {
        if (v2 == 0) {
            if ((v4 >> 44) & 1) goto L_b76;
            v9 = a4 << 33;
            do {
                sub_144067160(a1, local_74);
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = a1->f0x20_32;
                    if (v10 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v11 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v10 + 1;
                        *(uint8_t *)(((char *)(v11)) + v10) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v12 = a1->f0x20_32;
                    if (v12 < (int32_t)a1->f0x28_32) {
                        v13 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v12 + 1;
                        *(uint8_t *)(((char *)(v13)) + v12) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while (v9 != 0);
        } else {
            v14 = (uint32_t)(a4 - 1);
            *(uint64_u *)&local_70[16] = a4;
            *(uint64_u *)&local_70[8] = v4;
            v15 = (uint32_t)a4 & 0x7fffffff;
            v16 = 0;
            do {
                if ((v4 >> 44) & 1) {
                    if ((int32_t)v16 >= (int32_t)a4) continue;
                    v16 = (int32_t)v16;
                    v17 = *(uint64_u *)&local_70[24] + (v16 << 3);
                    v18 = 1;
                    do {
                        v19 = (struct s_14406a600_35 *)a6;
                        *(uint64_u *)local_70 = a5;
                        v20 = (void *)v19->f0x38_64;
                        if (v20 == NULL) {
                            std__Xbad_function_call(v20);
                            __trap("bp");
                        }
                        VCALL(v20, 2)(v20, local_50, v17, local_70);
                        v21 = *(uint64_u *)local_50;
                        sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21));
                        if (v14 != (uint64_t)v16) {
                            if (a1->f0x24_32 != 0) {
                                sub_140006590(a1, 44);
                            } else {
                                v22 = a1->f0x20_32;
                                if (v22 >= (int32_t)a1->f0x28_32) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v23 = (void *)a1->f0x10_64;
                                    a1->f0x20_32 = v22 + 1;
                                    *(uint8_t *)(((char *)(v23)) + v22) = 44;
                                }
                            }
                        }
                        v16 = v16 + 1;
                        if (v18 >= v2) {
                            v4 = *(uint64_u *)&local_70[8];
                            a4 = *(uint64_u *)&local_70[16];
                            goto L_b43;
                        }
                        v17 = v17 + 8;
                        v18 = v18 + 1;
                    } while (v16 < v15);
                    v4 = *(uint64_u *)&local_70[8];
                    a4 = *(uint64_u *)&local_70[16];
                } else {
                    sub_144067160(a1, local_74);
                    if ((int32_t)v16 < (int32_t)a4) {
                        v16 = (int32_t)v16;
                        v24 = *(uint64_u *)&local_70[24] + (v16 << 3);
                        v25 = 1;
                        do {
                            v26 = (struct s_14406a600_36 *)a6;
                            *(uint64_u *)local_70 = a5;
                            v20 = (void *)v26->f0x38_64;
                            if (v20 == NULL) {
                                std__Xbad_function_call(v20);
                                __trap("bp");
                            }
                            VCALL(v20, 2)(v20, local_50, v24, local_70);
                            v27 = *(uint64_u *)local_50;
                            sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v27 == 0 ? (uint64_t)&g_14678d1bb : v27));
                            if (v14 != (uint64_t)v16) {
                                if (a1->f0x24_32 != 0) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v28 = a1->f0x20_32;
                                    if (v28 >= (int32_t)a1->f0x28_32) {
                                        sub_140006590(a1, 44);
                                    } else {
                                        v29 = (void *)a1->f0x10_64;
                                        a1->f0x20_32 = v28 + 1;
                                        *(uint8_t *)(((char *)(v29)) + v28) = 44;
                                    }
                                }
                                if (v2 != v25) {
                                    if (a1->f0x24_32 != 0) {
                                        sub_140006590(a1, 9);
                                    } else {
                                        v30 = a1->f0x20_32;
                                        if (v30 >= (int32_t)a1->f0x28_32) {
                                            sub_140006590(a1, 9);
                                        } else {
                                            v31 = (void *)a1->f0x10_64;
                                            a1->f0x20_32 = v30 + 1;
                                            *(uint8_t *)(((char *)(v31)) + v30) = 9;
                                        }
                                    }
                                }
                            }
                            v16 = v16 + 1;
                            if (v25 >= v2) {
                                v4 = *(uint64_u *)&local_70[8];
                                a4 = *(uint64_u *)&local_70[16];
                                goto L_b43;
                            }
                            v24 = v24 + 8;
                            v25 = v25 + 1;
                        } while (v16 < v15);
                        v4 = *(uint64_u *)&local_70[8];
                        a4 = *(uint64_u *)&local_70[16];
                    }
                }
            L_b43:
                if ((v4 >> 44) & 1 || (uint64_t)(int32_t)v16 >= a4) continue;
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v32 = a1->f0x20_32;
                    if (v32 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v33 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v32 + 1;
                        *(uint8_t *)(((char *)(v33)) + v32) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v34 = a1->f0x20_32;
                    if (v34 < (int32_t)a1->f0x28_32) {
                        v35 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v34 + 1;
                        *(uint8_t *)(((char *)(v35)) + v34) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while ((int32_t)v16 < (int32_t)a4);
        }
    }
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v36 = a1->f0x20_32;
            if (v36 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v37 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v36 + 1;
                *(uint8_t *)(((char *)(v37)) + v36) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
            sub_144067160(a1, local_74 - 1);
        } else {
            v38 = a1->f0x20_32;
            if (v38 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v39 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v38 + 1;
                *(uint8_t *)(((char *)(v39)) + v38) = 10;
            }
            sub_144067160(a1, local_74 - 1);
        }
    }
L_b76:
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v40 = (struct s_14406a600_37 *)a6;
    v41 = (void *)v40->f0x38_64;
    if (v41 != NULL) {
        VCALL(v41, 4)(v41, v41 != v40);
        v40->f0x38_64 = 0;
    }
    return;
}

struct class_1465a1e50 *sub_14406aa60(uint64_t a1, struct class_1465a1e50 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1e50_vtbl *)((void *)&g_1465a1e50));
    }
    return a2;
}

uint64_t class_1465a1e50__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[16];

    v1 = *(uint64_u *)a3;
    *(uint64_u *)local_38 = v1;
    if ((int16_t)_dtest(local_38)   < 1) {
        v2 = v1;
    } else {
        v2 = 0;
    }
    sub_1453c8340(((struct s_140008d40_0 *)(local_38)), ((void *)("%#.17g")), v2);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = *(uint128_t *)local_38;
    *(uint128_t *)local_38 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v3);
    return v3;
}

void sub_14406ab00(struct s_14406ab00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6, *v8, *v13, *v15, *v22, *v25, *v31, *v33, *v36, *v38, *v40, *v42, *v44;
    uint32_t v2, v9, v20, v27;
    struct s_14406ab00_34 *v3;
    uint64_t v4, v10, v11, v17, v19, v23, v26, v29;
    int32_t v5, v7, v12, v14, v24, v30, v32, v34, v35, v37, v39, v41;
    int64_t v16, v18;
    struct s_14406ab00_35 *v21;
    struct s_14406ab00_36 *v28;
    struct s_14406ab00_37 *v43;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = (void *)a5;
    *(uint64_u *)&local_70[24] = a3;
    local_74 = a2;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v4 = *(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16);
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v5 = a1->f0x20_32;
            if (v5 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v6 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
        } else {
            v7 = a1->f0x20_32;
            if (v7 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v8 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = 10;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    if ((int32_t)a4 >= 1) {
        v9 = a6;
        if (v2 == 0) {
            if ((v4 >> 44) & 1) goto L_b78;
            v10 = (uint32_t)a4 & 0x7fffffff;
            v11 = 0;
            do {
                v11 = v11 + v9;
                sub_144067160(a1, local_74);
                if (v11 >= a4) continue;
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v12 = a1->f0x20_32;
                    if (v12 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v13 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v12 + 1;
                        *(uint8_t *)(((char *)(v13)) + v12) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v14 = a1->f0x20_32;
                    if (v14 < (int32_t)a1->f0x28_32) {
                        v15 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v14 + 1;
                        *(uint8_t *)(((char *)(v15)) + v14) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while (v11 < v10);
        } else {
            *(uint64_u *)&local_70[16] = a4;
            *(uint64_u *)&local_70[8] = v4;
            v16 = (uint32_t)a4 & 0x7fffffff;
            v17 = (int32_t)(~v9 + (uint32_t)a4);
            v18 = 0;
            do {
                if ((v4 >> 44) & 1) {
                    if ((int32_t)v18 >= (int32_t)a4) {
                        v18 = (uint32_t)v18 + a6;
                        continue;
                    }
                    v18 = (int32_t)v18;
                    v19 = *(uint64_u *)&local_70[24] + (v18 << 2);
                    v20 = 1;
                    do {
                        v21 = (struct s_14406ab00_35 *)a7;
                        *(uint64_u *)local_70 = a5;
                        v22 = (void *)v21->f0x38_64;
                        if (v22 == NULL) {
                            std__Xbad_function_call(v22);
                            __trap("bp");
                        }
                        VCALL(v22, 2)(v22, local_50, v19, local_70);
                        v23 = *(uint64_u *)local_50;
                        sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v23 == 0 ? (uint64_t)&g_14678d1bb : v23));
                        if (v17 != (uint64_t)v18) {
                            if (a1->f0x24_32 != 0) {
                                sub_140006590(a1, 44);
                            } else {
                                v24 = a1->f0x20_32;
                                if (v24 >= (int32_t)a1->f0x28_32) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v25 = (void *)a1->f0x10_64;
                                    a1->f0x20_32 = v24 + 1;
                                    *(uint8_t *)(((char *)(v25)) + v24) = 44;
                                }
                            }
                        }
                        v18 = v18 + 1;
                        if (v20 >= v2) {
                            v4 = *(uint64_u *)&local_70[8];
                            a4 = *(uint64_u *)&local_70[16];
                            goto L_b43;
                        }
                        v19 = v19 + 4;
                        v20 = v20 + 1;
                    } while (v18 < v16);
                    v4 = *(uint64_u *)&local_70[8];
                    a4 = *(uint64_u *)&local_70[16];
                } else {
                    sub_144067160(a1, local_74);
                    if ((int32_t)v18 < (int32_t)a4) {
                        v18 = (int32_t)v18;
                        v26 = *(uint64_u *)&local_70[24] + (v18 << 2);
                        v27 = 1;
                        do {
                            v28 = (struct s_14406ab00_36 *)a7;
                            *(uint64_u *)local_70 = a5;
                            v22 = (void *)v28->f0x38_64;
                            if (v22 == NULL) {
                                std__Xbad_function_call(v22);
                                __trap("bp");
                            }
                            VCALL(v22, 2)(v22, local_50, v26, local_70);
                            v29 = *(uint64_u *)local_50;
                            sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v29 == 0 ? (uint64_t)&g_14678d1bb : v29));
                            if (v17 != (uint64_t)v18) {
                                if (a1->f0x24_32 != 0) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v30 = a1->f0x20_32;
                                    if (v30 >= (int32_t)a1->f0x28_32) {
                                        sub_140006590(a1, 44);
                                    } else {
                                        v31 = (void *)a1->f0x10_64;
                                        a1->f0x20_32 = v30 + 1;
                                        *(uint8_t *)(((char *)(v31)) + v30) = 44;
                                    }
                                }
                                if (v2 != v27) {
                                    if (a1->f0x24_32 != 0) {
                                        sub_140006590(a1, 9);
                                    } else {
                                        v32 = a1->f0x20_32;
                                        if (v32 >= (int32_t)a1->f0x28_32) {
                                            sub_140006590(a1, 9);
                                        } else {
                                            v33 = (void *)a1->f0x10_64;
                                            a1->f0x20_32 = v32 + 1;
                                            *(uint8_t *)(((char *)(v33)) + v32) = 9;
                                        }
                                    }
                                }
                            }
                            v18 = v18 + 1;
                            if (v27 >= v2) {
                                v4 = *(uint64_u *)&local_70[8];
                                a4 = *(uint64_u *)&local_70[16];
                                goto L_b43;
                            }
                            v26 = v26 + 4;
                            v27 = v27 + 1;
                        } while (v18 < v16);
                        v4 = *(uint64_u *)&local_70[8];
                        a4 = *(uint64_u *)&local_70[16];
                    }
                }
            L_b43:
                v34 = (uint32_t)v18 + a6;
                if ((v4 >> 44) & 1 || (uint64_t)v34 >= a4) {
                    v18 = (uint32_t)v34;
                    continue;
                }
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v35 = a1->f0x20_32;
                    if (v35 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v36 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v35 + 1;
                        *(uint8_t *)(((char *)(v36)) + v35) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v37 = a1->f0x20_32;
                    if (v37 < (int32_t)a1->f0x28_32) {
                        v38 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v37 + 1;
                        *(uint8_t *)(((char *)(v38)) + v37) = 10;
                        v18 = (uint32_t)v34;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
                v18 = (uint32_t)v34;
            } while ((int32_t)v18 < (int32_t)a4);
        }
    }
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v39 = a1->f0x20_32;
            if (v39 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v40 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v39 + 1;
                *(uint8_t *)(((char *)(v40)) + v39) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
            sub_144067160(a1, local_74 - 1);
        } else {
            v41 = a1->f0x20_32;
            if (v41 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v42 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v41 + 1;
                *(uint8_t *)(((char *)(v42)) + v41) = 10;
            }
            sub_144067160(a1, local_74 - 1);
        }
    }
L_b78:
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v43 = (struct s_14406ab00_37 *)a7;
    v44 = (void *)v43->f0x38_64;
    if (v44 != NULL) {
        VCALL(v44, 4)(v44, v44 != v43);
        v43->f0x38_64 = 0;
    }
    return;
}

struct class_1465a1d00 *sub_14406af90(uint64_t a1, struct class_1465a1d00 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1d00_vtbl *)((void *)&g_1465a1d00));
    }
    return a2;
}

uint64_t class_1465a1d00__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    float v1;
    struct s_14406afb0_32 *v2;
    uint64_t v3, v6;
    void *v4;
    double v5;
    uint8_t local_38[16];

    v1 = *(float_u *)a3;
    v2 = ((struct s_14010e990_2 *)(*(ptr_u *)a4));
    *(float_u *)local_38 = v1;
    v3 = _fdtest(local_38);
    if (v2 == NULL) {
        v4 = (void *)"%f";
    } else {
        v4 = v2->f0x3_8 != 0 ? (void *)"%#.9g" : (void *)"%f";
    }
    if ((int16_t)v3 < 1) {
        v5 = (double)v1;
    } else {
        v5 = 0.0;
    }
    sub_1453c8340(((struct s_140008d40_0 *)(local_38)), v4, v5);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = *(uint128_t *)local_38;
    *(uint128_t *)local_38 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v6);
    return v6;
}

struct class_1465a1e20 *sub_14406b050(uint64_t a1, struct class_1465a1e20 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1e20_vtbl *)((void *)&g_1465a1e20));
    }
    return a2;
}

uint64_t class_1465a1e20__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%I64d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%I64u" : (uint64_t)"%I64d") : (uint64_t)"\"0x%016I64X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, *(uint64_u *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

struct class_1465a1cd0 *sub_14406b0f0(uint64_t a1, struct class_1465a1cd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1cd0_vtbl *)((void *)&g_1465a1cd0));
    }
    return a2;
}

void sub_14406b110(struct s_14406b110_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v11, *v13, *v20, *v23, *v29, *v31, *v33, *v35, *v37, *v39, *v41;
    uint32_t v2, v18, v25;
    struct s_14406b110_34 *v3;
    uint64_t v4, v9, v14, v17, v21, v24, v27;
    int32_t v5, v7, v10, v12, v22, v28, v30, v32, v34, v36, v38;
    int64_t v15, v16;
    struct s_14406b110_35 *v19;
    struct s_14406b110_36 *v26;
    struct s_14406b110_37 *v40;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = (void *)a5;
    *(uint64_u *)&local_70[24] = a3;
    local_74 = a2;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v4 = *(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16);
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v5 = a1->f0x20_32;
            if (v5 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v6 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
        } else {
            v7 = a1->f0x20_32;
            if (v7 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v8 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = 10;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    if ((int32_t)a4 >= 1) {
        if (v2 == 0) {
            if ((v4 >> 44) & 1) goto L_b76;
            v9 = a4 << 33;
            do {
                sub_144067160(a1, local_74);
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = a1->f0x20_32;
                    if (v10 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v11 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v10 + 1;
                        *(uint8_t *)(((char *)(v11)) + v10) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v12 = a1->f0x20_32;
                    if (v12 < (int32_t)a1->f0x28_32) {
                        v13 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v12 + 1;
                        *(uint8_t *)(((char *)(v13)) + v12) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while (v9 != 0);
        } else {
            v14 = (uint32_t)(a4 - 1);
            *(uint64_u *)&local_70[16] = a4;
            *(uint64_u *)&local_70[8] = v4;
            v15 = (uint32_t)a4 & 0x7fffffff;
            v16 = 0;
            do {
                if ((v4 >> 44) & 1) {
                    if ((int32_t)v16 >= (int32_t)a4) continue;
                    v16 = (int32_t)v16;
                    v17 = *(uint64_u *)&local_70[24] + (v16 << 1);
                    v18 = 1;
                    do {
                        v19 = (struct s_14406b110_35 *)a6;
                        *(uint64_u *)local_70 = a5;
                        v20 = (void *)v19->f0x38_64;
                        if (v20 == NULL) {
                            std__Xbad_function_call(v20);
                            __trap("bp");
                        }
                        VCALL(v20, 2)(v20, local_50, v17, local_70);
                        v21 = *(uint64_u *)local_50;
                        sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21));
                        if (v14 != (uint64_t)v16) {
                            if (a1->f0x24_32 != 0) {
                                sub_140006590(a1, 44);
                            } else {
                                v22 = a1->f0x20_32;
                                if (v22 >= (int32_t)a1->f0x28_32) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v23 = (void *)a1->f0x10_64;
                                    a1->f0x20_32 = v22 + 1;
                                    *(uint8_t *)(((char *)(v23)) + v22) = 44;
                                }
                            }
                        }
                        v16 = v16 + 1;
                        if (v18 >= v2) {
                            v4 = *(uint64_u *)&local_70[8];
                            a4 = *(uint64_u *)&local_70[16];
                            goto L_b43;
                        }
                        v17 = v17 + 2;
                        v18 = v18 + 1;
                    } while (v16 < v15);
                    v4 = *(uint64_u *)&local_70[8];
                    a4 = *(uint64_u *)&local_70[16];
                } else {
                    sub_144067160(a1, local_74);
                    if ((int32_t)v16 < (int32_t)a4) {
                        v16 = (int32_t)v16;
                        v24 = *(uint64_u *)&local_70[24] + (v16 << 1);
                        v25 = 1;
                        do {
                            v26 = (struct s_14406b110_36 *)a6;
                            *(uint64_u *)local_70 = a5;
                            v20 = (void *)v26->f0x38_64;
                            if (v20 == NULL) {
                                std__Xbad_function_call(v20);
                                __trap("bp");
                            }
                            VCALL(v20, 2)(v20, local_50, v24, local_70);
                            v27 = *(uint64_u *)local_50;
                            sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v27 == 0 ? (uint64_t)&g_14678d1bb : v27));
                            if (v14 != (uint64_t)v16) {
                                if (a1->f0x24_32 != 0) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v28 = a1->f0x20_32;
                                    if (v28 >= (int32_t)a1->f0x28_32) {
                                        sub_140006590(a1, 44);
                                    } else {
                                        v29 = (void *)a1->f0x10_64;
                                        a1->f0x20_32 = v28 + 1;
                                        *(uint8_t *)(((char *)(v29)) + v28) = 44;
                                    }
                                }
                                if (v2 != v25) {
                                    if (a1->f0x24_32 != 0) {
                                        sub_140006590(a1, 9);
                                    } else {
                                        v30 = a1->f0x20_32;
                                        if (v30 >= (int32_t)a1->f0x28_32) {
                                            sub_140006590(a1, 9);
                                        } else {
                                            v31 = (void *)a1->f0x10_64;
                                            a1->f0x20_32 = v30 + 1;
                                            *(uint8_t *)(((char *)(v31)) + v30) = 9;
                                        }
                                    }
                                }
                            }
                            v16 = v16 + 1;
                            if (v25 >= v2) {
                                v4 = *(uint64_u *)&local_70[8];
                                a4 = *(uint64_u *)&local_70[16];
                                goto L_b43;
                            }
                            v24 = v24 + 2;
                            v25 = v25 + 1;
                        } while (v16 < v15);
                        v4 = *(uint64_u *)&local_70[8];
                        a4 = *(uint64_u *)&local_70[16];
                    }
                }
            L_b43:
                if ((v4 >> 44) & 1 || (uint64_t)(int32_t)v16 >= a4) continue;
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v32 = a1->f0x20_32;
                    if (v32 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v33 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v32 + 1;
                        *(uint8_t *)(((char *)(v33)) + v32) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v34 = a1->f0x20_32;
                    if (v34 < (int32_t)a1->f0x28_32) {
                        v35 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v34 + 1;
                        *(uint8_t *)(((char *)(v35)) + v34) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while ((int32_t)v16 < (int32_t)a4);
        }
    }
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v36 = a1->f0x20_32;
            if (v36 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v37 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v36 + 1;
                *(uint8_t *)(((char *)(v37)) + v36) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
            sub_144067160(a1, local_74 - 1);
        } else {
            v38 = a1->f0x20_32;
            if (v38 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v39 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v38 + 1;
                *(uint8_t *)(((char *)(v39)) + v38) = 10;
            }
            sub_144067160(a1, local_74 - 1);
        }
    }
L_b76:
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v40 = (struct s_14406b110_37 *)a6;
    v41 = (void *)v40->f0x38_64;
    if (v41 != NULL) {
        VCALL(v41, 4)(v41, v41 != v40);
        v40->f0x38_64 = 0;
    }
    return;
}

uint64_t class_1465a1cd0__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3)
{
    uint128_t v1;
    double v2;
    uint64_t v3;
    uint8_t local_38[16];

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a3,   &v1);
    *(uint32_u *)local_38 = v1;
    if ((int16_t)_fdtest(local_38)   < 1) {
        v2 = (double)as_f32((uint32_t)v1);
    } else {
        v2 = 0.0;
    }
    sub_1453c8340(((struct s_140008d40_0 *)(local_38)), ((void *)("%f")), v2);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = *(uint128_t *)local_38;
    *(uint128_t *)local_38 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v3);
    return v3;
}

struct class_1465a1df0 *sub_14406b5f0(uint64_t a1, struct class_1465a1df0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1df0_vtbl *)((void *)&g_1465a1df0));
    }
    return a2;
}

uint64_t class_1465a1df0__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"\"0x%04X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, (uint32_t)*(int16_u *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

struct class_1465a1dc0 *sub_14406b690(uint64_t a1, struct class_1465a1dc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1dc0_vtbl *)((void *)&g_1465a1dc0));
    }
    return a2;
}

uint64_t class_1465a1dc0__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"\"0x%04X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, *(uint16_u *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

void sub_14406b730(struct s_14406b730_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v11, *v13, *v19, *v22, *v27, *v29, *v31, *v33, *v35, *v37, *v39;
    uint32_t v2, v17, v23;
    struct s_14406b730_34 *v3;
    uint64_t v4, v9, v14, v20, v25;
    int32_t v5, v7, v10, v12, v21, v26, v28, v30, v32, v34, v36;
    int64_t v15, v16;
    struct s_14406b730_35 *v18;
    struct s_14406b730_36 *v24;
    struct s_14406b730_37 *v38;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (void *)a5;
    local_6c = a2;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v4 = *(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16);
    local_68 = v4;
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v5 = a1->f0x20_32;
            if (v5 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v6 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
        } else {
            v7 = a1->f0x20_32;
            if (v7 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v8 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = 10;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    if ((int64_t)a4 >= 1) {
        if (v2 == 0) {
            if ((local_68 >> 44) & 1) goto L_b76;
            v9 = a4 << 33;
            do {
                sub_144067160(a1, local_6c);
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = a1->f0x20_32;
                    if (v10 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v11 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v10 + 1;
                        *(uint8_t *)(((char *)(v11)) + v10) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v12 = a1->f0x20_32;
                    if (v12 < (int32_t)a1->f0x28_32) {
                        v13 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v12 + 1;
                        *(uint8_t *)(((char *)(v13)) + v12) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while (v9 != 0);
        } else {
            v14 = (uint32_t)(a4 - 1);
            *(uint64_u *)&local_60[8] = a4;
            v15 = (uint32_t)a4 & 0x7fffffff;
            v16 = 0;
            do {
                if ((local_68 >> 44) & 1) {
                    if ((int32_t)v16 >= (int32_t)a4) continue;
                    v16 = (int32_t)v16;
                    v17 = 1;
                    do {
                        v18 = (struct s_14406b730_35 *)a6;
                        *(uint64_u *)local_60 = a5;
                        v19 = (void *)v18->f0x38_64;
                        if (v19 == NULL) {
                            std__Xbad_function_call(v19);
                            __trap("bp");
                        }
                        VCALL(v19, 2)(v19, local_50, a3 + v16, local_60);
                        v20 = *(uint64_u *)local_50;
                        sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v20 == 0 ? (uint64_t)&g_14678d1bb : v20));
                        if (v14 != (uint64_t)v16) {
                            if (a1->f0x24_32 != 0) {
                                sub_140006590(a1, 44);
                            } else {
                                v21 = a1->f0x20_32;
                                if (v21 >= (int32_t)a1->f0x28_32) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v22 = (void *)a1->f0x10_64;
                                    a1->f0x20_32 = v21 + 1;
                                    *(uint8_t *)(((char *)(v22)) + v21) = 44;
                                }
                            }
                        }
                        v16 = v16 + 1;
                        if (v17 >= v2) {
                            a4 = *(uint64_u *)&local_60[8];
                            goto L_b43;
                        }
                        v17 = v17 + 1;
                    } while (v16 < v15);
                    a4 = *(uint64_u *)&local_60[8];
                } else {
                    sub_144067160(a1, local_6c);
                    if ((int32_t)v16 < (int32_t)a4) {
                        v16 = (int32_t)v16;
                        v23 = 1;
                        do {
                            v24 = (struct s_14406b730_36 *)a6;
                            *(uint64_u *)local_60 = a5;
                            v19 = (void *)v24->f0x38_64;
                            if (v19 == NULL) {
                                std__Xbad_function_call(v19);
                                __trap("bp");
                            }
                            VCALL(v19, 2)(v19, local_50, a3 + v16, local_60);
                            v25 = *(uint64_u *)local_50;
                            sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v25 == 0 ? (uint64_t)&g_14678d1bb : v25));
                            if (v14 != (uint64_t)v16) {
                                if (a1->f0x24_32 != 0) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v26 = a1->f0x20_32;
                                    if (v26 >= (int32_t)a1->f0x28_32) {
                                        sub_140006590(a1, 44);
                                    } else {
                                        v27 = (void *)a1->f0x10_64;
                                        a1->f0x20_32 = v26 + 1;
                                        *(uint8_t *)(((char *)(v27)) + v26) = 44;
                                    }
                                }
                                if (v2 != v23) {
                                    if (a1->f0x24_32 != 0) {
                                        sub_140006590(a1, 9);
                                    } else {
                                        v28 = a1->f0x20_32;
                                        if (v28 >= (int32_t)a1->f0x28_32) {
                                            sub_140006590(a1, 9);
                                        } else {
                                            v29 = (void *)a1->f0x10_64;
                                            a1->f0x20_32 = v28 + 1;
                                            *(uint8_t *)(((char *)(v29)) + v28) = 9;
                                        }
                                    }
                                }
                            }
                            v16 = v16 + 1;
                            if (v23 >= v2) {
                                a4 = *(uint64_u *)&local_60[8];
                                goto L_b43;
                            }
                            v23 = v23 + 1;
                        } while (v16 < v15);
                        a4 = *(uint64_u *)&local_60[8];
                    }
                }
            L_b43:
                if ((local_68 >> 44) & 1 || (uint64_t)(int32_t)v16 >= a4) continue;
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v30 = a1->f0x20_32;
                    if (v30 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v31 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v30 + 1;
                        *(uint8_t *)(((char *)(v31)) + v30) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v32 = a1->f0x20_32;
                    if (v32 < (int32_t)a1->f0x28_32) {
                        v33 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v32 + 1;
                        *(uint8_t *)(((char *)(v33)) + v32) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while ((int32_t)v16 < (int32_t)a4);
        }
    }
    if (!((local_68 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v34 = a1->f0x20_32;
            if (v34 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v35 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v34 + 1;
                *(uint8_t *)(((char *)(v35)) + v34) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
            sub_144067160(a1, local_6c - 1);
        } else {
            v36 = a1->f0x20_32;
            if (v36 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v37 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v36 + 1;
                *(uint8_t *)(((char *)(v37)) + v36) = 10;
            }
            sub_144067160(a1, local_6c - 1);
        }
    }
L_b76:
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v38 = (struct s_14406b730_37 *)a6;
    v39 = (void *)v38->f0x38_64;
    if (v39 != NULL) {
        VCALL(v39, 4)(v39, v39 != v38);
        v38->f0x38_64 = 0;
    }
    return;
}

struct class_1465a1d90 *sub_14406bb70(uint64_t a1, struct class_1465a1d90 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1d90_vtbl *)((void *)&g_1465a1d90));
    }
    return a2;
}

uint64_t class_1465a1d90__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"\"0x%02X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, (uint32_t)*(int8_t *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

struct class_1465a1d60 *sub_14406bc10(uint64_t a1, struct class_1465a1d60 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1d60_vtbl *)((void *)&g_1465a1d60));
    }
    return a2;
}

uint64_t class_1465a1d60__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"\"0x%02X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, *(uint8_t *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

void sub_14406bcb0(struct s_14406bcb0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v11, *v13, *v20, *v23, *v29, *v31, *v33, *v35, *v37, *v39, *v41;
    uint32_t v2, v18, v25;
    struct s_14406bcb0_34 *v3;
    uint64_t v4, v9, v14, v17, v21, v24, v27;
    int32_t v5, v7, v10, v12, v22, v28, v30, v32, v34, v36, v38;
    int64_t v15, v16;
    struct s_14406bcb0_35 *v19;
    struct s_14406bcb0_36 *v26;
    struct s_14406bcb0_37 *v40;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = (void *)a5;
    *(uint64_u *)&local_70[24] = a3;
    local_74 = a2;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v4 = *(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16);
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v5 = a1->f0x20_32;
            if (v5 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v6 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
        } else {
            v7 = a1->f0x20_32;
            if (v7 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v8 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v7 + 1;
                *(uint8_t *)(((char *)(v8)) + v7) = 10;
            }
        }
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    if ((int32_t)a4 >= 1) {
        if (v2 == 0) {
            if ((v4 >> 44) & 1) goto L_b76;
            v9 = a4 << 33;
            do {
                sub_144067160(a1, local_74);
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = a1->f0x20_32;
                    if (v10 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v11 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v10 + 1;
                        *(uint8_t *)(((char *)(v11)) + v10) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v12 = a1->f0x20_32;
                    if (v12 < (int32_t)a1->f0x28_32) {
                        v13 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v12 + 1;
                        *(uint8_t *)(((char *)(v13)) + v12) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while (v9 != 0);
        } else {
            v14 = (uint32_t)(a4 - 1);
            *(uint64_u *)&local_70[16] = a4;
            *(uint64_u *)&local_70[8] = v4;
            v15 = (uint32_t)a4 & 0x7fffffff;
            v16 = 0;
            do {
                if ((v4 >> 44) & 1) {
                    if ((int32_t)v16 >= (int32_t)a4) continue;
                    v16 = (int32_t)v16;
                    v17 = *(uint64_u *)&local_70[24] + (v16 << 2);
                    v18 = 1;
                    do {
                        v19 = (struct s_14406bcb0_35 *)a6;
                        *(uint64_u *)local_70 = a5;
                        v20 = (void *)v19->f0x38_64;
                        if (v20 == NULL) {
                            std__Xbad_function_call(v20);
                            __trap("bp");
                        }
                        VCALL(v20, 2)(v20, local_50, v17, local_70);
                        v21 = *(uint64_u *)local_50;
                        sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21));
                        if (v14 != (uint64_t)v16) {
                            if (a1->f0x24_32 != 0) {
                                sub_140006590(a1, 44);
                            } else {
                                v22 = a1->f0x20_32;
                                if (v22 >= (int32_t)a1->f0x28_32) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v23 = (void *)a1->f0x10_64;
                                    a1->f0x20_32 = v22 + 1;
                                    *(uint8_t *)(((char *)(v23)) + v22) = 44;
                                }
                            }
                        }
                        v16 = v16 + 1;
                        if (v18 >= v2) {
                            v4 = *(uint64_u *)&local_70[8];
                            a4 = *(uint64_u *)&local_70[16];
                            goto L_b43;
                        }
                        v17 = v17 + 4;
                        v18 = v18 + 1;
                    } while (v16 < v15);
                    v4 = *(uint64_u *)&local_70[8];
                    a4 = *(uint64_u *)&local_70[16];
                } else {
                    sub_144067160(a1, local_74);
                    if ((int32_t)v16 < (int32_t)a4) {
                        v16 = (int32_t)v16;
                        v24 = *(uint64_u *)&local_70[24] + (v16 << 2);
                        v25 = 1;
                        do {
                            v26 = (struct s_14406bcb0_36 *)a6;
                            *(uint64_u *)local_70 = a5;
                            v20 = (void *)v26->f0x38_64;
                            if (v20 == NULL) {
                                std__Xbad_function_call(v20);
                                __trap("bp");
                            }
                            VCALL(v20, 2)(v20, local_50, v24, local_70);
                            v27 = *(uint64_u *)local_50;
                            sub_144da7d30(a1, ((void *)("%s")), *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v27 == 0 ? (uint64_t)&g_14678d1bb : v27));
                            if (v14 != (uint64_t)v16) {
                                if (a1->f0x24_32 != 0) {
                                    sub_140006590(a1, 44);
                                } else {
                                    v28 = a1->f0x20_32;
                                    if (v28 >= (int32_t)a1->f0x28_32) {
                                        sub_140006590(a1, 44);
                                    } else {
                                        v29 = (void *)a1->f0x10_64;
                                        a1->f0x20_32 = v28 + 1;
                                        *(uint8_t *)(((char *)(v29)) + v28) = 44;
                                    }
                                }
                                if (v2 != v25) {
                                    if (a1->f0x24_32 != 0) {
                                        sub_140006590(a1, 9);
                                    } else {
                                        v30 = a1->f0x20_32;
                                        if (v30 >= (int32_t)a1->f0x28_32) {
                                            sub_140006590(a1, 9);
                                        } else {
                                            v31 = (void *)a1->f0x10_64;
                                            a1->f0x20_32 = v30 + 1;
                                            *(uint8_t *)(((char *)(v31)) + v30) = 9;
                                        }
                                    }
                                }
                            }
                            v16 = v16 + 1;
                            if (v25 >= v2) {
                                v4 = *(uint64_u *)&local_70[8];
                                a4 = *(uint64_u *)&local_70[16];
                                goto L_b43;
                            }
                            v24 = v24 + 4;
                            v25 = v25 + 1;
                        } while (v16 < v15);
                        v4 = *(uint64_u *)&local_70[8];
                        a4 = *(uint64_u *)&local_70[16];
                    }
                }
            L_b43:
                if ((v4 >> 44) & 1 || (uint64_t)(int32_t)v16 >= a4) continue;
                if (a1->f0x24_32 != 0) {
                    sub_140006590(a1, 13);
                } else {
                    v32 = a1->f0x20_32;
                    if (v32 >= (int32_t)a1->f0x28_32) {
                        sub_140006590(a1, 13);
                    } else {
                        v33 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v32 + 1;
                        *(uint8_t *)(((char *)(v33)) + v32) = 13;
                    }
                }
                if (a1->f0x24_32 == 0) {
                    v34 = a1->f0x20_32;
                    if (v34 < (int32_t)a1->f0x28_32) {
                        v35 = (void *)a1->f0x10_64;
                        a1->f0x20_32 = v34 + 1;
                        *(uint8_t *)(((char *)(v35)) + v34) = 10;
                        continue;
                    }
                }
                sub_140006590(a1, 10);
            } while ((int32_t)v16 < (int32_t)a4);
        }
    }
    if (!((v4 >> 44) & 1)) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v36 = a1->f0x20_32;
            if (v36 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v37 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v36 + 1;
                *(uint8_t *)(((char *)(v37)) + v36) = 13;
            }
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 10);
            sub_144067160(a1, local_74 - 1);
        } else {
            v38 = a1->f0x20_32;
            if (v38 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 10);
            } else {
                v39 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v38 + 1;
                *(uint8_t *)(((char *)(v39)) + v38) = 10;
            }
            sub_144067160(a1, local_74 - 1);
        }
    }
L_b76:
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v40 = (struct s_14406bcb0_37 *)a6;
    v41 = (void *)v40->f0x38_64;
    if (v41 != NULL) {
        VCALL(v41, 4)(v41, v41 != v40);
        v40->f0x38_64 = 0;
    }
    return;
}

struct class_1465a1d30 *sub_14406c110(uint64_t a1, struct class_1465a1d30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a1d30_vtbl *)((void *)&g_1465a1d30));
    }
    return a2;
}

uint64_t class_1465a1d30__vf2(uint64_t a1, struct s_1403c9020_0 *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        v2 = (void *)"%d";
    } else {
        v2 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"\"0x%08X\"");
    }
    sub_1453c8340(((struct s_140008d40_0 *)(&local_28)), v2, *(uint32_u *)a3);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = local_28;
    local_28 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v3);
    return v3;
}

void sub_14406c1b0(struct class_1465a0420 *a1)
{
    struct s_14406c1b0_32 *v1;
    int32_t v2;
    void *v3, *v6;
    uint32_t v4, v7, v8;
    uint64_t v5, v9, v10;

    v1 = (struct s_14406c1b0_32 *)a1->f0x8_64;
    if (v1->f0x24_32 != 0) {
        sub_140006590(v1, 123);
    } else {
        v2 = v1->f0x20_32;
        if (v2 >= (int32_t)v1->f0x28_32) {
            sub_140006590(v1, 123);
        } else {
            v3 = (void *)v1->f0x10_64;
            v1->f0x20_32 = v2 + 1;
            *(uint8_t *)(((char *)(v3)) + v2) = 123;
        }
    }
    v4 = a1->f0x34_32;
    if (v4 != a1->f0x30_32) {
        v5 = v4;
        v6 = (void *)a1->f0x38_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x34_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x38_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x38_64 = (uint64_t)v6;
        a1->f0x30_32 = v7;
        v5 = a1->f0x34_32;
    }
    a1->f0x34_32 = v5 + 1;
    v10 = ((uint64_t)(uint32_t)v5 << 4) + (uint64_t)v6;
    if (v6 != NULL) {
        *(uint64_u *)v10 = 0;
        *(uint64_u *)(v10 + 8) = 0xffffffff00000000;
    }
    *(uint8_t *)(v10 + 8) = 1;
    return;
}

void sub_14406c280(struct class_1465a0420 *a1, void *a2)
{
    struct s_14406c280_32 *v1, *v11, *v14;
    int32_t v2, v12, v15;
    void *v3, *v6, *v13, *v16;
    uint32_t v4, v7, v8;
    uint64_t v5, v9, v10;

    v1 = (struct s_14406c280_32 *)a1->f0x8_64;
    if (v1->f0x24_32 != 0) {
        sub_140006590(v1, 91);
    } else {
        v2 = v1->f0x20_32;
        if (v2 >= (int32_t)v1->f0x28_32) {
            sub_140006590(v1, 91);
        } else {
            v3 = (void *)v1->f0x10_64;
            v1->f0x20_32 = v2 + 1;
            *(uint8_t *)(((char *)(v3)) + v2) = 91;
        }
    }
    v4 = a1->f0x34_32;
    if (v4 != a1->f0x30_32) {
        v5 = v4;
        v6 = (void *)a1->f0x38_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x34_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x38_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x38_64 = (uint64_t)v6;
        a1->f0x30_32 = v7;
        v5 = a1->f0x34_32;
    }
    a1->f0x34_32 = v5 + 1;
    v10 = ((uint64_t)(uint32_t)v5 << 4) + (uint64_t)v6;
    if (v6 != NULL) {
        *(ptr_u *)v10 = a2;
        *(uint64_u *)(v10 + 8) = 0xffffffff00000000;
    }
    *(uint8_t *)(v10 + 8) = 0;
    if ((a1->f0x25_8 & 0x10) != 0) {
        return;
    }
    v11 = (struct s_14406c280_32 *)a1->f0x8_64;
    if (v11->f0x24_32 != 0) {
        sub_140006590(v11, 13);
    } else {
        v12 = v11->f0x20_32;
        if (v12 >= (int32_t)v11->f0x28_32) {
            sub_140006590(v11, 13);
        } else {
            v13 = (void *)v11->f0x10_64;
            v11->f0x20_32 = v12 + 1;
            *(uint8_t *)(((char *)(v13)) + v12) = 13;
        }
    }
    v14 = (struct s_14406c280_32 *)a1->f0x8_64;
    if (v14->f0x24_32 == 0) {
        v15 = v14->f0x20_32;
        if (v15 < (int32_t)v14->f0x28_32) {
            v16 = (void *)v14->f0x10_64;
            v14->f0x20_32 = v15 + 1;
            *(uint8_t *)(((char *)(v16)) + v15) = 10;
            sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32); return;
        }
    }
    sub_140006590(v14, 10);
    sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32); return;
}

void sub_14406c3d0(struct s_14406c3d0_0 *a1, struct s_14406c3d0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v16, v19, v20, v22, v25, v26, v29, v30;
    uint64_t v2, v6, v7, v12, v14, v15, v17, v18, v23, v24, v36, v41, v55, v69, v71;
    void *v3, *v21, *v27, *v28, *v31, *v40, *v45, *v49, *v52, *v58, *v61, *v64, *v67, *v72, *v73;
    uint16_t v8;
    int8_t v9, v32, v34, v42;
    struct s_14406c3d0_32 *v10, *v11, *v13;
    bool v33;
    struct s_14406c3d0_33 *v35, *v38, *v43, *v47, *v50, *v56, *v59, *v62, *v65, *v68;
    int32_t v37, v39, v44, v46, v48, v51, v57, v60, v63, v66, v70;
    int64_t v53;
    struct s_14406c3d0_34 *v54;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[256];

    v1 = a1->f0x34_32;
    if (v1 != a1->f0x30_32) {
        v2 = v1;
        v3 = (void *)a1->f0x38_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x34_32;
        if (v5 == 0) {
        } else {
            memcpy(v3, ((void *)(a1->f0x38_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x38_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x30_32 = v4;
        v2 = a1->f0x34_32;
    }
    a1->f0x34_32 = v2 + 1;
    v7 = ((uint64_t)(uint32_t)v2 << 4) + (uint64_t)v3;
    if (v3 != NULL) {
        *(ptr_u *)v7 = a2;
        *(uint64_u *)(v7 + 8) = 0xffffffff00000000;
    }
    *(uint8_t *)(v7 + 8) = 1;
    *(uint8_t *)(v7 + 10) = a4;
    local_148 = (uint64_t)local_140;
    *(uint64_u *)local_150 = 32;
    v8 = a2->f0x10_16;
    if (v8 == 0) {
        v9 = a3;
        v10 = NULL;
    } else {
        local_168 = (uint64_t)a2;
        v11 = (struct s_14406c3d0_32 *)a2->f0x8_64;
        local_160 = (uint64_t)a1;
        v12 = *(uint64_u *)_stricmp;
        local_169 = a3;
        local_158 = v7;
        v10 = NULL;
        v13 = v11;
        v14 = (uint64_t)((uint32_t)v8 << 3) * 3;
        do {
            v15 = v11->f0x0_64;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v12))(v15 == 0 ? (uint64_t)"value" : v15, "value")   == 0) {
                v10 = v11;
                goto continue_b22;
            }
            v16 = *(uint32_u *)&local_150[4];
            if (__builtin_expect(!!(v16 != *(uint32_u *)local_150), 1)) {
                v17 = v16;
                v18 = local_148;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                if (v19 < 33) {
                    v20 = v16;
                    v18 = (uint64_t)local_140;
                } else {
                    v18 = sub_144d9c140(8, (uint64_t)v19 << 3);
                    v20 = *(uint32_u *)&local_150[4];
                }
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    memcpy(((void *)(v18)), ((void *)(local_148)), (uint64_t)v20 << 3);
                }
                v21 = (void *)local_148;
                if (((v21 == NULL) | ((void *)local_140 == v21)) == 0) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
                local_148 = v18;
                *(uint32_u *)local_150 = v19;
                v17 = *(uint32_u *)&local_150[4];
            }
            *(uint32_u *)&local_150[4] = v17 + 1;
            *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v13;
        continue_b22:
            v11 = ((struct s_141d275c0_0 *)(((char *)((void *)v11)) + 24));
            v13 = ((struct s_141d275c0_0 *)(((char *)((void *)v13)) + 24));
            v14 = v14 - 24;
        } while (v14 != 0);
        if (v10 == NULL) {
            v7 = local_158;
            v9 = local_169;
            a1 = (struct s_14406c3d0_0 *)local_160;
            a2 = (struct s_14406c3d0_1 *)local_168;
            v10 = NULL;
        } else {
            v22 = *(uint32_u *)&local_150[4];
            v9 = local_169;
            a2 = (struct s_14406c3d0_1 *)local_168;
            v7 = local_158;
            a1 = (struct s_14406c3d0_0 *)local_160;
            if (v22 == 0) {
                *(uint8_t *)(v7 + 9) = 1;
            } else {
                if (v22 != *(uint32_u *)local_150) {
                    v23 = v22;
                    v24 = local_148;
                } else {
                    v25 = (v22 == 1 ? v22 : v22 >> 1) + v22;
                    if (v25 < 33) {
                        v26 = v22;
                        v24 = (uint64_t)local_140;
                        v27 = (void *)local_148;
                        memcpy(((void *)(v24)), v27, (uint64_t)v26 << 3);
                        v28 = (void *)local_148;
                    } else {
                        v24 = sub_144d9c140(8, (uint64_t)v25 << 3);
                        v29 = *(uint32_u *)&local_150[4];
                        v28 = (void *)local_148;
                        if (v29 != 0) {
                            v30 = v29;
                            memcpy(((void *)(v24)), v28, (uint64_t)v30 << 3);
                            v28 = (void *)local_148;
                        }
                    }
                    if (((v28 == NULL) | ((void *)local_140 == v28)) == 0) {
                        sub_144d9c130(((uint64_t)(v28)));
                    }
                    local_148 = v24;
                    *(uint32_u *)local_150 = v25;
                    v23 = *(uint32_u *)&local_150[4];
                    a2 = (struct s_14406c3d0_1 *)local_168;
                }
                *(uint32_u *)&local_150[4] = v23 + 1;
                *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = v10;
            }
        }
    }
    v31 = (void *)(v7 + 10);
    v32 = *(uint8_t *)v31;
    v33 = *(uint32_u *)&local_150[4] == 0;
    if ((v33 & v32) != 1) {
        v34 = *(uint8_t *)(v7 + 9);
        if (__builtin_expect(!!(((v34 | v9) & 1) == 0), 0)) {
            if (v32 != 0) {
                *(uint8_t *)(v7 + 11) = 0;
                goto L_b47;
            }
            *(uint8_t *)(v7 + 11) = v33;
            if (!v33) goto L_b47;
            v35 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v35->f0x24_32 != 0) {
                sub_140006590(v35, 123);
                v36 = __clobbered_rdx;
            } else {
                v37 = v35->f0x20_32;
                if (v37 >= (int32_t)v35->f0x28_32) {
                    sub_140006590(v35, 123);
                    v36 = __clobbered_rdx;
                } else {
                    v36 = v35->f0x10_64;
                    v35->f0x20_32 = v37 + 1;
                    *(uint8_t *)(v36 + v37) = 123;
                }
            }
            v38 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v38->f0x24_32 == 0) {
                v39 = v38->f0x20_32;
                if (v39 < (int32_t)v38->f0x28_32) {
                    v40 = (void *)v38->f0x10_64;
                    v38->f0x20_32 = v39 + 1;
                    *(uint8_t *)(((char *)(v40)) + v39) = 125;
                    goto L_b101;
                }
            }
            v41 = (v36 & 0xffffffffffffff00) | 125;
            sub_140006590(v38, v41);
            goto L_b101;
        }
        v42 = v34;
    } else {
        *(uint8_t *)(v7 + 9) = 1;
        v42 = 1;
    }
    *(uint8_t *)(v7 + 11) = 0;
    if (((v32 | ~v42) & 1) == 0) {
        sub_14406c9a0(a1, v10);
        goto L_b101;
    }
L_b47:
    v43 = (struct s_14406c3d0_33 *)a1->f0x8_64;
    if (v43->f0x24_32 != 0) {
        sub_140006590(v43, 123);
    } else {
        v44 = v43->f0x20_32;
        if (v44 >= (int32_t)v43->f0x28_32) {
            sub_140006590(v43, 123);
        } else {
            v45 = (void *)v43->f0x10_64;
            v43->f0x20_32 = v44 + 1;
            *(uint8_t *)(((char *)(v45)) + v44) = 123;
        }
    }
    v46 = *(uint32_u *)&local_150[4];
    if ((a1->f0x25_8 & 0x10) == 0) {
        v47 = (struct s_14406c3d0_33 *)a1->f0x8_64;
        if (v47->f0x24_32 != 0) {
            sub_140006590(v47, 13);
        } else {
            v48 = v47->f0x20_32;
            if (v48 >= (int32_t)v47->f0x28_32) {
                sub_140006590(v47, 13);
            } else {
                v49 = (void *)v47->f0x10_64;
                v47->f0x20_32 = v48 + 1;
                *(uint8_t *)(((char *)(v49)) + v48) = 13;
            }
        }
        v50 = (struct s_14406c3d0_33 *)a1->f0x8_64;
        if (v50->f0x24_32 != 0) {
            sub_140006590(v50, 10);
            sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32);
        } else {
            v51 = v50->f0x20_32;
            if (v51 >= (int32_t)v50->f0x28_32) {
                sub_140006590(v50, 10);
            } else {
                v52 = (void *)v50->f0x10_64;
                v50->f0x20_32 = v51 + 1;
                *(uint8_t *)(((char *)(v52)) + v51) = 10;
            }
            sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32);
        }
    }
    if (__builtin_expect(!!(v46 >= 1), 1)) {
        v53 = 0;
        do {
            v54 = ((struct s_141d275c0_0 *)(*(ptr_u *)(local_148 + (v53 << 3))));
            v55 = v54->f0x0_64;
            if (v55 != 0) {
                sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("\"$%s\":")), v55);
                if ((a1->f0x20_64 & 0x100000000000) == 0) {
                    v56 = (struct s_14406c3d0_33 *)a1->f0x8_64;
                    if (v56->f0x24_32 != 0) {
                        sub_140006590(v56, 32);
                    } else {
                        v57 = v56->f0x20_32;
                        if (v57 >= (int32_t)v56->f0x28_32) {
                            sub_140006590(v56, 32);
                        } else {
                            v58 = (void *)v56->f0x10_64;
                            v56->f0x20_32 = v57 + 1;
                            *(uint8_t *)(((char *)(v58)) + v57) = 32;
                        }
                    }
                }
            }
            sub_14406c9a0(a1, v54);
            if (((v53 < (int64_t)((uint64_t)a2->f0x10_16 - 1)) | v9) == 0 && *(uint8_t *)v31 != 1) goto continue_b85;
            v59 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v59->f0x24_32 != 0) {
                sub_140006590(v59, 44);
            } else {
                v60 = v59->f0x20_32;
                if (v60 >= (int32_t)v59->f0x28_32) {
                    sub_140006590(v59, 44);
                } else {
                    v61 = (void *)v59->f0x10_64;
                    v59->f0x20_32 = v60 + 1;
                    *(uint8_t *)(((char *)(v61)) + v60) = 44;
                }
            }
            if ((a1->f0x20_64 & 0x100000000000) != 0) goto continue_b85;
            v62 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v62->f0x24_32 != 0) {
                sub_140006590(v62, 13);
            } else {
                v63 = v62->f0x20_32;
                if (v63 >= (int32_t)v62->f0x28_32) {
                    sub_140006590(v62, 13);
                } else {
                    v64 = (void *)v62->f0x10_64;
                    v62->f0x20_32 = v63 + 1;
                    *(uint8_t *)(((char *)(v64)) + v63) = 13;
                }
            }
            v65 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v65->f0x24_32 != 0) {
                sub_140006590(v65, 10);
                sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32);
            } else {
                v66 = v65->f0x20_32;
                if (v66 >= (int32_t)v65->f0x28_32) {
                    sub_140006590(v65, 10);
                } else {
                    v67 = (void *)v65->f0x10_64;
                    v65->f0x20_32 = v66 + 1;
                    *(uint8_t *)(((char *)(v67)) + v66) = 10;
                }
                sub_144067160(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x34_32);
            }
        continue_b85:
            v53 = v53 + 1;
        } while ((uint32_t)v46 != (uint64_t)v53);
    }
    if (*(uint8_t *)v31 != 0) {
        sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("\"$data\":")));
        if ((a1->f0x20_64 & 0x100000000000) == 0) {
            v68 = (struct s_14406c3d0_33 *)a1->f0x8_64;
            if (v68->f0x24_32 != 0) {
                v69 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                sub_140006590(v68, v69);
            } else {
                v70 = v68->f0x20_32;
                if (v70 >= (int32_t)v68->f0x28_32) {
                    v71 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                    sub_140006590(v68, v71);
                } else {
                    v72 = (void *)v68->f0x10_64;
                    v68->f0x20_32 = v70 + 1;
                    *(uint8_t *)(((char *)(v72)) + v70) = 32;
                }
            }
        }
    }
L_b101:
    *(uint32_u *)&local_150[4] = 0;
    v73 = (void *)local_148;
    if (((v73 == NULL) | ((void *)local_140 == v73)) == 0) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    return;
}

void sub_14406c9a0(struct s_14406c9a0_0 *a1, struct s_14406c9a0_1 *a2)
{
    void *v1, *v16, *v20;
    bool v2, v7;
    uint8_t v3, v4, v6, v8, v11, v13;
    int64_t v5, v9, v10, v12, v17;
    struct s_14406c9a0_32 *v14, *v18;
    int32_t v15, v19;
    uint8_t local_b8[48];
    uint64_t local_88;

    if (a2->f0x10_8 == 2) {
        local_88 = a2->f0x8_64;
        if ((int16_t)_dtest(&local_88)   >= 1) {
            sub_14406a4e0(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("0.0")), 3, 0);
            return;
        }
    }
    v1 = (void *)sub_141d275c0(a2, &local_88, 64, 1, 0);
    v2 = v1 == NULL;
    if (v2) {
        if (__builtin_expect(!!(a2->f0x10_8 != 0), 1)) {
            v3 = 0;
            goto L_b25;
        }
        v4 = 0;
    } else {
        v5 = strlen(v1);
        v6 = a2->f0x10_8;
        if (!((int32_t)v5 < 2)) {
            if (*(uint8_t *)v1 != 48) {
                *(uint32_u *)&local_b8[44] = 0;
            } else {
                *(uint32_u *)&local_b8[44] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v1)) + 1) == 120);
            }
            v4 = 1;
            v8 = v6 == 0;
            v9 = (uint32_t)v5 & 0x7fffffff;
        } else {
            v7 = v6 == 0;
            v8 = v7;
            v4 = (uint32_t)v5 != 0;
            if ((uint32_t)v5 != 1) {
                if (v7) goto L_b16;
                v3 = 0;
                goto L_b25;
            }
            *(uint32_u *)&local_b8[44] = 0;
            v9 = 1;
        }
        v10 = 0;
        do {
            v4 = v4 & (uint8_t)sub_14406cbc0((uint32_t)*(int8_t *)(local_b8 + v10 + 48));
            v10 = v10 + 1;
        } while (v9 != v10);
        if (v8 == 0) {
            if (*(uint8_t *)&local_b8[44] != 0) {
                v3 = v4 ^ 1;
                goto L_b25;
            }
            v11 = 0;
            sub_14406a4e0(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb)), 0xffffffff, v11);
            goto L_b26;
        }
    }
L_b16:
    v12 = a2->f0x0_64;
    if ((uint32_t)strcmp(((void *)(v12 != 0 ? v12 : (uint64_t)"value")), ((void *)("type"))) != 0) {
        v13 = v4 ^ 1;
        sub_14406a4e0(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb)), 0xffffffff, v13);
        goto L_b26;
    }
    if ((a1->f0x25_8 & 8) != 0) {
        v14 = (struct s_14406c9a0_32 *)a1->f0x8_64;
        if (v14->f0x24_32 != 0) {
            sub_140006590(v14, 34);
        } else {
            v15 = v14->f0x20_32;
            if (v15 >= (int32_t)v14->f0x28_32) {
                sub_140006590(v14, 34);
            } else {
                v16 = (void *)v14->f0x10_64;
                v14->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 34;
            }
        }
        v17 = sub_144fc1290(30, v1);
        sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("0x%08x")), (uint32_t)v17);
        v18 = (struct s_14406c9a0_32 *)a1->f0x8_64;
        if (v18->f0x24_32 == 0) {
            v19 = v18->f0x20_32;
            if (v19 < (int32_t)v18->f0x28_32) {
                v20 = (void *)v18->f0x10_64;
                v18->f0x20_32 = v19 + 1;
                *(uint8_t *)(((char *)(v20)) + v19) = 34;
                goto L_b26;
            }
        }
        sub_140006590(v18, 34);
        goto L_b26;
    }
    v3 = v4 ^ 1;
L_b25:
    sub_14406a4e0(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb)), 0xffffffff, v3);
L_b26:
    if ((((void *)v1 == &local_88) | v2) != 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    return;
}

int8_t sub_14406cbc0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return (*(uint8_t *)(g_1465a0350 + a1) & 8) >> 3;
}

void class_1465a0420::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465a0420_vtbl *)((void *)&g_1465a0420));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return;
}
