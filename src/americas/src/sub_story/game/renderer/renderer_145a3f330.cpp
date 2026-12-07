#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/system/system_141ad0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7250.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7390.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3e510.h"
#include "americas/src/sub_story/game/stats/stats_141d97370.h"
#include "americas/src/sub_story/game/system/system_142218c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274be50.h"
#include "americas/src/sub_story/game/script/script_14293c520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int32_t class_1463012d0::vf1(uint64_t a2)
{
    void *v1, *v3, *v6, *v8, *v14, *v15;
    uint32_t v2, v11, v12;
    uint64_t v4, v5, v13, v16;
    struct s_145a3f330_32 *v7;
    struct s_145a3f330_33 *v9, *v10;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = ((char *)((void *)this)) + 96;
    this->f0x58_64 = a2;
    sub_145a3f4c0(((struct class_146187b40 *)(v1)), a2);
    v2 = this->f0x1044_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x1048_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_145a3f330_32 *)(*(ptr_u *)v6));
            v7->f0x10_64 = 0;
            sub_145a3f4b0(this, ((char *)((void *)v7)) + 16);
            v7->f0x8_64 = (uint64_t)this;
            v8 = *(ptr_u *)v6;
            VCALL(v8, 1)(v8, a2, v1);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v9 = (struct s_145a3f330_33 *)this->f0x58_64;
    if (v9 != NULL) {
        sub_145a3f7a0(((struct s_14005b720_0 *)(((char *)((void *)this)) + 4200)), v9->f0x34_32);
        v10 = (struct s_145a3f330_33 *)this->f0x58_64;
        v11 = v10->f0x34_32;
        if (this->f0x1058_32 * 1392 / 100 < v11) {
            sub_141ce7390(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), v11);
            v10 = (struct s_145a3f330_33 *)this->f0x58_64;
        }
        *(ptr_u *)local_58 = &local_60;
        local_60 = (uint64_t)this;
        *(ptr_u *)&local_58[8] = (void *)sub_14293e2b0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_141ce7250(v10->f0x30_32, ((void *)(v10->f0x38_64)), ((struct s_140007b80_0 *)(local_58)));
    }
    v12 = this->f0x1070_32;
    if (v12 == this->f0x106c_32) {
        return (uint64_t)v12;
    }
    v13 = this->f0x10e8_64;
    v14 = (void *)(((uint64_t)this + 4247) & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        ((fn_t)v13)(v14);
    }
    v15 = ((char *)((void *)this)) + 4232;
    if (v14 != NULL) {
        *(ptr_u *)v14 = this;
    }
    this->f0x10d8_64 = (uint64_t)sub_14293e3e0;
    this->f0x10e0_64 = (uint64_t)sub_1401167b0;
    this->f0x10e8_64 = (uint64_t)sub_140004380;
    v16 = sub_145a3f520(((struct s_145a3f590_0 *)(v1)), ((struct s_14006be10_32 *)(v15)));
    return v16;
}

struct class_1463012d0 *sub_145a3f4b0(struct class_1463012d0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14293e240;
    return a1;
}

void sub_145a3f4c0(struct s_145a3f4c0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (a1->f0x8_64 == 0) {
        sub_141ce7020(a1, (a2 & 0xffffffffffffff00) | 1);
        v1 = (uint32_t)sub_144fc21d0(0, 0);
        a1->f0x8_64 = sub_141ad0fd0(((uint64_t)(sub_142218c60)), ((uint64_t)(a1)), 0x10000, 0, 0, v1, 0);
    }
    return;
}

int8_t sub_145a3f520(struct s_145a3f590_0 *a1, struct s_145a3f520_1 *a2)
{
    uint64_t v1;
    uint64_t local_88;
    uint8_t local_71[89];

    local_88 = (uint64_t)&g_146302060;
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_71 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_71[65] = a2->f0x50_64;
    *(uint64_u *)&local_71[73] = v1;
    *(uint64_u *)&local_71[81] = a2->f0x60_64;
    return sub_145a3f590(a1, ((struct class_146302060 *)(&local_88)));
}

