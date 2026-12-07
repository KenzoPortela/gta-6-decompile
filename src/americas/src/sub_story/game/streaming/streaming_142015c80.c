#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142015c80(void *a1, void *a2)
{
    struct s_142015c80_32 *v1, *v3;
    uint128_t v2, v10, v11, v12, v13;
    uint32_t v4, v8, v9, v15, v18, v19;
    uint64_t v5, v6, v16;
    struct s_142015c80_33 *v7;
    bool v14;
    struct s_142015c80_34 *v17;
    void *v20;
    uint16_t v21;
    uint128_t local_58;

    sub_144f2b0e0(&local_58);
    v1 = *(ptr_u *)&g_14aaeb788;
    if (v1 == NULL) {
        return;
    }
    v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v3 = NULL;
    do {
        v4 = v1->f0xc0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v1 == a2 || v6 == (uint64_t)a1 || v6 == 0 || v1->f0x8_32 == 0) goto continue_b9;
        v10 = v_fsub32x4(*(uint128_t *)((void *)v1 + 704), local_58);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (v_fcmp_uge32x4(v2, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v14) {
            v13 = v2;
        }
        v2 = v13;
        v3 = v14 ? v1 : v3;
    continue_b9:
        v1 = (struct s_142015c80_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    if (v3 == NULL) {
        return;
    }
    v15 = v3->f0xc0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        sub_140a294e0(v3); return;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        sub_140a294e0(v3); return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
        sub_140a294e0(v3); return;
    }
    v19 = v17->f0x30_32;
    if ((v18 & v19) == v19) {
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            v21 = v3->f0xc8_16;
            if (v21 != 0xffff) {
                sub_140f80700(*(uint32_u *)(v20 + (uint32_t)v16 * v17->f0x8_32 + 156), v21);
                sub_140f81a80(v3, 1);
            }
        }
    }
    sub_140a294e0(v3); return;
}
