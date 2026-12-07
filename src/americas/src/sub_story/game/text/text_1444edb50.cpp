#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_1444edb50(struct s_1444edb50_0 *a1, uint128_t a2)
{
    struct s_140a69640_0 *v1;
    struct s_1444edb50_32 *v2;
    uint8_t local_c8[16];
    uint8_t local_b8[144];

    if (!(as_f32((uint32_t)a2) >= 0.0f) || !(3.0f >= as_f32((uint32_t)a2))) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    if (a1 != NULL) {
        v1 = (struct s_140a69640_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)local_c8 = a2;
            *(uint64_u *)&local_c8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_c8)), a2);
            *(uint32_u *)&local_c8[4] = 0x3f000000;
            v2 = (struct s_1444edb50_32 *)sub_140a69640(v1);
            if (v2 != NULL) {
                v2->f0x2741_8 = 0;
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_c8)), ((struct class_1461bf888 *)(local_b8)));
                v2->f0x2741_16 = 257;
            }
        }
    }
    return;
}