int8_t sub_145a3f590(struct s_145a3f590_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x148_32 - a1->f0x144_32;
    if (v1 != 32) {
        while (a1->f0x148_32 - a1->f0x144_32 < a1->f0x140_32) {
            if ((uint8_t)sub_145a3f630(((struct s_141d3e510_0 *)(((char *)((void *)a1)) + 320)), a2) != 0) break;
        }
        sub_145a3f620(((void *)(a1->f0x38_64)));
    }
    a2->vt = ((struct class_146302060_vtbl *)((void *)&g_146302060));
    v2 = a2->f0x68_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
    }
    return v1 != 32;
}

void sub_145a3f620(void *a1)
{
    sub_144daa220(a1, 1); return;
}

int8_t sub_145a3f630(struct s_145a3f630_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v8;
    bool v4, v7;
    uint64_t v9, v10, v11, v13, v14, v16;
    void *v12, *v15;

    v1 = a1->f0x0_32 - 1;
    do {
        v2 = a1->f0x8_32;
        for (;;) {
            v3 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v2 & v1) << 2));
            v4 = v3 < v2;
            if (v3 != v2) break;
            v5 = v2 + 1;
            v6 = atomic_cas32((uint64_t)&a1->f0x8_32, v2, v5);
            v7 = v2 == v6;
            v8 = v7 ? (uint64_t)v2 : (uint64_t)v6;
            if (v2 == v6) {
                v9 = v8 & v1;
                v10 = a2->f0x58_64;
                v11 = v9 * 112 + a1->f0x18_64;
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    v12 = NULL;
                    v13 = 0;
                    v14 = 0;
                } else {
                    v14 = a2->f0x68_64;
                    v12 = (void *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(v14 == 0), 1)) {
                        v10 = *(uint64_u *)v12;
                        v12 = NULL;
                        v13 = 0;
                        v14 = 0;
                    } else {
                        v13 = a2->f0x60_64;
                    }
                }
                v15 = (void *)(v11 + 104);
                v16 = *(uint64_u *)v15;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    ((fn_t)v16)((v11 + 23) & 0xfffffffffffffff0, v16, v3);
                }
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    if (v10 == 0) {
                        *(uint128_u *)(v11 + 88) = 0;
                    } else {
                        *(uint64_u *)((v11 + 23) & 0xfffffffffffffff0) = v10;
                        *(ptr_u *)(v11 + 88) = (void *)sub_1406b9e30;
                        *(ptr_u *)(v11 + 96) = (void *)sub_145220e00;
                    }
                    *(uint64_u *)v15 = 0;
                } else {
                    ((fn_t)v13)((v11 + 23) & 0xfffffffffffffff0, v12);
                    *(uint64_u *)(v11 + 88) = v10;
                    *(uint64_u *)(v11 + 96) = v13;
                    *(uint64_u *)v15 = v14;
                }
                *(uint32_u *)(a1->f0x10_64 + (v9 << 2)) = v5;
                return v3 == v2;
            }
            v2 = v8;
        }
    } while (!v4);
    return v3 == v2;
}

void sub_145a3f7a0(struct s_145a3f7a0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v10, v11, v12, v15, v18;
    void *v9, *v13;
    v256_t v14, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (__builtin_expect(!!(v2 >= v7), 0)) {
        if (v2 == 0) goto L_b10;
        v8 = v2;
        v9 = (void *)a1->f0x10_64;
    } else {
        v10 = a1->f0x10_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = a1->f0x18_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = (void *)sub_144f97130(v12);
        if (v9 != NULL) {
            memset(v9, 0, v12);
        }
        a1->f0x10_64 = (uint64_t)v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, 0, v12);
        }
        a1->f0x18_64 = (uint64_t)v13;
        a1->f0x0_32 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = (v8 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v8 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v9,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b10:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
