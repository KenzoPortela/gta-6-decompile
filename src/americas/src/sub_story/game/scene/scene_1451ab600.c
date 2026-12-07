#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"

int8_t sub_1451ab600(struct s_1451ab600_0 *a1, struct s_1451ab600_1 *a2, float a3)
{
    uint32_t v1, v5, v6, v7, v11, v12, v17;
    uint64_t v2, v3, v8, v9;
    struct s_1451ab600_32 *v4;
    struct s_1451ab600_33 *v10;
    uint128_t v13, v14, v15, v16;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = a2->f0x28_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    if (v3 != v9) {
        return 0;
    }
    v13 = (uint128_t)as_u32(a3);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v16 = *(uint128_t *)a2;
    v15 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v15, v14), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, v14))) & 7) == 0 && ((uint8_t)(a2->f0x10_32 ^ a1->f0x10_32) & 0x7f) == 0 && a1->f0x30_32 == a2->f0x30_32) {
        v17 = a1->f0x34_32;
        return v17 == a2->f0x34_32;
    }
    return 0;
}
