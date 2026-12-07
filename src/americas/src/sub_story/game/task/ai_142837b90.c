#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142837b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142837b90(struct s_142837b90_0 *a1, uint8_t a2, uint8_t a3, struct s_142837b90_3 *a4, uint64_t a5)
{
    struct s_142837b90_33 *v1;
    struct s_1452dfd90_0 *v2;
    float v3, v4, v5;
    struct s_142837b90_32 *v6;

    v1 = (struct s_142837b90_33 *)a5;
    if (a2 == 0) {
        sub_142833f10(a1);
        a1->f0x699_8 = 0;
    } else {
        if (a1->f0x161_8 == 1) {
            if (a1->f0x140_64 == (uint64_t)v1) {
                a1->f0x148_8 = 0;
                if (v1 != NULL) {
                    sub_140004b40(&g_14abbf350);
                    v2 = (struct s_1452dfd90_0 *)a1->f0x140_64;
                    if (v2 != NULL) {
                        sub_1452dfd90(v2, (void *)a1 + 320);
                    }
                    a1->f0x140_64 = 0;
                    sub_144d9dab0(&g_14abbf350);
                }
                a1->f0x164_16 = 0;
                a1->f0x15c_64 = 0;
            }
        }
        v3 = a1->f0x14_f32;
        *(v256_u *)((void *)a1 + 8) = *(v256_u *)a4;
        a1->f0x28_64 = a4->f0x20_64;
        a1->f0xc_8 = 1;
        sub_145302dc0(a1, v1);
        a1->f0x7b_8 = a3;
        v4 = a1->f0x14_f32;
        v5 = v3 - v4;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 0.01f) {
            a1->f0x5c_f32 = v4;
            a1->f0x60_f32 = v4;
        }
        if (v1 != NULL) {
            v6 = (struct s_142837b90_32 *)sub_144da10f0(v1->f0x9c_32);
            if (v6 != NULL) {
                a1->f0x2b_8 = sub_145203960(v6->f0x650_64, v6->f0x660_64, 222, 1) != 0;
            }
        }
        if (a1->f0x699_8 == 1) {
            sub_142837850(a1); return;
        }
    }
    sub_1428378d0(a1); return;
}
