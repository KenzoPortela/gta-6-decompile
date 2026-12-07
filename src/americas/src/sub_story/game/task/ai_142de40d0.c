#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de40d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"

int8_t sub_142de40d0(struct s_142de40d0_0 *a1, struct s_142de40d0_1 *a2)
{
    uint32_t v1, v5, v9, v10, v11, v15, v16, v19;
    uint64_t v2, v3, v6, v8, v12, v14;
    struct s_142de40d0_32 *v4;
    struct s_142de40d0_33 *v7;
    struct s_142de40d0_34 *v13;
    uint128_t v17, v18;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 208);
        if (v4 == NULL) goto continue_b13;
        v5 = v4->f0x60_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = v7->f0x30_32;
                v8 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        v11 = a2->f0x60_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v16 = v13->f0x30_32;
                v14 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64;
            }
        } else {
            v14 = 0;
        }
        if (v8 != v14) goto continue_b13;
        sub_141159b80(v4, &local_78);
        sub_141159b80(a2, &local_88);
        v17 = local_78;
        v18 = local_88;
        v19 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        if ((~(uint8_t)v19 & 7) == 0) {
            return v4->f0x120_8 & 1;
        }
    continue_b13:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}
