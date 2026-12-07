#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"
#include "americas/src/sub_story/game/network/network_1453484f0.h"
#include "americas/src/sub_story/game/network/network_145348500.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

uint64_t sub_1400739a0(struct s_1400739a0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_1400739a0_33 *v1;
    void *v2, *v5, *v9;
    float v3, v17;
    uint32_t v4, v7, v10, v11, v19;
    uint8_t v6, v12, v16;
    uint64_t v8;
    struct s_145348760_2 *v13;
    uint128_t v14;
    struct s_1453486d0_0 *v15;
    bool v18;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[56];

    local_d4 = a3;
    a1->f0x4_64 = 0xbf800000ffffffff;
    a1->f0x0_8 = 1;
    v1 = (struct s_1400739a0_33 *)sub_140847500();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_149c35060;
    if (*(int32_u *)&g_149c37724 < 0) {
        v3 = 0.0f;
    } else {
        v3 = *(float_u *)(*(uint64_u *)&g_149c350b8 + 52);
    }
    v1 = (struct s_1400739a0_33 *)sub_1405b8590(*(uint32_u *)&g_149c374e0);
    local_d0 = (uint64_t)v1;
    if (a2 >= (int32_t)local_d4) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)&g_149c3773c;
    v5 = v2 + 0x79d0;
    v6 = (v4 >> 10) & 1;
    v7 = a2;
    do {
        v8 = v7;
        v9 = v5 + v8 * 288;
        v1 = (struct s_1400739a0_33 *)VCALL(v9, 2)(v9);
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b13;
        v1 = (struct s_1400739a0_33 *)sub_14523d840(*(uint64_u *)(v9 + 264), *(uint64_u *)(v9 + 272));
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b13;
        v1 = (struct s_1400739a0_33 *)((uint64_t)(uint32_t)sub_144edb0d0(&g_149c34f90, v9, *(uint32_u *)(*(uint64_u *)&g_149c37770 + (v8 << 2))) << 4);
        if (*(uint8_t *)((void *)v1 + *(uint64_u *)&g_149c3a908 + 12) != 1) goto continue_b13;
        v10 = *(uint32_u *)&g_149c377a4;
        sub_1453485c0(local_c8, &g_149c34f90, v9);
        v11 = a1->f0x8_32;
        v12 = (uint8_t)v4 >> 7;
        if ((uint32_t)sub_145348500(v11, v10, v6, v12) != -1) {
            v11 = v10;
        }
        v13 = (struct s_145348760_2 *)local_d0;
        *(uint32_u *)&local_c8[52] = v11;
        v14 = sub_145348760(&g_149c34f90, local_c8, v13);
        v1 = (struct s_1400739a0_33 *)sub_1453484f0();
        if ((uint8_t)(uint64_t)v1 != 0) {
            v15 = *(ptr_u *)&g_149c350c8;
            if (v15 != NULL) {
                v1 = (struct s_1400739a0_33 *)sub_1453486d0(v15, *(uint32_u *)(v9 + 144));
                if (v1 != NULL) {
                    v1->f0x4c_32 = v14;
                }
            }
        }
        if (a1->f0x4_32 != -1) {
            v1 = (struct s_1400739a0_33 *)sub_145348500(v14, a1->f0x8_32, v6, v12);
            if ((uint32_t)(uint64_t)v1 != -1) goto continue_b13;
        }
        v16 = (int8_t)v4 < 0;
        v1 = (struct s_1400739a0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v16);
        if ((v16 & (0.0f > as_f32((uint32_t)v14))) != 0 || v3 > as_f32((uint32_t)v14)) goto continue_b13;
        a1->f0x4_32 = *(uint32_u *)(v9 + 144);
        a1->f0x8_32 = v14;
        v1 = (struct s_1400739a0_33 *)sub_145348500(v14, v10, v6, v12);
        if ((uint32_t)(uint64_t)v1 == -1) {
            v17 = as_f32(atomic_cas32((uint64_t)&g_149c377a4, v10, (uint32_t)v14));
            v18 = v10 == as_u32(v17);
            v1 = (struct s_1400739a0_33 *)(v18 ? (uint64_t)v10 : (uint64_t)as_u32(v17));
        }
    continue_b13:
        v19 = v7 + 1;
        v7 = v19;
    } while (local_d4 != v7);
    return (uint64_t)v1;
}
