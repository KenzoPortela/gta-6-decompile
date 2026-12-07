#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/network/network_140b44990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fc30.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

struct class_14655f2f0 *class_14655f2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14655f2f0::vf2()
{
    sub_143ed26a0(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))class_14655f210__vf2)()));
}

struct class_14655f2f0 *class_14655f2f0::vf3()
{
    struct class_14655f2f0 *v1;

    v1 = (struct class_14655f2f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 16);
    if (v1 != NULL) {
        ((struct class_14655f210 *)((struct class_14655f210 *)v1))->ctor_2(((struct class_14655f210 *)(this)));
        v1->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
        sub_143ed2230(((struct s_140b44990_0 *)(((char *)((void *)v1)) + 104)), ((struct s_143ed2230_1 *)(((char *)((void *)this)) + 104)));
        v1->f0x80_16 = this->f0x80_16;
        v1->f0x82_8 = this->f0x82_8;
    }
    return v1;
}

int8_t class_14655f2f0::vf5()
{
    uint16_t v1;
    uint8_t v2;
    struct s_143ed1670_32 *v3;
    uint64_t v4, v5, v6;
    void *v7;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_143ed1670_32 *)this->f0x68_64;
        v4 = sub_143ed1e70(((void *)(v3->f0x0_64)), v3->f0x8_16);
        if ((uint8_t)v4 == 0) {
            v2 = 0;
        } else {
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            v7 = ((char *)((void *)v3)) + 32;
            for (;;) {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v4 = sub_143ed1e70(((void *)(*(uint64_u *)(((char *)(v7)) - 8))), *(uint16_u *)v7);
                v6 = v6 + 1;
                if ((uint8_t)v4 == 0) break;
                v7 = ((char *)(v7)) + 24;
            }
            v2 = v6 >= v1;
        }
    }
    return v2;
}

int32_t class_14655f2f0::vf8(uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint16_t v1, v6;
    uint64_t v2, v4, v8, v9;
    void *v3, *v5, *v7;
    struct s_143ed16e0_32 *v10;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x68_64;
        v4 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v5 = ((char *)(v3)) + v4 * 24;
            v6 = *(uint16_u *)(((char *)(v5)) + 8);
            if (v6 == 0) goto continue_143ed1751;
            v7 = *(ptr_u *)v5;
            v8 = (uint64_t)v6 * 56;
            v9 = 0;
            do {
                v10 = ((struct s_14080a080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (sub_1447ac400(((void *)(v10->f0x60_64)), v10->f0x68_16, a2, a3) != 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v9 = v9 + 56;
            } while (v8 != v9);
        continue_143ed1751:
            v4 = v4 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
        } while (v4 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t class_14655f2f0::vf9(uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint16_t v1, v5;
    void *v2, *v4, *v7;
    uint64_t v3, v8, v9;
    struct s_143ed1780_32 *v6;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 6;
    }
    v2 = (void *)this->f0x68_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 24;
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            v6 = (struct s_143ed1780_32 *)(uint64_t)v5;
            goto continue_b7;
        }
        v7 = *(ptr_u *)v4;
        v8 = (uint64_t)v5 * 56;
        v9 = 0;
        do {
            v6 = ((struct s_14080a080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v6 != NULL) {
                v6 = (struct s_143ed1780_32 *)sub_1447ac3d0(((void *)(v6->f0x60_64)), v6->f0x68_16, a2, a3);
                if ((uint8_t)(uint64_t)v6 != 6) {
                    return (uint64_t)v6;
                }
            }
            v9 = v9 + 56;
        } while (v8 != v9);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != v1);
    return ((uint64_t)v6 & 0xffffffffffffff00) | 6;
}

int32_t class_14655f2f0::vf10(fn_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t r14;
    uint16_t v1, v5, v11;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15;

    v1 = this->f0x70_16;
    if (v1 == 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    } else if (a4 == 0) {
        v3 = 0;
        v2 = 0;
        do {
            v4 = v3 * 24;
            v5 = *(uint16_u *)(this->f0x68_64 + v4 + 8);
            if (v5 == 0) goto continue_b13;
            v6 = (uint64_t)v5 * 56;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(this->f0x68_64 + v4) + v7;
                if ((uint8_t)a2(*(uint64_u *)v8, *(uint32_u *)(v8 + 40), *(uint32_u *)(v8 + 44), *(uint32_u *)(v8 + 48), a3)   == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v7 = v7 + 56;
            } while (v6 != v7);
        continue_b13:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 >= v1);
        } while (v3 != v1);
    } else {
        v9 = 0;
        v2 = 0;
        do {
            v10 = v9 * 24;
            v11 = *(uint16_u *)(this->f0x68_64 + v10 + 8);
            if (v11 == 0) goto continue_b7;
            v12 = (uint64_t)v11 * 56;
            v13 = 0;
            do {
                v14 = *(uint64_u *)(this->f0x68_64 + v10) + v13;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    if ((uint8_t)a2(v15, *(uint32_u *)(v14 + 40), *(uint32_u *)(v14 + 44), *(uint32_u *)(v14 + 48), a3)   == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v13 = v13 + 56;
            } while (v12 != v13);
        continue_b7:
            v9 = v9 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 >= v1);
        } while (v9 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t class_14655f2f0__vf11(void)
{
    return (uint64_t)&g_1498fb070;
}

void class_14655f2f0::vf12()
{
    sub_143ed1a80(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)), ((struct s_143ed1af0_1 *)(this->f0x18_64))); return;
}

int32_t class_14655f2f0::vf13()
{
    uint64_t v1, v5, v9;
    uint16_t v2, v7;
    uint32_t v3;
    void *v4, *v6;
    struct s_143ed19d0_0 *v8;
    uint32_t local_3c;

    v1 = sub_140eac820(((struct class_14655f210 *)(this)));
    v2 = this->f0x70_16;
    v3 = v1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)this->f0x68_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5 * 24;
        v7 = *(uint16_u *)(((char *)(v6)) + 8);
        if (v7 == 0) goto continue_b5;
        v8 = ((struct s_143ed19d0_0 *)(*(ptr_u *)v6));
        v9 = v7;
        do {
            local_3c = (uint32_t)sub_143ed19d0(v8);
            v3 = (uint32_t)sub_1407e0400(v3, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
            v8 = ((struct s_143ed19d0_0 *)(((char *)((void *)v8)) + 56));
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b5:
        v5 = v5 + 1;
    } while (v5 != v2);
    return v3;
}

int32_t sub_143ed19d0(struct s_143ed19d0_0 *a1)
{
    struct s_143ed19d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_143ed19d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_14 = v1->f0x2c_32;
        v2 = (uint32_t)sub_1407e0400(0, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = sub_1407e0400(v2, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 40)), 4);
    v4 = sub_1407e0400((uint32_t)v3, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 44)), 4);
    v5 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 48)), 4);
    local_18 = (uint32_t)sub_143ed1a60(((struct s_1453de3f0_1 *)(a1->f0x10_64)), a1->f0x18_16);
    return sub_1407e0400((uint32_t)v5, ((struct s_1453de3f0_1 *)(&local_18)), 4);
}

