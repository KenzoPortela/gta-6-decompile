#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/frontend/frontend_143613a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/network/network_145491cd0.h"

int32_t class_1464768f0::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_143613b70_32 *v2;
    uint64_t v3, v17, v20, v21;
    uint128_t v4, v5, v10, v11, v12, v13, v14;
    uint8_t v6, v16;
    uint32_t v7;
    float v8, v18, v19;
    void *v9;
    struct s_143613b70_33 *v15;
    uint8_t local_98[16];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_143613b70_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1450bd950(v2->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    sub_143613d30(v1, local_98);
    v5 = *(uint128_t *)local_98;
    v6 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v6 == 7);
    if (v6 != 7) {
        return v7;
    }
    v8 = *(float_u *)&local_98[4];
    v9 = (void *)(v3 + 672);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v4);
    v15 = (struct s_143613b70_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v15 == NULL) {
        v16 = 1;
    } else {
        v17 = sub_144f14c70(v15->f0x14_32, 1);
        v16 = (uint8_t)v17 ^ 1;
    }
    v18 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v19 = f32_fma(as_f32((uint32_t)v5), v18, -(v8 * as_f32((uint32_t)v14)));
    v20 = sub_140d7c660(((struct s_140d7c660_0 *)(v9)));
    if (v16 == 0 && (uint8_t)v20 <= 2) {
        if (f32_fma(v8, v18, as_f32((uint32_t)v5) * as_f32((uint32_t)v14)) > 0.5f) {
            this->f0x18_32 = 2;
            v21 = 2;
            goto L_b14;
        }
    }
    if (!(v19 > 0.0f)) {
        this->f0x18_32 = 1;
        v21 = 1;
    } else {
        this->f0x18_32 = 0;
        v21 = 0;
    }
L_b14:
    sub_140be56d0(((struct s_140b87830_0 *)(v9)), v21);
    sub_140be5730(((struct s_140b87830_0 *)(v9)), this->f0x18_32);
    return v7;
}

void sub_143613d30(struct s_144db7a60_0 *a1, void *a2)
{
    struct s_143613d30_32 *v1;
    struct s_143613d30_33 *v2;
    void *v3;
    uint128_t v4, v5;
    uint8_t v6, v8;
    struct s_143613d30_34 *v7;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[32];

    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    v1 = (struct s_143613d30_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143613d30_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 672;
    sub_140be5a10(v3, a2);
    v4 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            return;
        }
    }
    sub_140be59a0(v3, local_68);
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    v5 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            return;
        }
    }
    if ((v2->f0x1d85_8 & 1) == 0 && v2->f0x76c_32 == 0) {
        return;
    }
    v6 = v2->f0x1d80_8;
    if (v6 != 255) {
        v7 = (struct s_143613d30_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v6 * 24 + 1904)));
        if (v7 != NULL) goto L_b12;
    }
    v8 = v2->f0x1d81_8;
    if (v8 == 255) {
        return;
    }
    v7 = (struct s_143613d30_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v8 * 24 + 1904)));
    if (v7 == NULL) {
        return;
    }
L_b12:
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    sub_145491cd0(v7->f0x1204_32, ((void *)(v7->f0x1208_64)), local_68, local_78);
    *(uint128_t *)a2 = *(uint128_u *)&local_68[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}
