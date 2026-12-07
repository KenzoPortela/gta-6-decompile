#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"

void sub_1439dd8e0(uint64_t a1, void *a2)
{
    uint32_t v1, v10, v13, v14;
    uint128_t v2, v5, v6, v15, v16;
    uint64_t v3, v4, v7, v8, v11, v17, v18;
    struct s_1439dd8e0_32 *v9;
    struct s_1439dd8e0_33 *v12;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v3 = (uint64_t)v1 * 656;
    v2 = *(uint128_t *)a2;
    if (a1 == 0) {
        v4 = 0;
        for (;;) {
            v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(g_14a226c90 + v4)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)(g_14a226cb7 + v4) & 0xfe) != 2) {
                v7 = v4 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            }
            v4 = v4 + 656;
            if (v3 == v4) {
                return;
            }
        }
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)(g_14a226bf0 + v8);
        if (v9 == NULL) goto continue_1439dd9d3;
        v10 = v9->f0x4_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_1439dd9d3;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) goto continue_1439dd9d3;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        v14 = v12->f0x30_32;
        v15 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(g_14a226c90 + v8)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = (((v10 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64;
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v17 == a1 && (*(uint8_t *)(g_14a226cb7 + v8) & 0xfe) != 2), 0)) {
            v18 = v8 + (uint64_t)g_14a226e4c;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
        }
    continue_1439dd9d3:
        v8 = v8 + 656;
    } while (v3 != v8);
    return;
}
