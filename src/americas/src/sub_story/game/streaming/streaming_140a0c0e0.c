#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c320.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c340.h"
#include "americas/src/sub_story/game/network/network_1453484f0.h"
#include "americas/src/sub_story/game/network/network_145348500.h"
#include "americas/src/sub_story/game/network/network_145348550.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

uint64_t sub_140a0c0e0(struct s_140a0c0e0_0 *a1, void *a2)
{
    struct s_145348760_2 *v1;
    float v2, v13;
    uint32_t v3, v7, v8;
    uint8_t v4, v9, v12;
    struct s_140a0c0e0_33 *v5;
    struct s_140a0c0e0_34 *v6;
    uint128_t v10;
    struct s_1453486d0_0 *v11;
    bool v14;
    uint8_t local_c8[56];

    v1 = (struct s_145348760_2 *)sub_140a0c340();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)&g_149c37724 < 0) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)(*(uint64_u *)&g_149c350b8 + 52);
    }
    v1 = (struct s_145348760_2 *)sub_1405b8590(*(uint32_u *)&g_149c374e0);
    if (a2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_149c3773c;
    v4 = (v3 >> 10) & 1;
    do {
        v5 = (struct s_140a0c0e0_33 *)sub_140a0c320(a2);
        a2 = (void *)v5->f0x88_64;
        v6 = (struct s_140a0c0e0_34 *)(uint64_t)((uint32_t)sub_145348550(&g_149c34f90, v5, *(uint32_u *)(*(uint64_u *)&g_149c37788 + ((uint64_t)v5->f0x90_16 << 2))) << 4);
        if (*(uint8_t *)((void *)v6 + *(uint64_u *)&g_149c3a908 + 12) != 1) continue;
        v7 = *(uint32_u *)&g_149c377a4;
        sub_1453485c0(local_c8, &g_149c34f90, v5);
        v8 = a1->f0x8_32;
        v9 = (uint8_t)v3 >> 7;
        if ((uint32_t)sub_145348500(v8, v7, v4, v9) != -1) {
            v8 = v7;
        }
        *(uint32_u *)&local_c8[52] = v8;
        v10 = sub_145348760(&g_149c34f90, local_c8, v1);
        v6 = (struct s_140a0c0e0_34 *)sub_1453484f0();
        if ((uint8_t)(uint64_t)v6 != 0) {
            v11 = *(ptr_u *)&g_149c350c8;
            if (v11 != NULL) {
                v6 = (struct s_140a0c0e0_34 *)sub_1453486d0(v11, v5->f0x90_32);
                if (v6 != NULL) {
                    v6->f0x4c_32 = v10;
                }
            }
        }
        if (a1->f0x4_32 != -1) {
            v6 = (struct s_140a0c0e0_34 *)sub_145348500(v10, a1->f0x8_32, v4, v9);
            if ((uint32_t)(uint64_t)v6 != -1) continue;
        }
        v12 = (int8_t)v3 < 0;
        v6 = (struct s_140a0c0e0_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v12);
        if ((v12 & (0.0f > as_f32((uint32_t)v10))) != 0 || v2 > as_f32((uint32_t)v10)) continue;
        a1->f0x4_32 = v5->f0x90_32;
        a1->f0x8_32 = v10;
        v6 = (struct s_140a0c0e0_34 *)sub_145348500(v10, v7, v4, v9);
        if ((uint32_t)(uint64_t)v6 == -1) {
            v13 = as_f32(atomic_cas32((uint64_t)&g_149c377a4, v7, (uint32_t)v10));
            v14 = v7 == as_u32(v13);
            v6 = (struct s_140a0c0e0_34 *)(v14 ? (uint64_t)v7 : (uint64_t)as_u32(v13));
        }
    } while (a2 != NULL);
    return (uint64_t)v6;
}
