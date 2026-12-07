#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd3d0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

int8_t class_1462b4ca0::vf27(void *a2, void *a3)
{
    uint128_t xmm8;
    struct s_1423dd3d0_32 *v1;
    uint8_t v2;
    uint128_t v3, v6, v7, v8, v9, v10;
    void *v4;
    uint64_t v5;
    uint32_t v11;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1423dd3d0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    v3 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    do {
        local_88 = *(uint128_t *)a2;
        v4 = (void *)v1->f0x0_64;
        v5 = VCALL(v4, 27)(v4, &local_88, &local_78);
        if ((uint8_t)v5 == 0) goto continue_b6;
        v6 = local_78;
        v7 = v_fsub32x4(v6, *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
            v11 = movemask32x4(v_fcmp_ugt32x4(v10, v3));
            if ((uint8_t)v11 != 0) {
                v5 = v11;
                goto continue_b6;
            }
            v5 = v11;
        }
        v2 = 1;
        v3 = v10;
        xmm8 = v6;
    continue_b6:
        v1 = (struct s_1423dd3d0_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        *(uint128_t *)a3 = xmm8;
        return 1;
    }
    return 0;
}
