#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145dab190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int32_t sub_145dab190(struct s_145dab190_0 *a1)
{
    uint64_t v1, v2;
    struct s_1402ba4e0_0 *v3;
    float v4;
    int32_t v5;
    uint8_t local_20[16];
    uint8_t local_c[4];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1402ba4e0_0 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            *(uint32_u *)local_20 = 0;
            sub_1402ba4e0(v3, local_20, local_c);
            v4 = *(float_u *)local_20;
            v5 = f32_to_i32_trunc(v4);
            return !(v4 > 0.0f) ? v5 : (!(1.0f > v4) ? v5 : 1);
        }
    }
    return 0;
}