int32_t sub_143ed1a60(struct s_1453de3f0_1 *a1, uint16_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_1407e0400(0, a1, (uint32_t)a2 << 4);
}

void sub_143ed1a80(struct s_143ed1a80_0 *a1, struct s_143ed1af0_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 24;
        v4 = *(uint16_u *)(a1->f0x0_64 + v3 + 8);
        if (v4 == 0) goto continue_b5;
        v5 = (uint64_t)v4 * 56;
        v6 = 0;
        do {
            sub_143ed1af0(((struct s_14001b020_1 *)(*(uint64_u *)(a1->f0x0_64 + v3) + v6)), a2);
            v6 = v6 + 56;
        } while (v5 != v6);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_143ed1af0(struct s_143ed1af0_0 *a1, struct s_143ed1af0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v7;
    struct s_143ed1af0_32 *v4;
    int32_t v5;
    struct s_143ed1af0_33 *v6;
    struct s_143ed1af0_34 *v8;

    if (a2 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v2 = a2->f0x88_32;
    if (v2 == 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v3 = a1->f0x8_32;
    v4 = ((struct s_143ed1af0_32 *)(*(ptr_u *)(a2->f0x80_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    while (v4->f0x0_32 != v3) {
        v4 = (struct s_143ed1af0_32 *)v4->f0x8_64;
        if (v4 == NULL) {
            v1 = 0;
            a1->f0x0_64 = v1;
            return;
        }
    }
    v5 = v4->f0x4_32;
    if (v5 < 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v6 = ((struct s_140080c20_0 *)(*(ptr_u *)(a2->f0x70_64 + ((int64_t)v5 << 4))));
    if (v6 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v7 = v6->f0x50_32;
    if (v7 == 0) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    v8 = ((struct s_143ed1af0_34 *)(*(ptr_u *)(v6->f0x48_64 + ((uint64_t)(v3 % v7) << 3))));
    if (v8 == NULL) {
        v1 = 0;
        a1->f0x0_64 = v1;
        return;
    }
    while (v8->f0x0_32 != v3) {
        v8 = (struct s_143ed1af0_34 *)v8->f0x10_64;
        if (v8 == NULL) {
            v1 = 0;
            a1->f0x0_64 = v1;
            return;
        }
    }
    v1 = v8->f0x8_64;
    a1->f0x0_64 = v1;
    return;
}

void sub_143ed1b90(struct s_143ed1b90_0 *a1, uint128_t a2)
{
    uint128_t v1, v20, v24, v25, v26;
    uint32_t v2, v6, v7;
    struct s_143ed1b90_32 *v3;
    int32_t v4, v5, v9, v10, v27, v28;
    float v8, v12, v15, v17, v21, v22, v23;
    uint64_t v11, v19;
    void *v13, *v14, *v16;
    bool v18;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[44];

    v1 = VCALL(a1, 4)(a1);
    v2 = *(uint32_u *)&g_1498fb044;
    *(uint64_u *)local_e8 = a1->f0x40_64;
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_e8[40] = v2;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_e8)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
    v4 = *(uint32_u *)&local_e8[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= v5) | (v4 < *(int32_u *)&local_e8[16])) != 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1498fb048;
    v7 = *(uint32_u *)&g_1498fb04c;
    v8 = 1.0f / as_f32((uint32_t)v1);
    v9 = v4;
    v10 = v5;
    do {
        v11 = v3->f0x20_64;
        if (v11 == 1 || v11 == 0xffffffffffffffe0 - (uint64_t)v3) break;
        v12 = as_f32((uint32_t)a2) * v8;
        v13 = ((char *)((void *)v3)) + 32 + v11 + (uint64_t)(uint32_t)((int32_t)(v9 + *(uint32_u *)&local_e8[12]) % v10) * 80;
        v14 = ((char *)(v13)) + 72;
        v15 = *(float_u *)v14;
        v16 = ((char *)(v13)) + 76;
        v17 = *(float_u *)v16;
        if (!(v17 > v15)) {
            if (!(v15 > v17)) {
                v18 = f32_unordered(v15, v12);
                if (f32_lessgreater(v15, v12) || v18) goto L_b20;
                goto L_143ed1d13;
            }
            if (v17 >= v12) goto L_143ed1d13;
        } else if (!(v17 >= v12)) goto L_b20;
        if (!(v12 >= v15)) goto L_b20;
    L_143ed1d13:
        sub_144debac0(&local_f0, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v13)), v6))));
        v19 = sub_144f21480(((struct s_140003a10_33 *)(local_f0)), 0);
        sub_144debac0(&local_f8, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v13)), v7))));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_f8,   &v20);
        v21 = *(float_u *)v14;
        v22 = *(float_u *)v16;
        v23 = f32_fma(as_f32((uint32_t)v20), v22 - v21, v21);
        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v21), (uint128_t)as_u32(v23 + as_f32((uint32_t)v20)), (uint128_t)as_u32(v23));
        v25 = insert128(v24, as_u32(as_f32((uint32_t)v24) - f32_round_floor(as_f32((uint32_t)v24))), 0, 32);
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), v25, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v24)), 0, 32), v25, v24));
        if ((uint8_t)v19 == 0) {
            if (v22 >= v21) {
                v26 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v26)), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(v22));
            } else if (as_f32((uint32_t)v26) >= v21) {
                v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 <= v12), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v12 <= v22), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(v22)), (uint128_t)as_u32(v22));
            } else {
                v26 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v12 <= v22), 0, 32), v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= v12), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(v21)), (uint128_t)as_u32(v21));
            }
        }
        a2 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v1)), 0, 32);
    L_b20:
        sub_14549f490(((struct s_14549f490_0 *)(local_e8)));
        v27 = *(uint32_u *)&local_e8[8];
        if (v27 < *(int32_u *)&local_e8[16]) break;
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
        v28 = v3->f0x1c_32 & 0x7fffffff;
        v9 = v27;
        v10 = v28;
    } while (v9 < v10);
    return;
}

