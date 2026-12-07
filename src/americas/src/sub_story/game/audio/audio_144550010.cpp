#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144550010.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/audio/audio_1443e2120.h"

uint64_t class_14662f8e0::vf2()
{
    struct s_144550010_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22;
    void *v6;
    uint32_t v16;
    uint8_t v17;

    v1 = (struct s_144550010_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v6 = (void *)v1->f0x20_64;
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3);
    v10 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v11 = v_fsub32x4(*(uint128_t *)&g_149e2a920, v9);
    v12 = (uint32_t)v11;
    v13 = *(uint128_t *)(((char *)(v6)) + 48);
    v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v10, v7, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v7, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v15 = *(uint128_t *)(((char *)(v6)) + 64);
    v16 = movemask32x4(v_fcmp_ole32x4(v14, v15) & v_fcmp_ole32x4(v13, v14));
    v17 = ~(uint8_t)v16;
    v1 = (struct s_144550010_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | v17);
    if ((v17 & 7) != 0) {
        v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v14, v13), v15);
    } else {
        v19 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v13), v14);
        v20 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v13), v_fneg32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v21 = (uint32_t)v20;
        v18 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), v20) & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | v20), v14);
    }
    v22 = (uint32_t)v18;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v2, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v4, v9)));
    return (uint64_t)v1;
}
