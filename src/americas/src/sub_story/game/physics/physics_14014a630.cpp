#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"

void sub_14014a630(void *a1, struct s_14014a630_1 *a2)
{
    int32_t v1;
    void *v2, *v4, *v12;
    uint16_t v3;
    uint64_t v5, v6, v9, v11, v13, v16;
    uint128_t v7, v8, v10, v14, v15, v17;
    uint8_t local_70[24];

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    v1 = a2->f0x20_32;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)(a1)) + 16;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    if (v1 < 1) {
        return;
    }
    v3 = *(uint16_u *)(a2->f0x18_64 + 8);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_70))->ctor(((struct s_14014a730_1 *)(a2->f0x10_64)), a2->f0x80_32, (uint32_t)v1);
    v4 = *(ptr_u *)&local_70[16];
    if (__builtin_expect(!!((uint32_t)v1 != v3), 0)) {
        v5 = (int64_t)v1 << 5;
        v6 = 0;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v9 = v6 + 32;
            v10 = *(uint128_t *)(((char *)(v4)) + ((uint32_t)v6 & 0xffffffe0));
            v7 = v_fmin_x86_32x4(v10, v7);
            v8 = v_fmax_x86_32x4(v10, v8);
            if (v5 == v9) break;
            v6 = v9;
        }
    } else {
        v12 = *(ptr_u *)a2->f0x18_64;
        v11 = (int64_t)v1 << 5;
        v13 = 0;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v14 = *(uint32_u *)(((char *)(v12)) + (v13 << 1) + 12);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v13 + 32;
            v17 = *(uint128_t *)(((char *)(v4)) + ((uint32_t)v13 & 0xffffffe0));
            v7 = v_fmin_x86_32x4(v_fsub32x4(v17, v15), v7);
            v8 = v_fmax_x86_32x4(v_fadd32x4(v15, v17), v8);
            v13 = v16;
        } while (v11 != v13);
    }
    *(uint128_t *)a1 = v7;
    *(uint128_t *)v2 = v8;
    return;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor(struct s_14014a730_1 *a2, uint32_t a3, int32_t a4)
{
    struct s_14014a730_33 *v1;
    int32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_14014a730_33 *)sub_140ef85a0(((void *)(a2->f0x118_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x20_32;
    this->f0x10_64 = ((uint64_t)v1->f0x24_32 << 5) + a2->f0x1c0_64;
    this->f0x18_32 = a4 < v2 ? a4 : v2;
    return this;
}
