#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141089fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80cc0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_1420894f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c8c270.h"
#include "americas/src/sub_story/game/task/ai_143c8c300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454f3660.h"
#include "americas/src/sub_story/game/system/system_1454f3690.h"

uint64_t sub_141089fd0(void *a1, uint64_t a2, uint32_t a3, struct class_14653d9a0 *a4)
{
    struct s_141089fd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141089fd0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 43) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 688) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab168));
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
                a4 = ((struct class_14653d9a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653d9a0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab168));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 43) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14108a100(struct s_14108a100_0 *a1, uint64_t a2, struct s_14108a100_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653d9a0 *)((struct class_14653d9a0 *)a3))->vf1();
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

void sub_14108a150(struct s_14108a150_0 *a1, uint64_t a2)
{
    struct s_14108a150_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14108a150_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 143) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1136)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab168));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653d9a0::vf1()
{
    void *v1, *v2;
    struct s_14108a1a0_32 *v3;
    struct s_14108a1a0_33 *v4;
    uint32_t v5, v9, v10, v12, v16;
    struct s_14108a1a0_35 *v6;
    uint32_t v7;
    struct s_14108a1a0_36 *v8;
    struct s_14108a1a0_34 *v11;
    uint64_t v13;
    struct s_14108a350_0 *v14;
    struct s_14108a1a0_37 *v15;
    uint16_t local_78;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14108a1a0_32 *)sub_144e59150(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3->f0x160_32 != 0), 1)) {
        this->sub_143c8c270();
    } else {
        v4 = (struct s_14108a1a0_33 *)v3->f0x58_64;
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            if (v5 != 0) {
                v6 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
                v7 = (uint32_t)sub_1452afef0(v6, 0, v5);
                if (v7 >= 0) {
                    v8 = ((struct s_140040480_32 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3))));
                    if (v8 != NULL) {
                        v9 = v8->f0x24_32;
                        if (v9 != 0) {
                            sub_143c8c300(this, v9);
                        }
                    }
                }
            }
        }
    }
    v10 = *(uint32_u *)v2;
    v11 = (struct s_14108a1a0_34 *)sub_144e23bb0(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else if ((uint8_t)sub_14108a340(4) == 0) {
        v12 = v10;
    } else if ((v11->f0x10_8 & 1) == 0) {
        v12 = v10;
    } else {
        v13 = sub_140a875d0(v11);
        sub_140a87690(v11, ((struct s_1404f8150_0 *)(&local_78)));
        v14 = (struct s_14108a350_0 *)sub_144f3aef0(*(uint32_u *)((v11->f0x8_64 & 0xfffffffffffffff0) + 156));
        sub_14108a350(v14, 4, local_78);
        if (__builtin_expect(!!((((int32_t)v13 < 0) | ((uint8_t)sub_14108a340(8) ^ 1)) == 0), 0)) {
            sub_14108a350(v14, 8, local_78);
        }
        v12 = *(uint32_u *)v2;
    }
    v15 = (struct s_14108a1a0_37 *)sub_1451db530(v12);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v15 = (struct s_14108a1a0_37 *)sub_1420894f0(this);
    }
    if (__builtin_expect(!!(v3->f0x164_32 != 0), 0)) {
        v15 = (struct s_14108a1a0_37 *)v3->f0x178_64;
        if (v15 != NULL) {
            v16 = v15->f0x38_32;
            if (v16 != 0) {
                v15 = (struct s_14108a1a0_37 *)sub_140d91ee0(((struct s_1400016d0_33 *)(v1)), v16, 0);
            }
        }
    }
    this->f0x4c8_64 = (uint64_t)v1;
    return (uint64_t)v15;
}

int8_t sub_14108a340(uint8_t a1)
{
    return (a1 & 0x96) != 0;
}

uint64_t sub_14108a350(struct s_14108a350_0 *a1, uint16_t a2, uint16_t a3)
{
    void *v1;
    struct s_14108a350_33 *v2;
    uint64_t v3, v4;
    struct s_14108a350_32 *v5;

    if (__builtin_expect(!!(a2 != 4), 0)) {
        if (a2 == 16) {
            v1 = ((char *)((void *)a1)) + 16;
            sub_145478af0(v1, 6, *(uint32_u *)&g_14abbef40);
            v2 = (struct s_14108a350_33 *)((int8_t (*)(FD_ANYARGS))sub_144e72530)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 6);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            v3 = 13;
            v4 = *(uint32_u *)&g_14abbef40;
            return sub_145478af0(v1, v3, v4);
        }
        if (a2 == 128) {
            v1 = ((char *)((void *)a1)) + 16;
            v3 = 129;
            v4 = 0;
            return sub_145478af0(v1, v3, v4);
        }
        if (a2 != 2) {
            return a2;
        }
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_14108a350_33 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), a3);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x3d_8 & 0x10) == 0), 1)) {
        return (uint64_t)v2;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v3 = 76;
    v4 = *(uint32_u *)&g_14abbef40;
    return sub_145478af0(v1, v3, v4);
}

