#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2a9f0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"

uint64_t class_146681330::vf7(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint64_t v16;
    uint32_t v19;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v2, v1), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, v1))) & 7) != 0 || (v4 = *(uint128_t *)(((char *)((void *)this)) + 32), v5 = *(uint128_t *)(((char *)(a2)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v4, v1), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, v1))) & 7) != 0) || (v6 = *(uint128_t *)(((char *)((void *)this)) + 48), v7 = *(uint128_t *)(((char *)(a2)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v6, v1), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, v1))) & 7) != 0) || (v8 = *(uint128_t *)(((char *)((void *)this)) + 64), v9 = *(uint128_t *)(((char *)(a2)) + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v8, v1), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, v1))) & 7) != 0) || (v10 = *(uint128_t *)(((char *)((void *)this)) + 80), v11 = *(uint128_t *)(((char *)(a2)) + 80), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v10, v1), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, v1))) & 7) != 0) || (v12 = *(uint128_t *)(((char *)((void *)this)) + 96), v13 = *(uint128_t *)(((char *)(a2)) + 96), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v12, v1), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, v1))) & 7) != 0) || (v14 = *(uint128_t *)(((char *)((void *)this)) + 112), v15 = *(uint128_t *)(((char *)(a2)) + 112), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v14, v1), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, v1))) & 7) != 0)) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v18 = *(uint128_t *)(((char *)(a2)) + 128);
        v19 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v17, v1), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, v1)));
        v16 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v19 & 7) == 0);
    }
    return v16;
}
