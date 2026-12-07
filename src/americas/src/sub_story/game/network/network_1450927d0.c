#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450927d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401d72f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1450927d0(struct s_1450927d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x48e_8 == 1), 0)) {
        sub_1401d72f0(a1);
        a1->f0x48e_8 = 0;
    }
    if (a1->f0x48d_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_145092830(a1->f0x8_64) != 0), 0)) {
            sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2448), a1); return;
        }
    }
    return;
}

int8_t sub_145092830(uint64_t a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v6, v7;
    uint32_t v4;
    struct s_145092830_32 *v5;
    float v8;
    uint128_t v9, v10, v11;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = a1 & 0xfffffffffffffff0;
    v3 = *(uint8_t *)(v2 + 250);
    if (v3 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v3 & 0x1f)) & 1 && v3 <= 11) {
        v4 = *(uint32_u *)(v2 + 156);
        v5 = (struct s_145092830_32 *)sub_144eb34d0(v4);
        if (v5 != NULL) {
            if (__builtin_expect(!!((v5->f0x10_8 & 2) != 0), 1)) {
                v6 = *(uint8_t *)(v2 + 48);
                if ((uint8_t)sub_144dd12a0(v6, v4, &local_7c) == 0) {
                    return 0;
                }
                v7 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)local_7c << 4)))) & 7;
                if (v7 == 0) {
                    return 0;
                }
            }
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v8 = *(float_u *)(g_14999f070 + ((uint64_t)((*(uint32_u *)(v2 + 232) & 0x380000) != 0x180000) << 2));
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = v_fsub32x4(local_58, local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return v8 * v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}
