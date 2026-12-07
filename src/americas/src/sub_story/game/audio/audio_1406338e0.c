#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406338e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/scene/scene_14534f110.h"

void sub_1406338e0(struct s_1406338e0_0 *a1, void *a2, uint128_t a3)
{
    struct s_140fed010_0 *v1;
    struct s_1406338e0_32 *v2;
    float v3;
    bool v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_48[40];

    v1 = (struct s_140fed010_0 *)a1->f0x1830_64;
    if (v1 == NULL) {
        local_a8 = *(uint128_t *)a2;
        v2 = (struct s_1406338e0_32 *)sub_14534fc50(a1, &local_a8);
        v3 = v2->f0xc_f32;
        v4 = f32_unordered(v3, -3.4028235e38f);
        if (!f32_lessgreater(v3, -3.4028235e38f) && !v4) {
            local_bc = 0xccbebc20;
            local_c0 = 0x4cbebc20;
            local_b8 = 0;
            *(uint64_u *)&local_48[24] = 0;
            *(uint128_t *)local_48 = *(uint128_t *)a2;
            *(uint32_u *)&local_48[16] = 1;
            *(uint32_u *)&local_48[20] = a1->f0x1810_32;
            *(uint64_u *)&local_48[32] = a1->f0x1838_64;
            *(v256_u *)&local_78[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_78[40] = 0;
            *(ptr_u *)local_78 = &local_bc;
            *(ptr_u *)&local_78[32] = &local_b8;
            *(ptr_u *)&local_78[16] = &local_c0;
            if ((uint32_t)sub_1453325c0(a1->f0x1828_64 + 16, local_48, local_78) == 0) {
                v2->f0xc_32 = 0xccbebc20;
            } else {
                v5 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a1 - 16;
                v6 = (uint64_t)a1 + ((uint64_t)((v5 >> 9) & 0x7ff) << 2) + 6172;
                *(uint32_u *)v6 = (*(uint32_u *)v6 & ~((uint32_t)1 << ((v5 >> 4) & 0x1f))) | (((uint32_t)1 << ((uint8_t)(v5 >> 4) & 0x1f)) & -(int32_t)(100000000.0f > as_f32(local_c0)));
                v2->f0xc_32 = local_bc;
                *(uint128_t *)v2 = v_shuffle32x4(local_b8, *(uint128_u *)v2, 0, 1, 2, 7);
            }
        }
    } else {
        v7 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_88 = v_shuffle32x4(v_shuffle32x4(v7, a3, 0, 4, -1, -1), v7, 0, 1, 4, 4);
        local_98 = *(uint128_t *)a2;
        sub_140fed010(v1, a1->f0x1838_64, &local_98, &local_88, &local_b8, local_48, local_78);
    }
    return;
}