int8_t sub_143ed1e70(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a2 == 0) {
        return 1;
    }
    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1 - 1;
    v3 = 0;
    v4 = ((char *)(a1)) + 56;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(uint64_u *)v4 == 0) break;
        v4 = ((char *)(v4)) + 56;
    }
    return v3 >= v1;
}

struct class_14655f210 *class_14655f210::ctor_2(struct class_14655f210 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v10, v11, v14, v15, v16, v20, v21, v22, v25, v26, v29, v30, v31;
    void *v3, *v9, *v13, *v17, *v18, *v24, *v28, *v32, *v33;
    struct s_143ed1eb0_32 *v4;
    uint32_t v8, v12, v23, v27;
    struct s_143ed1eb0_33 *v19;
    struct s_143ed1eb0_34 *v34;
    uint32_t v35;
    uint64_t local_58;

    v1 = __undef64();
    v2 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    v3 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    this->f0x20_32 = a2->f0x20_32;
    if ((int8_t)a2->f0x37_8 < 0) {
        *(uint128_u *)v3 = *(uint128_u *)&a2->f0x28_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), ((void *)(a2->f0x28_64)), a2->f0x30_16);
    }
    this->f0x3c_8 = a2->f0x3c_8;
    sub_144f9fc30(((char *)((void *)this)) + 64);
    sub_144e774f0(((char *)((void *)this)) + 72);
    this->f0x58_64 = a2->f0x58_64;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 != 1), 0)) {
        v4 = (struct s_143ed1eb0_32 *)sub_144d9c140(8, 48);
    } else {
        v5 = *(uint64_u *)&g_149e4ff20;
        v6 = (v5 + 7) & 0xfffffffffffffff8;
        v7 = v6 - v5;
        if (__builtin_expect(!!(v6 + 48 > *(uint64_u *)&g_149e4ff28), 0)) {
            __trap("bp");
        }
        v4 = (struct s_143ed1eb0_32 *)(v6 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v8 = *(uint32_u *)&g_149e4ff10;
        v9 = *(ptr_u *)&g_149e4ff08;
        v10 = v7 + 48;
        if (__builtin_expect(!!((uint32_t)v8 != *(uint32_u *)&g_149e4ff14), 0)) {
            v11 = (uint32_t)v8;
        } else {
            v12 = v8 + 16;
            if (v8 == -16) {
                v13 = NULL;
                v14 = 0;
            } else {
                v13 = (void *)sub_144d9c140(8, ((int64_t)v12 << 3) + ((int64_t)v12 << 4));
                v14 = v12;
            }
            local_58 = (uint64_t)v9;
            v15 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4);
            memcpy(v13, v9, v15);
            v16 = (v14 << 3) + (v14 << 4);
            do {
                v17 = ((char *)(v13)) + v15;
                if (v17 != NULL) {
                    *(uint128_u *)v17 = 0;
                    *(uint8_t *)(((char *)(v17)) + 16) = 0;
                }
                v15 = v15 + 24;
            } while (v16 != v15);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)&g_149e4ff14 = v12;
            *(ptr_u *)&g_149e4ff08 = v13;
            v11 = *(uint32_u *)&g_149e4ff10;
            v9 = v13;
        }
        *(uint32_u *)&g_149e4ff10 = v11 + 1;
        v18 = ((char *)(v9)) + (uint64_t)(uint32_t)v11 * 24;
        *(ptr_u *)v18 = v4;
        *(uint64_u *)(((char *)(v18)) + 8) = v10;
        *(uint8_t *)(((char *)(v18)) + 16) = 1;
        *(uint32_u *)(((char *)(v18)) + 17) = v2;
        *(uint32_u *)(((char *)(v18)) + 20) = (uint32_t)(v2 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v2, (uint8_t)(uint32_t)(v2 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v10;
    }
    ((struct class_1465a3000 *)((struct class_1465a3000 *)v4))->ctor_2();
    this->f0x40_64 = (uint64_t)v4;
    sub_1410e7090(((struct class_1465a3000 *)(v4)), ((struct class_1465a3000 *)(a2->f0x40_64)));
    *(ptr_u *)(this->f0x40_64 + 16) = this;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v19 = (struct s_143ed1eb0_33 *)sub_144d9c140(8, 40);
    } else {
        v20 = *(uint64_u *)&g_149e4ff20;
        v21 = (v20 + 7) & 0xfffffffffffffff8;
        v22 = v21 - v20;
        if (v21 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v19 = (struct s_143ed1eb0_33 *)(v21 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v23 = *(uint32_u *)&g_149e4ff10;
        v24 = *(ptr_u *)&g_149e4ff08;
        v25 = v22 + 40;
        if ((uint32_t)v23 != *(uint32_u *)&g_149e4ff14) {
            v26 = (uint32_t)v23;
        } else {
            v27 = v23 + 16;
            if (v23 == -16) {
                v28 = NULL;
                v29 = 0;
            } else {
                v28 = (void *)sub_144d9c140(8, ((int64_t)v27 << 3) + ((int64_t)v27 << 4));
                v29 = v27;
            }
            local_58 = (uint64_t)v24;
            v30 = ((int64_t)v23 << 3) + ((int64_t)v23 << 4);
            memcpy(v28, v24, v30);
            v31 = (v29 << 3) + (v29 << 4);
            do {
                v32 = ((char *)(v28)) + v30;
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                    *(uint128_u *)v32 = 0;
                    *(uint8_t *)(((char *)(v32)) + 16) = 0;
                }
                v30 = v30 + 24;
            } while (v31 != v30);
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            *(uint32_u *)&g_149e4ff14 = v27;
            *(ptr_u *)&g_149e4ff08 = v28;
            v26 = *(uint32_u *)&g_149e4ff10;
            v24 = v28;
        }
        *(uint32_u *)&g_149e4ff10 = v26 + 1;
        v33 = ((char *)(v24)) + (uint64_t)(uint32_t)v26 * 24;
        *(ptr_u *)v33 = v19;
        *(uint64_u *)(((char *)(v33)) + 8) = v25;
        *(uint8_t *)(((char *)(v33)) + 16) = 1;
        *(uint32_u *)(((char *)(v33)) + 17) = v1;
        *(uint32_u *)(((char *)(v33)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v25;
    }
    ((struct class_1465a28b0 *)((struct class_1465a28b0 *)v19))->ctor();
    this->f0x48_64 = (uint64_t)v19;
    sub_1440a5590(((struct class_1465a28b0 *)(v19)), ((struct class_1465a28b0 *)(a2->f0x48_64)));
    *(ptr_u *)(this->f0x48_64 + 16) = this;
    this->f0x10_32 = 1;
    v34 = (struct s_143ed1eb0_34 *)a2->f0x18_64;
    if (v34 == NULL) {
        this->f0x18_64 = 0;
    } else {
        this->f0x18_64 = (uint64_t)v34;
        v35 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
    }
    this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf13)(this);
    return this;
}

struct s_143ed2230_0 *sub_143ed2230(struct s_143ed2230_0 *a1, struct s_143ed2230_1 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    struct s_143ed22e0_0 *v3;
    void *v5;
    struct s_143ed22e0_1 *v7;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a1->f0x10_32 = a2->f0x10_32;
        return a1;
    }
    a1->f0x8_16 = v1;
    a1->f0xa_16 = v1;
    v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v3 = (struct s_143ed22e0_0 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            sub_140b44990(((struct s_140b44990_0 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a1->f0x0_64 = (uint64_t)v3;
    v6 = a1->f0x8_16;
    if (v6 != 0) {
        v7 = (struct s_143ed22e0_1 *)a2->f0x0_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
        do {
            sub_143ed22e0(v3, v7);
            v3 = ((struct s_143ed22e0_0 *)(((char *)((void *)v3)) + 24));
            v7 = ((struct s_143ed22e0_1 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    a1->f0x10_32 = a2->f0x10_32;
    return a1;
}

struct s_143ed22e0_0 *sub_143ed22e0(struct s_143ed22e0_0 *a1, struct s_143ed22e0_1 *a2)
{
    uint16_t v1, v2, v4, v8;
    struct s_143ed24b0_0 *v3;
    uint64_t v5, v6, v7, v9, v10, v13;
    void *v11;
    struct s_143ed24b0_1 *v12;

    sub_143ed23e0(a1);
    if ((void *)a1 == a2) {
        a1->f0x10_32 = a2->f0x10_32;
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_143ed24b0_0 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = a1->f0x0_64;
            v6 = (uint64_t)v4 * 56;
            v7 = 0;
            do {
                sub_143ed2440(((struct s_143ed2440_0 *)(v5 + v7)));
                v7 = v7 + 56;
            } while (v6 != v7);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v8 = a2->f0x8_16;
        if (a1->f0x8_16 != v8) {
            a1->f0x8_16 = v8;
            a1->f0xa_16 = v8;
            if (v8 == 0) {
                a1->f0x0_64 = 0;
                a1->f0x10_32 = a2->f0x10_32;
                return a1;
            }
            v9 = (uint64_t)v8 * 56;
            v3 = (struct s_143ed24b0_0 *)sub_144d9c140(8, v9);
            v10 = 0;
            do {
                v11 = ((char *)((void *)v3)) + v10;
                if (v11 != NULL) {
                    sub_143ed2470(((struct s_14043b580_32 *)(v11)));
                }
                v10 = v10 + 56;
            } while (v9 != v10);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v8;
            v3 = (struct s_143ed24b0_0 *)a1->f0x0_64;
        }
    }
    if (v2 != 0) {
        v12 = (struct s_143ed24b0_1 *)a2->f0x0_64;
        v13 = (uint64_t)v2 * 56;
        do {
            sub_143ed24b0(v3, v12);
            v3 = ((struct s_143ed2440_0 *)(((char *)((void *)v3)) + 56));
            v12 = ((struct s_143ed24b0_1 *)(((char *)((void *)v12)) + 56));
            v13 = v13 - 56;
        } while (v13 != 0);
    }
    a1->f0x10_32 = a2->f0x10_32;
    return a1;
}

void sub_143ed23e0(struct s_143ed23e0_0 *a1)
{
    uint16_t v1;
    struct s_143ed2440_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_143ed2440_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 56;
        do {
            sub_143ed2440(v3);
            v3 = ((struct s_143ed2440_0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_143ed2440(struct s_143ed2440_0 *a1)
{
    uint64_t v1;

    sub_143ed25a0(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_143ed2470_0 *sub_143ed2470(struct s_143ed2470_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0x3f800000;
    return a1;
}

struct s_143ed24b0_0 *sub_143ed24b0(struct s_143ed24b0_0 *a1, struct s_143ed24b0_1 *a2)
{
    struct s_143ed24b0_32 *v1;
    uint32_t v2, v4;
    struct s_143ed24b0_33 *v3;
    uint16_t v5, v6, v7, v8;
    uint64_t v9, v10, v12, v13;
    void *v11;

    sub_143ed25a0(a1);
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    v1 = (struct s_143ed24b0_32 *)a1->f0x0_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v3 = (struct s_143ed24b0_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
    }
    if ((void *)a1 == a2) {
        a1->f0x20_64 = a2->f0x20_64;
        return a1;
    }
    v6 = a2->f0x18_16;
    v5 = a1->f0x18_16;
    if (__builtin_expect(!!(v5 == v6 || a1->f0x1a_16 == 0), 0)) {
        v7 = v5;
        v8 = v6;
    } else {
        v9 = a1->f0x10_64;
        if (v9 == 0) {
            v7 = v5;
            v8 = v6;
        } else {
            sub_144d9c130(v9);
            v7 = a1->f0x18_16;
            v8 = a2->f0x18_16;
        }
    }
    if (v7 != v8) {
        a1->f0x18_16 = v8;
        a1->f0x1a_16 = v8;
        if (v8 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x20_64 = a2->f0x20_64;
            return a1;
        }
        v10 = sub_144d9c140(4, (uint32_t)v8 << 4);
        a1->f0x10_64 = v10;
        v8 = a1->f0x18_16;
    } else {
        v10 = a1->f0x10_64;
    }
    if (v8 != 0) {
        v11 = (void *)a2->f0x10_64;
        v12 = (uint32_t)v8 << 4;
        v13 = 0;
        do {
            *(uint128_u *)(v10 + v13) = *(uint128_u *)(((char *)(v11)) + v13);
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}

void sub_143ed25a0(struct s_143ed25a0_0 *a1)
{
    struct s_143ed25a0_32 *v1;
    struct s_143ed25a0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_143ed25a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    v2 = (struct s_143ed25a0_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 16))); return;
}

void class_14655f210__vf2(void)
{
    __trap("bp");
}

void sub_143ed26a0(struct s_143ed26a0_0 *a1)
{
    uint16_t v1;
    struct s_143ed2700_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_143ed2700_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_143ed2700(v3);
            v3 = ((struct s_143ed22e0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_143ed2700(struct s_143ed2700_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    sub_143ed23e0(a1);
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        sub_143ed2440(((struct s_143ed2440_0 *)(v2 + v4)));
        v4 = v4 + 56;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void class_14655f2f0::dtor()
{
    this->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
    this->vf2();
    sub_143ed2780(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_3(); return;
}

void sub_143ed2780(struct s_143ed2780_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    sub_143ed26a0(a1);
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    do {
        sub_143ed2700(((struct s_143ed22e0_0 *)(v2 + v4)));
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void class_14655f210::ctor_3()
{
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    __trap("bp");
}

struct class_14655f2f0 *class_14655f2f0::ctor_2()
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_4(2);
    this->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
    sub_140b44990(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)));
    return this;
}

struct class_14655f210 *class_14655f210::ctor_4(uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v9, v10, v13, v14, v15, v19, v20, v21, v24, v25, v28, v29, v30;
    struct class_1465a28b0 *v3;
    uint32_t v7, v11, v22, v26;
    void *v8, *v12, *v16, *v17, *v23, *v27, *v31, *v32;
    struct class_1465a3000 *v18;
    uint32_t local_5c;
    uint64_t local_48;

    v1 = __undef64();
    v2 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    this->f0x38_32 = 0;
    this->f0x3c_8 = 0;
    sub_144f9fc30(((char *)((void *)this)) + 64);
    sub_144e774f0(((char *)((void *)this)) + 72);
    this->f0x58_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 != 1), 0)) {
        v3 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v4 = *(uint64_u *)&g_149e4ff20;
        v5 = (v4 + 7) & 0xfffffffffffffff8;
        v6 = v5 - v4;
        if (__builtin_expect(!!(v5 + 40 > *(uint64_u *)&g_149e4ff28), 0)) {
            __trap("bp");
        }
        v3 = (struct class_1465a28b0 *)(v5 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v7 = *(uint32_u *)&g_149e4ff10;
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v6 + 40;
        if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
            v10 = (uint32_t)v7;
        } else {
            v11 = v7 + 16;
            local_5c = a2;
            if (v7 == -16) {
                v12 = NULL;
                v13 = 0;
            } else {
                v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
                v13 = v11;
            }
            local_48 = (uint64_t)v8;
            v14 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
            memcpy(v12, v8, v14);
            v15 = (v13 << 3) + (v13 << 4);
            do {
                v16 = ((char *)(v12)) + v14;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    *(uint8_t *)(((char *)(v16)) + 16) = 0;
                }
                v14 = v14 + 24;
            } while (v15 != v14);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)&g_149e4ff14 = v11;
            *(ptr_u *)&g_149e4ff08 = v12;
            v10 = *(uint32_u *)&g_149e4ff10;
            v8 = v12;
        }
        *(uint32_u *)&g_149e4ff10 = v10 + 1;
        v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
        *(ptr_u *)v17 = v3;
        *(uint64_u *)(((char *)(v17)) + 8) = v9;
        *(uint8_t *)(((char *)(v17)) + 16) = 1;
        *(uint32_u *)(((char *)(v17)) + 17) = v2;
        *(uint32_u *)(((char *)(v17)) + 20) = (uint32_t)(v2 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v2, (uint8_t)(uint32_t)(v2 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
    }
    if (v3 != NULL) {
        ((struct class_1465a28b0 *)(v3))->ctor();
    }
    this->f0x48_64 = (uint64_t)v3;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v18 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v19 = *(uint64_u *)&g_149e4ff20;
        v20 = (v19 + 7) & 0xfffffffffffffff8;
        v21 = v20 - v19;
        if (v20 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v18 = (struct class_1465a3000 *)(v20 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v22 = *(uint32_u *)&g_149e4ff10;
        v23 = *(ptr_u *)&g_149e4ff08;
        v24 = v21 + 48;
        if ((uint32_t)v22 != *(uint32_u *)&g_149e4ff14) {
            v25 = (uint32_t)v22;
        } else {
            local_5c = a2;
            v26 = v22 + 16;
            if (__builtin_expect(!!(v22 == -16), 0)) {
                v27 = NULL;
                v28 = 0;
            } else {
                v27 = (void *)sub_144d9c140(8, ((int64_t)v26 << 3) + ((int64_t)v26 << 4));
                v28 = v26;
            }
            v29 = ((int64_t)v22 << 3) + ((int64_t)v22 << 4);
            memcpy(v27, v23, v29);
            v30 = (v28 << 3) + (v28 << 4);
            do {
                v31 = ((char *)(v27)) + v29;
                if (v31 != NULL) {
                    *(uint128_u *)v31 = 0;
                    *(uint8_t *)(((char *)(v31)) + 16) = 0;
                }
                v29 = v29 + 24;
            } while (v30 != v29);
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            *(uint32_u *)&g_149e4ff14 = v26;
            *(ptr_u *)&g_149e4ff08 = v27;
            v25 = *(uint32_u *)&g_149e4ff10;
            v23 = v27;
        }
        *(uint32_u *)&g_149e4ff10 = v25 + 1;
        v32 = ((char *)(v23)) + (uint64_t)(uint32_t)v25 * 24;
        *(ptr_u *)v32 = v18;
        *(uint64_u *)(((char *)(v32)) + 8) = v24;
        *(uint8_t *)(((char *)(v32)) + 16) = 1;
        *(uint32_u *)(((char *)(v32)) + 17) = v1;
        *(uint32_u *)(((char *)(v32)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v24;
    }
    if (v18 != NULL) {
        ((struct class_1465a3000 *)(v18))->ctor_2();
    }
    this->f0x40_64 = (uint64_t)v18;
    this->f0x20_32 = a2;
    return this;
}

struct class_14655f280 *class_14655f280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14655f280::vf2()
{
    struct s_143ed2ba0_32 *v1;
    struct s_143ed2ba0_33 *v2;
    int32_t v3, v4;

    v1 = (struct s_143ed2ba0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)this)) + 120)));
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))class_14655f210__vf2)()));
    }
    v2 = (struct s_143ed2ba0_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    this->f0x70_32 = 0;
    this->f0x68_64 = 0;
    sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)this)) + 120)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))class_14655f210__vf2)()));
}

