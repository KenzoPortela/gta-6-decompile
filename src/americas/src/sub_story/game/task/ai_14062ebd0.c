#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14062ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"

float sub_14062ebd0(uint32_t a1)
{
    struct s_14062ebd0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    int64_t v5;

    v1 = (struct s_14062ebd0_32 *)sub_14062ec60(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v1->f0x1c0_32;
    v4 = v1->f0x1c4_32;
    v5 = v2 - v3;
    if (((v2 < v4 + 100) & (v2 > v3)) == 1) {
        v6 = v2 - v4;
        if (v2 >= v4) {
            v7 = v3 + 100;
            v8 = as_u32(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(v6 + (v7 < v4 ? 0 : v7 - v4)), -0.01f, 1.0f), 0.0f));
        } else {
            v8 = as_u32(f32_min_x86((float)v5 * 0.01f, 1.0f));
        }
    } else {
        v8 = 0;
    }
    return as_f32(v8);
}
