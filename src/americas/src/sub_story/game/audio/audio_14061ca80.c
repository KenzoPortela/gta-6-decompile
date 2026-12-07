#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c340.h"
#include "americas/src/sub_story/game/network/network_1453484f0.h"
#include "americas/src/sub_story/game/network/network_145348500.h"
#include "americas/src/sub_story/game/network/network_145348550.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

uint64_t sub_14061ca80(struct s_14061ca80_0 *a1, int32_t a2, int32_t a3)
{
    struct s_14061ca80_34 *v1;
    void *v2;
    float v3, v16;
    uint32_t v4, v6, v9, v10;
    uint64_t v5;
    uint8_t v7, v11, v15;
    struct s_14061ca80_33 *v8;
    struct s_145348760_2 *v12;
    uint128_t v13;
    struct s_1453486d0_0 *v14;
    bool v17;
    uint64_t local_d0;
    uint8_t local_c8[56];

    a1->f0x4_64 = 0xbf800000ffffffff;
    a1->f0x0_8 = 0;
    v1 = (struct s_14061ca80_34 *)sub_140a0c340();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_149c35060;
    if (*(int32_u *)&g_149c37724 < 0) {
        v3 = 0.0f;
    } else {
        v3 = *(float_u *)(*(uint64_u *)&g_149c350b8 + 52);
    }
    v1 = (struct s_14061ca80_34 *)sub_1405b8590(*(uint32_u *)&g_149c374e0);
    v4 = a3 - a2;
    local_d0 = (uint64_t)v1;
    if (a3 <= a2) {
        return (uint64_t)v1;
    }
    v5 = a2;
    v6 = *(uint32_u *)&g_149c3773c;
    v7 = (v6 >> 10) & 1;
    v8 = v2 + v5 * 272 + 880;
    do {
        v1 = (struct s_14061ca80_34 *)(uint64_t)((uint32_t)sub_145348550(&g_149c34f90, v8, *(uint32_u *)(*(uint64_u *)&g_149c37788 + ((uint64_t)(uint32_t)v5 << 2))) << 4);
        if (*(uint8_t *)((void *)v1 + *(uint64_u *)&g_149c3a908 + 12) != 1) goto continue_b11;
        v9 = *(uint32_u *)&g_149c377a4;
        sub_1453485c0(local_c8, &g_149c34f90, v8);
        v10 = a1->f0x8_32;
        v11 = (uint8_t)v6 >> 7;
        if ((uint32_t)sub_145348500(v10, v9, v7, v11) != -1) {
            v10 = v9;
        }
        v12 = (struct s_145348760_2 *)local_d0;
        *(uint32_u *)&local_c8[52] = v10;
        v13 = sub_145348760(&g_149c34f90, local_c8, v12);
        v1 = (struct s_14061ca80_34 *)sub_1453484f0();
        if ((uint8_t)(uint64_t)v1 != 0) {
            v14 = *(ptr_u *)&g_149c350c8;
            if (v14 != NULL) {
                v1 = (struct s_14061ca80_34 *)sub_1453486d0(v14, v8->f0x90_32);
                if (v1 != NULL) {
                    v1->f0x4c_32 = v13;
                }
            }
        }
        if (a1->f0x4_32 != -1) {
            v1 = (struct s_14061ca80_34 *)sub_145348500(v13, a1->f0x8_32, v7, v11);
            if ((uint32_t)(uint64_t)v1 != -1) goto continue_b11;
        }
        v15 = (int8_t)v6 < 0;
        v1 = (struct s_14061ca80_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | v15);
        if ((v15 & (0.0f > as_f32((uint32_t)v13))) != 0 || v3 > as_f32((uint32_t)v13)) goto continue_b11;
        a1->f0x4_32 = v8->f0x90_32;
        a1->f0x8_32 = v13;
        v1 = (struct s_14061ca80_34 *)sub_145348500(v13, v9, v7, v11);
        if ((uint32_t)(uint64_t)v1 == -1) {
            v16 = as_f32(atomic_cas32((uint64_t)&g_149c377a4, v9, (uint32_t)v13));
            v17 = v9 == as_u32(v16);
            v1 = (struct s_14061ca80_34 *)(v17 ? (uint64_t)v9 : (uint64_t)as_u32(v16));
        }
    continue_b11:
        v5 = v5 + 1;
        v8 = (void *)v8 + 272;
        v4 = v4 - 1;
    } while (v4 != 0);
    return (uint64_t)v1;
}