struct class_14655f280 *class_14655f280::vf3()
{
    struct class_14655f280 *v1;

    v1 = (struct class_14655f280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14655f280 *)(v1))->ctor_2(this);
    }
    return v1;
}

int8_t class_14655f280::vf5()
{
    return this->f0x68_64 != 0;
}

int8_t class_14655f280::vf8(uint32_t a2, uint32_t a3)
{
    struct s_143ed2c60_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_143ed2c60_32 *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1447ac400(((void *)(v1->f0x60_64)), v1->f0x68_16, a2, a3)));
        v2 = v3 != 0;
    }
    return v2;
}

int32_t class_14655f280::vf9(uint32_t a2, uint32_t a3)
{
    struct s_143ed2c90_32 *v1;

    v1 = (struct s_143ed2c90_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 6;
    }
    return sub_1447ac3d0(((void *)(v1->f0x60_64)), v1->f0x68_16, a2, a3);
}

uint64_t class_14655f280::vf10(fn_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    v1 = this->f0x68_64;
    if (__builtin_expect(!!(((v1 == 0) & a4) != 0), 0)) {
        v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    } else {
        v2 = a2(v1, this->f0x90_32, this->f0x94_32, this->f0x98_32, a3);
    }
    return v2;
}

uint64_t class_14655f280__vf11(void)
{
    return (uint64_t)&g_1498fb050;
}