struct class_14653d9a0 *class_14653d9a0::ctor()
{
    uint128_t v1;
    uint64_t v2, v6, v7, v9, v11, v12, v18, v20;
    void *v3, *v21;
    v256_t v4, v5, v8, v10, v13, v14, v15;
    struct s_14108a410_32 *v16;
    uint32_t v17, v19;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653d9a0_vtbl *)((void *)&g_14653d9a0));
    this->f0x4a0_32 = 292;
    sub_14108a7b0(((struct s_14027a5a0_34 *)(((char *)((void *)this)) + 16)));
    sub_1454f3690(((struct s_14108a7d0_0 *)(((char *)((void *)this)) + 1192)));
    v1 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v2 = 0;
    v3 = ((char *)((void *)this)) + 1240;
    do {
        v4 = v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0);
        v5 = or256(v4, v256(0x3, 0x2, 0x1, 0x0));
        v6 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000074, 0x8000000000000074)));
        v7 = v_truncsats32to16x4((((uint128_t)v6 << 64) | v6) ^ v1);
        if (((uint8_t)v7 & 1) != 0) {
            *(uint32_u *)v3 = 0x1ffff;
        }
        if (((uint8_t)(v7 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 12) = 0x1ffff;
        }
        v8 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000074, 0x8000000000000074, 0x8000000000000074, 0x8000000000000074))));
        v9 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v9 & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 24) = 0x1ffff;
        }
        if (((uint8_t)(v9 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 36) = 0x1ffff;
        }
        v10 = or256(v4, v256(0x7, 0x6, 0x5, 0x4));
        v11 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000074, 0x8000000000000074)));
        v12 = v_truncsats32to16x4((((uint128_t)v11 << 64) | v11) ^ v1);
        if (((uint8_t)(v12 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 48) = 0x1ffff;
        }
        if (((uint8_t)(v12 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 60) = 0x1ffff;
        }
        v13 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v13, v256(0x8000000000000074, 0x8000000000000074, 0x8000000000000074, 0x8000000000000074))), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 72) = 0x1ffff;
        }
        v15 = v_slt64x4(v13, v256(0x8000000000000075, 0x8000000000000075, 0x8000000000000075, 0x8000000000000075));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v15, v15, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v3)) + 84) = 0x1ffff;
        }
        v2 = v2 + 8;
        v3 = ((char *)(v3)) + 96;
    } while (v2 != 120);
    this->f0xa4c_32 = 117;
    sub_1454f3660(((struct s_141a5ce40_0 *)(((char *)((void *)this)) + 1232)));
    this->f0xa68_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2640) = 0;
    this->f0xa60_32 = 0;
    this->f0xa90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2672) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 2720) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2728) = 0x1ffff0001ffff;
    this->f0xab0_32 = 0;
    this->f0xab4_16 = 255;
    this->f0xab8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2752) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2800) = v256(0, 0, 0, 0);
    v16 = (struct s_14108a410_32 *)sub_144d9c140(4, 36);
    v17 = this->f0xb04_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        memcpy(v16, ((void *)(this->f0xb08_64)), ((uint64_t)v17 << 2) + ((uint64_t)v17 << 5));
    }
    v18 = this->f0xb08_64;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    this->f0xb08_64 = (uint64_t)v16;
    this->f0xb00_32 = 1;
    v19 = this->f0xb04_32;
    if (v19 != 1) {
        v20 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 5);
        do {
            v21 = ((char *)((void *)v16)) + v20;
            if (v21 != NULL) {
                *(uint128_u *)v21 = 0;
            }
            v20 = v20 + 36;
        } while (v20 != 36);
        v16 = (struct s_14108a410_32 *)this->f0xb08_64;
    }
    this->f0xb04_32 = 1;
    *(uint64_u *)(((char *)((void *)v16)) + 16) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)v16)) + 24) = 0;
    v16->f0x20_32 = 0;
    *(uint128_u *)v16 = 0;
    return this;
}

void sub_14108a7b0(struct s_14108a7b0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        return;
    }
    memset(a1, 0, (int64_t)v1 << 2); return;
}
