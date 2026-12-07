#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fa8890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457270f0.h"

uint64_t sub_140fa8890(void *a1, uint64_t a2, uint32_t a3, struct class_1463778e0 *a4)
{
    struct s_140fa8890_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140fa8890_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 64) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1024) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1f8));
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
                a4 = ((struct class_1463778e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463778e0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1f8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 64) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140fa89c0(struct s_140fa89c0_0 *a1, uint64_t a2, struct s_140fa89c0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((struct class_1463778e0 *)((struct class_1463778e0 *)a3))->vf1((uint64_t)(&v1));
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

void sub_140fa8a10(struct s_140fa8a10_0 *a1, uint64_t a2)
{
    struct s_140fa8a10_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140fa8a10_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 164) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1304)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1f8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

__regs_t class_1463778e0::vf1(uint64_t x1)
{
    void *v1, *v2;
    uint64_t v3, v6;
    struct s_140fa8a60_33 *v4;
    uint128_t v5;
    uint32_t v7;
    struct s_140fa8a60_34 *v8;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140fa8b70(((struct s_140fa8b70_0 *)(((char *)((void *)this)) + 16)), ((struct s_140fa8b70_1 *)(v1)));
    v2 = ((char *)(v1)) + 32;
    v3 = ((uint64_t)(sub_140ad4090(*(uint32_u *)(*(uint64_u *)v2 + 572))));
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 201) & 1) != 0) {
            this->f0x28_8 = this->f0x28_8 | 4;
            this->f0x10_32 = this->f0x10_32 | 0x7c000;
        }
        if ((*(uint8_t *)(v3 + 197) & 0x40) != 0) {
            this->f0x10_8 = this->f0x10_8 | 0x80;
        }
    }
    v4 = (struct s_140fa8a60_33 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    if ((v4->f0x2b_8 & 2) != 0) {
        sub_1457270f0(this);
        ((int32_t (*)(FD_ANYARGS))sub_1404dec70)(v1,   &v5);
    } else {
        if (v4->f0x4c_8 == 1) {
            this->f0x22_8 = this->f0x22_8 & 0xfe;
        } else if ((uint8_t)sub_144ef62d0(((struct s_14003a110_32 *)(v4)), 0) == 0) {
            this->f0x1a_8 = this->f0x1a_8 | 1;
        }
        v6 = ((int32_t (*)(FD_ANYARGS))sub_1404dec70)(v1,   &v5);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            v7 = *(uint32_u *)(((char *)(v1)) + 232) & 0x380000;
            if (v7 == 0x180000) {
                return __tailcall(sub_140cb6760(this));
            }
            return __regs(  v7,   v5);
        }
        v8 = (struct s_140fa8a60_34 *)v4->f0x58_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)v2 + 612)) == 0 && v8->f0x84_8 == 0) {
                this->f0x22_8 = this->f0x22_8 & 0xfe;
            }
        }
    }
    v7 = *(uint32_u *)(((char *)(v1)) + 232) & 0x380000;
    if (v7 == 0x180000) {
        return __tailcall(sub_140cb6760(this));
    }
    return __regs(  v7,   v5);
}

void sub_140fa8b70(struct s_140fa8b70_0 *a1, struct s_140fa8b70_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140fa8b70_32 *v2;
    struct s_140fa8b70_33 *v5;
    struct s_140fa8b70_35 *v6;

    memset(a1, 0, 280);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140fa8b70_32 *)sub_144e59150(v1);
    if (v2 == NULL) {
        v3 = (uint32_t)((uint8_t)sub_144e52850(v1) ^ 1) << 3;
        v4 = 0;
    } else {
        v5 = (struct s_140fa8b70_33 *)v2->f0x58_64;
        if ((uint8_t)sub_144e52850(v1) == 0) {
            if (v5 == NULL) {
                v3 = 8;
                v4 = 0;
                goto L_b10;
            }
            v3 = (uint32_t)(sub_140c18350(v5->f0x0_32) == 0) << 3;
        } else {
            if (v5 == NULL) {
                v3 = 0;
                v4 = 0;
                goto L_b10;
            }
            v3 = 0;
        }
        if (v5->f0xcb_8 != 1) {
            v4 = 0;
        } else {
            v4 = -((uint32_t)v5->f0x1a5_8 ^ 1) & 0x8000;
        }
    }
L_b10:
    a1->f0x18_32 = 0x1280600;
    a1->f0x24_32 = 0x500000;
    a1->f0x0_32 = 0x80c00012;
    a1->f0x10_32 = 0x10000;
    a1->f0x8_32 = 0x108040;
    a1->f0x34_32 = 0;
    a1->f0x44_32 = v3;
    a1->f0x54_32 = 0x2000000;
    a1->f0x38_32 = v4;
    v6 = (struct s_140fa8b70_35 *)sub_140048260(*(uint32_u *)(a2->f0x20_64 + 556));
    if (v6 != NULL) {
        a1->f0x18_32 = (((uint32_t)v6->f0xe_8 - 1) & 4) | 0x1280600;
    }
    return;
}

struct class_1463778e0 *class_1463778e0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1463778e0_vtbl *)((void *)&g_1463778e0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 188) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 156) = v256(0, 0, 0, 0);
    }
    this->f0x128_32 = 1;
    this->f0x12c_8 = 3;
    this->f0x130_64 = 0xbf8000003f800000;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 356) = 0;
    this->f0x174_64 = 0xbf800000bf800000;
    this->f0x17c_32 = 0xbf800000;
    this->f0x180_8 = 0;
    this->f0x184_64 = 0x466a60003f000000;
    this->f0x18c_16 = 0;
    this->f0x18e_8 = 0;
    this->f0x190_64 = 16;
    this->f0x218_8 = 0;
    this->f0x230_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 8;
    return this;
}
