#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140161ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1419ab520(void *a1, uint64_t a2, uint32_t a3, struct class_14650f5c0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1419ab520_32 *v5;
    bool v10;
    void *v13;
    struct s_1419ab520_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f9 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae70));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14650f5c0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f5c0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3f9 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae70));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14650f5c0 *class_14650f5c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f5c0_vtbl *)((void *)&g_14650f5c0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x20_64 = 127;
    this->f0x28_32 = 0;
    this->f0x18_64 = 0xffffffff00000000;
    this->f0x34_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    this->f0x57_8 = 0;
    this->f0x4f_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xff7fffffff7fffff;
    this->f0x80_32 = 0x1ffff;
    this->f0x84_8 = this->f0x84_8 & 0xfc;
    this->f0x85_8 = 0;
    this->f0x86_8 = this->f0x86_8 & 0xfe;
    return this;
}
