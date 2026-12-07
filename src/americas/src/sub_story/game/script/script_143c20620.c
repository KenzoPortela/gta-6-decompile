#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20620.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/network/network_1419126f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_143c20620(struct s_143c20620_0 *a1, struct s_143c20620_1 *a2)
{
    struct s_143c20620_32 *v1;
    uint16_t v2;
    struct s_143c20620_33 *v3;
    uint64_t v4, v7, v8;
    uint32_t v5;
    struct class_146600350 *v6;
    float v9;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_50[24];

    v1 = (struct s_143c20620_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 147);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c20620_33 *)v1->f0x8_64;
    v4 = (uint64_t)v2 * 224;
    do {
        v5 = a1->f0x20_32;
        if (!((*(uint32_u *)((void *)v3 + ((uint64_t)(v5 >> 5) << 2) + 4) >> (v5 & 0x1f)) & 1)) goto continue_b9;
        if (a1->f0x24_8 == 0) {
            v6 = (struct class_146600350 *)v3->f0x10_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_14519fae0(v6, a1->f0x0_64) == 0) goto continue_b9;
            }
        }
        sub_1419126f0(a1->f0x8_64, v3, a1->f0x30_64, a1->f0x38_64);
        v7 = a1->f0x28_64;
        v8 = a1->f0x8_64;
        *(ptr_u *)local_50 = local_68;
        *(uint64_u *)&local_50[16] = 0x100000002;
        *(ptr_u *)&local_50[8] = &local_70;
        *(uint64_u *)local_68 = v7;
        *(uint64_u *)&local_68[8] = v8;
        sub_140b7b6b0(local_50);
        v9 = as_f32(local_70);
        if (!(*(float_u *)a1->f0x18_64 >= v9)) {
            *(ptr_u *)a1->f0x10_64 = v3;
            *(float_u *)a1->f0x18_64 = v9;
        }
    continue_b9:
        v3 = (void *)v3 + 224;
        v4 = v4 - 224;
    } while (v4 != 0);
    return 0;
}