uint64_t class_14655f280::vf12()
{
    struct s_143ed2d00_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v8;
    struct s_143ed2d00_33 *v5;
    int32_t v6;
    struct s_143ed2d00_34 *v7;
    struct s_143ed2d00_35 *v9;

    v1 = (struct s_143ed2d00_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    v3 = v1->f0x88_32;
    if (v3 == 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    v4 = this->f0x70_32;
    v5 = ((struct s_143ed2d00_33 *)(*(ptr_u *)(v1->f0x80_64 + ((uint64_t)(v4 % v3) << 3))));
    if (v5 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    while (v5->f0x0_32 != v4) {
        v5 = (struct s_143ed2d00_33 *)v5->f0x8_64;
        if (v5 == NULL) {
            v2 = 0;
            this->f0x68_64 = v2;
            return v2;
        }
    }
    v6 = v5->f0x4_32;
    if (v6 < 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    v7 = ((struct s_140080c20_0 *)(*(ptr_u *)(v1->f0x70_64 + ((int64_t)v6 << 4))));
    if (v7 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    v8 = v7->f0x50_32;
    if (v8 == 0) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    v9 = ((struct s_143ed2d00_35 *)(*(ptr_u *)(v7->f0x48_64 + ((uint64_t)(v4 % v8) << 3))));
    if (v9 == NULL) {
        v2 = 0;
        this->f0x68_64 = v2;
        return v2;
    }
    while (v9->f0x0_32 != v4) {
        v9 = (struct s_143ed2d00_35 *)v9->f0x10_64;
        if (v9 == NULL) {
            v2 = 0;
            this->f0x68_64 = v2;
            return v2;
        }
    }
    v2 = v9->f0x8_64;
    this->f0x68_64 = v2;
    return v2;
}

int32_t class_14655f280::vf13()
{
    uint64_t v1, v3, v4, v5;
    struct s_143ed2db0_32 *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_140eac820(((struct class_14655f210 *)(this)));
    v2 = (struct s_143ed2db0_32 *)this->f0x68_64;
    if (v2 != NULL) {
        local_14 = v2->f0x2c_32;
        v1 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = sub_1407e0400((uint32_t)v1, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 144)), 4);
    v4 = sub_1407e0400((uint32_t)v3, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 148)), 4);
    v5 = sub_1407e0400((uint32_t)v4, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 152)), 4);
    local_18 = (uint32_t)sub_143ed1a60(((struct s_1453de3f0_1 *)(this->f0x78_64)), this->f0x80_16);
    return sub_1407e0400((uint32_t)v5, ((struct s_1453de3f0_1 *)(&local_18)), 4);
}

