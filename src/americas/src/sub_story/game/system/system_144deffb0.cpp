#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deffb0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"

__regs_t class_146385f90::vf7(void *a2, struct s_140004ce0_1 *a3)
{
    uint128_t xmm10;
    uint32_t v1;
    uint64_t v2, v4, v6, v11;
    uint128_t v3, v7, v10, v12, v13;
    void *v5, *v15;
    float v8, v9, v14;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 0xe1a0);
        v4 = this->f0xe1c0_64;
        v5 = (void *)a3->f0x0_64;
        v6 = (uint64_t)v1 << 6;
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0xe1b0), v3);
        v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v4);
        v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) + as_f32((uint32_t)(v4 >> 32));
        v10 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v3), (uint128_t)v4));
        v11 = 0;
        v12 = 0;
        do {
            v13 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + v11), v3);
            if (as_f32((uint32_t)v4 ^ 0x80000000) > as_f32((uint32_t)v13) || as_f32((uint32_t)v13) > v8) goto continue_b4;
            v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
            if (__builtin_expect(!!(!(as_f32((uint32_t)(v4 >> 32) ^ 0x80000000) > v14) && !(v14 > v9)), 0)) {
                v12 = v_sub32x4(v12, v_eq32x4(v_ftosi_rtz32x4(v_fmul32x4(v13, v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v4))), v10));
            }
        continue_b4:
            v11 = v11 + 64;
        } while (v6 != v11);
        v2 = (uint32_t)v_add32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    }
    v15 = (void *)this->f0x28_64;
    if (v15 != NULL) {
        v15 = (void *)this->f0x10_64;
    }
    return __regs(  v2,   insert128(xmm10, as_u32((float)(int32_t)(*(uint8_t *)(((char *)(v15)) + 124) + (*(uint8_t *)(((char *)(v15)) + 125) - (uint32_t)v2))), 0, 32));
}
