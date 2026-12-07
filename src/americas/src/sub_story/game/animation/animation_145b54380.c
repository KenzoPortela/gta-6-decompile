#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54380.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"

void sub_145b54380(struct s_145b54380_0 *a1, struct s_145b54380_1 *a2)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3, *v6;
    v256_t v4;
    uint128_t v5;
    uint8_t local_68[64];
    uint128_t local_28;

    VCALL(a2, 2)(a2, local_68);
    v1 = *(uint32_u *)local_68;
    if (a1->f0xe0_32 != v1) {
        a1->f0xe0_32 = v1;
    }
    v2 = a2->f0x20_8;
    if (a1->f0x128_8 != v2) {
        a1->f0x128_8 = v2;
    }
    VCALL(a2, 21)(a2, local_68);
    v3 = (void *)a1 + 64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)local_68)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)&local_68[16])) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 96), *(uint128_u *)&local_68[32])) & 7) == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)&local_68[48])) & 7) == 0) goto L_b6;
    }
    v4 = *(v256_u *)local_68;
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)&local_68[32];
    *(v256_u *)v3 = v4;
L_b6:
    VCALL(a2, 17)(a2, &local_28);
    v5 = local_28;
    v6 = (void *)a1 + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v6 = v5;
    }
    v7 = a2->f0x30_32;
    if (a1->f0xf8_32 != v7) {
        a1->f0xf8_32 = v7;
    }
    return;
}
