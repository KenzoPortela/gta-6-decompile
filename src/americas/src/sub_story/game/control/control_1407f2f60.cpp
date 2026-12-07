#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"

uint64_t sub_1407f2f60(void *a1, uint64_t a2, uint32_t a3, struct class_146528770 *a4)
{
    struct s_1407f2f60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1407f2f60_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 48) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf40));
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
                a4 = ((struct class_146528770 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528770 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf40));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146528770 *class_146528770::ctor()
{
    ((struct class_14650f7a0 *)((struct class_14650f7a0 *)this))->ctor_2();
    this->vt = ((struct class_146528770_vtbl *)((void *)&g_146528770));
    sub_1407f30f0(((struct s_1407f30f0_0 *)(((char *)((void *)this)) + 240)));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_8 = this->f0x128_8 & 0xfe;
    return this;
}

struct s_1407f30f0_0 *sub_1407f30f0(struct s_1407f30f0_0 *a1)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x8_64 = 0;
    return a1;
}

struct class_14650f7a0 *class_14650f7a0::ctor_2()
{
    uint128_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f7a0_vtbl *)((void *)&g_14650f7a0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    ((struct s_1407f31c0_0 * (*)(FD_ANYARGS))sub_1407f31c0)(((char *)((void *)this)) + 104,   &v1);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_eq32x4(v1, v1);
    this->f0x90_64 = 0;
    this->f0xd8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0, 0, 0, 0);
    this->f0xe0_64 = 0xffffffff;
    this->f0xe8_32 = 0;
    this->f0xec_8 = this->f0xec_8 & 0x80;
    this->f0xed_8 = 0;
    this->f0x60_32 = 0;
    return this;
}
