#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b650.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b740.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdbb0.h"

uint64_t sub_140a97f90(void *a1, uint64_t a2, uint32_t a3, struct class_146544990 *a4)
{
    struct s_140a97f90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140a97f90_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 23) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 368) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2c8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544990 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544990 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2c8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 23) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140a980c0(struct s_140a980c0_0 *a1, uint64_t a2, struct s_140a980c0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    class_146544990__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_140a98110(struct s_140a98110_0 *a1, uint64_t a2)
{
    struct s_140a98110_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a98110_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 200) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1592)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2c8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146544990__vf1_off1(struct s_140a98160_0 *a1)
{
    struct s_140a98160_32 *v1;
    uint32_t v2, v3;
    uint8_t local_18[12];

    v1 = (struct s_140a98160_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = v1->f0x350_32;
        if (v2 != 0) {
            v3 = v1->f0x35c_32;
            *(uint64_u *)local_18 = v1->f0x360_64;
            *(uint32_u *)&local_18[8] = v3;
            sub_140a981d0(a1, v2, v1->f0x3a8_32, ((struct s_140004ce0_1 *)(local_18)));
            return;
        }
    }
    sub_143d3b650(a1); return;
}

void sub_140a981d0(struct s_143d3b6e0_0 *a1, uint32_t a2, uint32_t a3, struct s_143d3b740_1 *a4)
{
    sub_1454cdbb0(a1);
    sub_143d3b6e0(a1, a2, a3);
    sub_143d3b740(a1, a4); return;
}

struct class_146544990 *class_146544990::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544990_vtbl *)((void *)&g_146544990));
    this->f0x10_64 = (uint64_t)&g_146559a90;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x58_64 = (uint64_t)&g_1492e1238;
    this->f0x60_8 = 0;
    this->f0x64_32 = 0;
    this->f0x68_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
    this->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0x1ffffffff;
    this->f0xb0_32 = 0;
    this->f0xb4_8 = 0;
    this->f0xb8_64 = 0;
    return this;
}
