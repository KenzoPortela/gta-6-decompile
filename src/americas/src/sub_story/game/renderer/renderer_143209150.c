#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143209150.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/network/network_1456c7f70.h"

void sub_143209150(struct s_143209150_0 *a1, void *a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6)
{
    uint8_t v1;
    uint128_t v2, v11, v12;
    float v3, v6, v7, v14;
    struct s_143209150_32 *v4;
    uint16_t v5;
    void *v8;
    struct s_143209150_33 *v9;
    uint64_t v10, v13;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a1->f0x52_8;
    if (((~a1->f0x55_8 | v1) & 1) != 0) {
        if ((v1 & 1) != 0) {
            sub_1432092e0(a1, a3); return;
        }
        v2 = *(uint128_t *)a2;
        v3 = as_f32(a6);
        v4 = (struct s_143209150_32 *)sub_144f46ef0(a4, a5);
        sub_144f7ac60(local_88);
        v5 = v4->f0x8_16;
        if (v5 == 0) {
            return;
        }
        v6 = v3 * v3;
        v7 = *(float_u *)&local_88[8];
        v8 = (void *)v4->f0x0_64;
        v9 = v8 + 96;
        v10 = 0;
        while ((v9->f0x10_8 & 2) == 0) {
            v10 = v10 + 1;
            if (v5 == v10) {
                return;
            }
            v9 = (void *)v9 + 128;
        }
        local_78 = v2;
        sub_144dc3790(&local_78, local_88);
        v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(v8 + (v10 << 7) + 80));
        v12 = v_fmul32x4(v11, v11);
        a1->f0x52_8 = v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v13 = v5 - v10;
        if (v5 <= v10) {
            return;
        }
        while ((v14 = v9->f0x8_f32 - v7, 0.001f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14))) {
            if (v13 == 1) {
                return;
            }
            v9 = (void *)v9 + 128;
            v13 = v13 - 1;
        }
        sub_1405430e0(a1, sub_1456c7f70(a1, v9)); return;
    }
    a1->f0x52_8 = 1;
    return;
}

void sub_1432092e0(struct s_1405430e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = sub_144e63d10(a2);
    if (v1 != 0) {
        local_18 = *(uint128_t *)(v1 + 1632);
        sub_1405430e0(a1, sub_1456c7f70(a1, &local_18));
    }
    return;
}
