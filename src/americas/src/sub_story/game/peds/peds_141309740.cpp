#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141309740.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

uint64_t sub_141309740(void *a1, uint64_t a2, uint32_t a3, struct class_14650f490 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    uint8_t v4, v14;
    struct s_141309740_32 *v5;
    bool v10;
    void *v13;
    struct s_141309740_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f3 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae48));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14650f490 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f490 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3f3 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae48));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14650f490 *class_14650f490::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f490_vtbl *)((void *)&g_14650f490));
    this->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x20_32 = 3;
    this->f0xfc_32 = 0;
    this->f0x100_16 = 0;
    this->f0x102_8 = this->f0x102_8 & 0xf0;
    this->f0x103_8 = this->f0x103_8 & 0xc0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x125_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = 0;
    this->f0x141_8 = this->f0x141_8 & 0xf0;
    this->f0xf8_32 = 0;
    this->f0xf0_64 = 0;
    return this;
}
