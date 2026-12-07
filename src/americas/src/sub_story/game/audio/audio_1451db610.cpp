#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451db610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c7490::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1451db610_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v18, v21, v32;
    int32_t v8, v10, v25, v26, v34;
    bool v9;
    float v17, v22, v27, v31;
    uint32_t v19, v20, v23, v30, v33;
    uint64_t v24, v29;
    void *v28, *v35;
    uint128_t local_68;

    v1 = (struct s_1451db610_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return (uint64_t)v1;
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return (uint64_t)v1;
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return (uint64_t)v1;
    }
    sub_144e44170(v1->f0x8_64, &local_68);
    v7 = local_68;
    v8 = this->f0x78_32;
    v1 = ((struct s_140007210_32 *)(((char *)((void *)this)) + 48));
    v9 = v8 < 4;
    v10 = v9 ? v8 : 4;
    v11 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    if (v8 == 0) {
        v17 = *(float_u *)&g_14abbef4c;
        if (!(v17 > 0.0f)) {
            return (uint64_t)v1;
        }
        v18 = (uint128_t)as_u32(1.0f / v17);
        v19 = 0;
        v20 = as_u32(v17);
        v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fsub32x4(v16, v16));
    } else {
        v22 = *(float_u *)&g_14abbef4c;
        v23 = this->f0x74_32;
        v24 = (uint32_t)(v8 - v10) + (uint64_t)v23;
        v25 = v24 + 1;
        v26 = v25 > -1 ? (uint32_t)v25 : (uint32_t)(v24 + 4);
        if (v8 < 2) {
            v27 = v22;
        } else {
            v28 = ((char *)((void *)this)) + 60;
            v29 = v8 + v23;
            v30 = v10 - 1;
            v31 = v22;
            do {
                v27 = v31 + *(float_u *)(((char *)(v28)) + ((int64_t)(int32_t)((uint32_t)v29 - (((int32_t)v29 > -1 ? (uint32_t)v29 : (uint32_t)(v29 + 3)) & 0xfffffffc)) << 4));
                v29 = (uint32_t)v29 - 1;
                v30 = v30 - 1;
                v31 = v27;
            } while (v30 != 0);
        }
        if (!(v27 > 0.0f)) {
            return (uint64_t)v1;
        }
        v32 = (uint128_t)as_u32(1.0f / v27);
        v21 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fsub32x4(v16, *(uint128_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)(v25 - ((uint32_t)v26 & 0xfffffffc)) << 4))));
        if (v8 != 4) {
            if (!v9) goto L_b13;
            v19 = v8;
            v20 = as_u32(v22);
        } else {
            this->f0x74_32 = v23 != 3 ? v23 + 1 : 0;
            v19 = 3;
            v20 = as_u32(v22);
        }
    }
    v33 = this->f0x70_32;
    v34 = v33 != 3 ? v33 + 1 : 0;
    v35 = ((char *)((void *)v1)) + ((int64_t)v34 << 4);
    *(uint64_u *)v35 = v16;
    *(uint32_u *)(((char *)(v35)) + 8) = (uint32_t)(v16 >> 64);
    *(uint32_u *)(((char *)(v35)) + 12) = v20;
    this->f0x70_32 = v34;
    this->f0x78_32 = v19 + 1;
L_b13:
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc8d91bf7, v21, a2, 0);
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xad4ee4df, v_shuffle32x4(v21, v21, 1, 1, 3, 3), a2, 0);
    v1 = (struct s_1451db610_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x9b084052, v_shuffle64x2(v21, v21, 1, 2), a2, 0);
    return (uint64_t)v1;
}
