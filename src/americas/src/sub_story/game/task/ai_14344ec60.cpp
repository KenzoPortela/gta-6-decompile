#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344ec60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_1465304f0::class_146409f00__vf1_off896(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v4, v11, v12;
    uint32_t v2, v6, v7;
    struct s_14344ec60_32 *v5;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x10_32 != 221) {
        return 7;
    }
    if (VCALL(a2, 57)(a2)   == 0) {
        return 7;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = *(uint32_u *)(((char *)((void *)this)) - 600);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v1 == v4) {
        local_48 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)this)) - 880) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(VCALL(a2, 57)(a2, &local_28)   + 112);
        sub_144dc3790(&local_58, &local_38);
        v8 = v_fsub32x4(local_38, local_28);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            this->f0x17c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.030517578f) + *(uint32_u *)&g_14abbef40;
            this->f0x1a8_8 = 1;
        }
    }
    return 7;
}
