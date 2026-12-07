#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ac800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

float sub_1409ac800(struct s_1409ac800_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v8, v9, v10;
    uint64_t v3, v4, v6, v12;
    struct s_1409ac800_32 *v7;
    uint128_t v11;
    uint8_t local_a8[44];
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = *(ptr_u *)&g_14ab56e38;
    local_7c = 0x7f7fffff;
    if (v1 == NULL) {
        v2 = 0x7f7fffff;
    } else {
        v3 = sub_1451c4110(a1, 0);
        v4 = sub_1451c4110(a1, 1);
        v5 = a1->f0x24_32;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
        }
        if (v3 == 0) {
            v10 = 0;
        } else {
            *(uint64_u *)&local_68[16] = v3;
            v10 = 1;
        }
        if (v4 != 0) {
            *(uint64_u *)(local_a8 + ((uint64_t)v10 << 3) + 80) = v4;
            v10 = v10 + 1;
        }
        if ((((uint64_t)v1 == v6) | (v6 == 0)) == 0) {
            *(uint64_u *)(local_a8 + ((uint64_t)v10 << 3) + 80) = v6;
            v10 = v10 + 1;
        } else if (v10 == 0) {
            return 0.0f;
        }
        v11 = *(uint128_t *)(v1 + 112);
        v12 = 0;
        do {
            local_78 = *(uint128_t *)(*(uint64_u *)(local_a8 + (v12 << 3) + 80) + 112);
            *(uint128_t *)local_68 = v11;
            sub_1409ac970(local_68, &local_78, &local_7c);
            v12 = v12 + 1;
        } while (v10 != v12);
        v2 = local_7c;
    }
    return as_f32(v2);
}

void sub_1409ac970(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_48, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (*(float_u *)a3 > v5) {
        *(float_u *)a3 = v5;
    }
    return;
}
