#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157ab30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/streaming/streaming_140511140.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/audio/audio_14157ade0.h"

uint64_t sub_14157ab30(void *a1, uint64_t a2, uint32_t a3, struct class_1463035f0 *a4)
{
    struct s_14157ab30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14157ab30_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 912) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1c0));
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
                a4 = ((struct class_1463035f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463035f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1c0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1463035f0 *class_1463035f0::ctor()
{
    uint8_t local_38[16];

    this->f0x8_64 = 0;
    this->vt = ((struct class_1463035f0_vtbl *)((void *)&g_1463035f0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0x200000000;
    this->f0x50_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3c23d70a00000000;
    this->f0x90_32 = 0x3f800000;
    this->f0x94_8 = 1;
    sub_14157ade0(((struct s_1400b8f40_32 *)(local_38)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    sub_14157adc0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 168)), ((struct s_1400f8e20_33 *)(local_38)));
    this->f0xb8_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_32 = 0xffffffff;
    this->f0xdc_64 = 0;
    this->f0xe4_8 = 0;
    this->f0xe8_32 = 0xffffffff;
    this->f0xec_64 = 0;
    this->f0xf4_8 = 0;
    this->f0xf8_32 = 0xffffffff;
    this->f0xfc_64 = 0;
    this->f0x104_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 255;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    this->f0x130_8 = (this->f0x130_8 & 0xf0) | 2;
    this->f0x148_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    return this;
}