struct class_14655f280 *class_14655f280::ctor_2(struct class_14655f280 *a2)
{
    struct class_14655f280 *self = this;
    struct s_143ed2e50_32 *v1;
    uint32_t v2, v4;
    struct s_143ed2e50_33 *v3;
    uint16_t v5, v6, v7, v8;
    uint64_t v9, v10, v12, v13;
    void *v11;

    ((struct class_14655f210 *)((struct class_14655f210 *)self))->ctor_2(((struct class_14655f210 *)(a2)));
    self->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    sub_144e65220(((char *)((void *)self)) + 104);
    self->f0x70_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)self)) + 120)));
    *(uint128_u *)&self->f0x68_64 = *(uint128_u *)(((char *)((void *)a2)) + 104);
    v1 = (struct s_143ed2e50_32 *)self->f0x68_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v3 = (struct s_143ed2e50_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
    }
    if ((void *)self != a2) {
        v5 = self->f0x80_16;
        v6 = a2->f0x80_16;
        if (v5 == v6 || self->f0x82_16 == 0) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = self->f0x78_64;
            if (v9 == 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_144d9c130(v9);
                v7 = self->f0x80_16;
                v8 = a2->f0x80_16;
            }
        }
        if (v7 != v8) {
            self->f0x80_16 = v8;
            self->f0x82_16 = v8;
            if (v8 == 0) {
                self->f0x78_64 = 0;
                goto L_143ed2f55;
            }
            v10 = sub_144d9c140(4, (uint32_t)v8 << 4);
            self->f0x78_64 = v10;
            v8 = self->f0x80_16;
        } else {
            v10 = self->f0x78_64;
        }
        if (v8 != 0) {
            v11 = (void *)a2->f0x78_64;
            v12 = (uint32_t)v8 << 4;
            v13 = 0;
            do {
                *(uint128_u *)(v10 + v13) = *(uint128_u *)(((char *)(v11)) + v13);
                v13 = v13 + 16;
            } while (v12 != v13);
        }
    }
L_143ed2f55:
    self->f0x88_64 = a2->f0x88_64;
    self->f0x90_64 = a2->f0x90_64;
    self->f0x98_32 = a2->f0x98_32;
    return self;
}

void class_14655f280::dtor()
{
    int64_t v1;

    this->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    this->vf2();
    if (this->f0x82_16 != 0) {
        v1 = this->f0x78_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_3(); return;
}

struct class_14655f280 *class_14655f280::ctor_3()
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor_4(1);
    this->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 120)));
    this->f0x90_64 = 0xbf800000bf800000;
    this->f0x98_32 = 0x3f800000;
    return this;
}
