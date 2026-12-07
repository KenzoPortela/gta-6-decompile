#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_144a19a10(struct s_144a19a10_0 *a1)
{
    void *v1, *v2, *v9, *v20;
    uint32_t v3, v4, v5, v12, v13, v17, v24;
    uint64_t v6, v7, v10, v11, v14;
    uint128_t v8, v21, v22, v23;
    struct s_144a19a10_32 *v15;
    uint16_t v16;
    uint8_t v18, v19;
    bool v25;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_48);
    v2 = (void *)a1->f0x5c8_64;
    v3 = a1->f0x5c0_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return 3.4028235e38f;
    }
    v8 = local_48;
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = v6 + 16;
    v11 = v7 + 16;
    v12 = 0x7f7fffff;
    for (;;) {
        v13 = *(uint32_u *)(v2 + v11);
        v14 = (uint64_t)v13 & 0xffff;
        if (v14 != 0xffff && (uint32_t)v14 <= 4799) {
            v15 = *(ptr_u *)(v9 + (v14 << 3) + 3120);
            if (v15 != NULL) {
                v16 = v15->f0x8_16;
                v17 = v13 >> 16;
                v18 = v16 != 0;
                v19 = v15->f0x48_16 != 0;
                if (v17 < v16 && (v18 | v19) != 0) {
                    v20 = (void *)v15->f0x0_64;
                    if (v20 != NULL) {
                        v21 = v_fsub32x4(*(uint128_u *)(v20 + (uint64_t)v17 * 52), v8);
                        v22 = v_fmul32x4(v21, v21);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v12 = as_u32(f32_min_x86(as_f32((uint32_t)v23), as_f32(v12)));
                    }
                }
            }
        }
        if (v4 == v3) {
            v24 = v3;
            goto continue_b25;
        }
        v24 = v4 + 1;
        for (;;) {
            v25 = v24 == v3;
            if (v24 >= v3) {
                if (v25) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) goto continue_b25;
            v24 = v24 + 1;
        }
        v24 = v3;
    continue_b25:
        v11 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16;
        if (v11 == v10) {
            return as_f32(v12);
        }
        v4 = v24;
    }
}
