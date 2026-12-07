#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437ff210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_1437ff210(struct s_1437ff210_0 *a1, void *a2, uint32_t a3)
{
    struct s_1437ff210_33 *v1, *v5;
    int32_t v2;
    uint64_t v3, v4, v8, v9, v11;
    struct s_144ef3fe0_0 *v6;
    struct s_1437ff210_32 *v7;
    uint32_t v10, v13;
    float v12;
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = sub_140aeb590(0, 10, &g_14abc47d8);
    }
    v1 = (struct s_1437ff210_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 * 88;
    *(ptr_u *)&local_78[24] = a1;
    *(uint64_u *)&local_78[16] = v3;
    v4 = 0;
    do {
        v5 = (struct s_1437ff210_33 *)a1->f0x10_64;
        if (a3 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)((void *)v5 + v4 + 48)) > a3) goto continue_b16;
        }
        v6 = *(ptr_u *)((void *)v5 + v4 + 8);
        if (v6 == NULL) goto continue_b16;
        *(uint128_t *)local_78 = 0;
        sub_141fbbac0(v6, local_78, 2);
        v7 = *(ptr_u *)a2;
        v8 = *(uint64_u *)local_78;
        v9 = *(uint64_u *)&local_78[8];
        *(uint32_u *)local_88 = v8;
        *(uint32_u *)&local_88[4] = (uint32_t)(v8 >> 32);
        *(uint32_u *)&local_88[8] = v9;
        *(uint32_u *)&local_88[12] = (uint32_t)(v9 >> 32);
        if ((uint32_t)sub_143de0320(v7, local_88) == -1) {
            *(uint32_u *)local_88 = v8;
            *(uint32_u *)&local_88[4] = (uint32_t)(v8 >> 32);
            *(uint32_u *)&local_88[8] = v9;
            *(uint32_u *)&local_88[12] = (uint32_t)(v9 >> 32);
            v10 = v7->f0x8_32;
            if (v10 == v7->f0xc_32) {
                if (v10 < 32) {
                    v11 = 32;
                } else {
                    v12 = (float)(int64_t)(uint64_t)v10;
                    v13 = f32_to_i64_trunc(v12 + v12);
                    v11 = (v10 == v13) + v13;
                }
                v7 = (struct s_1437ff210_32 *)sub_140aeb590(v10, v11, v7->f0x20_64);
                sub_1410752f0(v7, *(uint64_u *)a2);
            }
            sub_140e5eee0(v7, local_88);
            sub_1414a2360(a2, v7);
        }
        v3 = *(uint64_u *)&local_78[16];
        a1 = *(ptr_u *)&local_78[24];
    continue_b16:
        v4 = v4 + 88;
    } while (v3 != v4);
    return;
}
