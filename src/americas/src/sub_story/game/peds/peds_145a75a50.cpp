#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a75a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_146633e00::vf1(uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if ((a3 >> 12) & 1) {
        v1 = ((uint64_t)(sub_14503e0d0(((void *)(this->f0x28_64)))));
        if (v1 != 0) {
            v2 = (void *)(v1 + 160);
            this->f0xb8_8 = (uint8_t)sub_145a75ab0(((struct s_145a75ab0_0 *)(v2)), ((char *)((void *)this)) + 160);
        }
    }
    ((struct class_146632810 *)((struct class_146632810 *)this))->vf1(a2, a3 & 0xffffefff); return;
}

int8_t sub_145a75ab0(struct s_145a75ab0_0 *a1, void *a2)
{
    uint128_t xmm5;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = v_eq32x4(xmm5, xmm5);
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v1, 0, 1, 1, 0), 0, 1, 6, 7);
    v5 = v_add32x4(v1, insert128(*(uint128_u *)(((char *)((void *)a1)) + 16), a1->f0x14_32, 32, 32));
    v6 = v_shuffle32x4(v5, v2, 1, 0, 5, 4);
    if ((~v_shuffle32x4(v_sgt32x4(v6, v4), v_sgt32x4(v4, v6) ^ v3, 0, 1, 6, 7) & v3 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v7 = v_smin32x4(v5, v2);
    v8 = v_smax32x4(v1, 0);
    if (__builtin_expect(!!((a1->f0x28_8 & 4) != 0), 0)) {
        v9 = a1->f0x18_64;
        v10 = v_add32x4((uint128_t)a1->f0x20_64, v9);
        v11 = v_shuffle32x4(v9, v8, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
        if (__builtin_expect(!!((v_sgt32x4(v_shuffle32x4(v11, v11, 2, 3, 1, 0), v_shuffle32x4(v12, v12, 2, 3, 1, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            return 0;
        }
        v8 = v_smax32x4(v8, v9);
        v7 = v_smin32x4(v7, v10);
    }
    *(uint128_t *)a2 = insert128(v_sitof32x4(v_sub32x4(v8, v1)), (uint64_t)v_sitof32x4(v_sub32x4(v7, v1)), 64, 64);
    return 1;
}
