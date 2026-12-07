#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e52e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/audio/audio_145a3daa0.h"

void sub_145e52e10(void *a1, struct s_145e52e10_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v11, v12, v13, v14, v19;
    uint64_t v5, v8, v15, v17;
    struct s_145e52e10_32 *v6;
    uint128_t v7, v9, v16;
    float v10;
    struct class_14666b350 *v18;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[284];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_1a8 = v5;
        *(uint32_u *)&local_1a8[8] = v3;
        *(uint32_u *)&local_1a8[12] = v4;
        if (v5 == 0) {
            return;
        }
        v6 = (struct s_145e52e10_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
        if (v6 == NULL) {
            return;
        }
        if ((uint8_t)(v6->f0xfa_8 - 9) > 2) {
            return;
        }
        v7 = *(uint128_u *)a3;
        if (v7 != 0) {
            *(uint64_u *)local_1a8 = v7;
            *(uint64_u *)&local_1a8[8] = (uint64_t)(v7 >> 64);
            if ((uint64_t)v7 == 0) {
                return;
            }
            v8 = sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
            if (v8 == 0) {
                return;
            }
        } else {
            v8 = 0;
        }
        v9 = *(uint128_u *)a4;
        if (v9 != 0) {
            *(uint64_u *)local_1a8 = v9;
            *(uint64_u *)&local_1a8[8] = (uint64_t)(v9 >> 64);
            if ((uint64_t)v9 == 0) {
                return;
            }
            v8 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_1a8)))));
            if (v8 == 0) {
                return;
            }
        }
        v10 = as_f32(a9);
        v11 = a7;
        v12 = a10;
        v13 = a8;
        v14 = a6;
        v15 = a5;
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v10));
        sub_141246b10(((struct s_141246b10_0 *)(local_1a8)));
        *(ptr_u *)local_1a8 = v6;
        *(uint32_u *)&local_1a8[8] = v14;
        *(uint64_u *)&local_1a8[16] = v8;
        *(uint64_u *)&local_1a8[24] = v15;
        *(uint32_u *)&local_1a8[40] = v13;
        *(uint32_u *)&local_1a8[44] = v11;
        *(uint32_u *)&local_1a8[280] = v12;
        *(uint32_u *)&local_1a8[204] = v16;
        *(uint32_u *)&local_1a8[140] = 0x41200000;
        v17 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1a8)));
        local_1c8 = v17;
        if (v17 != 0) {
            v18 = (struct class_14666b350 *)sub_14130ca10();
            if (v18 != NULL) {
                ((struct class_14666b350 *)(v18))->ctor(v6, 2, 0);
            }
            local_1c0 = (uint64_t)v18;
            v19 = (uint32_t)sub_145a3daa0(v14);
            local_1b8 = *(uint128_u *)a1;
            sub_141b7e490(v6, &local_1c8, &local_1c0, ((struct s_14007c4d0_32 *)(&local_1b8)), 0, 0, v19);
        }
    }
    return;
}
