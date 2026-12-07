#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091f10.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_140512b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_14627bad0::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4, v11, v24;
    uint32_t v2, v3, v6, v7, v10, v13, v14, v17;
    struct s_14109ad90_32 *v5;
    void *v8, *v9, *v15, *v16;
    struct s_14109ad90_33 *v12;
    float v18, v19;
    uint128_t v20, v21, v22, v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = this->f0xf0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return v2;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return v2;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return v2;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return v2;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return v2;
        }
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
            return v2;
        }
        v10 = this->f0xf4_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            return v2;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            return v2;
        }
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
            return v2;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            return v2;
        }
        v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
        if (*(uint8_t *)(((char *)(v16)) + 48) != 3) {
            return v2;
        }
        v17 = *(uint32_u *)(((char *)(v9)) + 156);
        if ((uint8_t)sub_140091f10(*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 32) + 612), v17) != 0) {
            v18 = *(float_u *)&g_1477b35e4;
            v19 = v18 + v18;
            local_78 = *(uint128_t *)(((char *)(v16)) + 112);
            v20 = (uint128_t)as_u32(v19 * v19);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v21 = v_fsub32x4(local_68, local_58);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v24 = sub_144da10f0(v17);
                if (v24 != 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v24 + 288)), 207) == -1);
                }
            }
        }
    }
    return v2;
}
