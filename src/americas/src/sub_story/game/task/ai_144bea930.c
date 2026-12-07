#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_144bea930(struct s_144bea930_0 *a1)
{
    uint32_t v1;
    struct s_140b162f0_0 *v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_140b162f0_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 66,   &v3);
            v1 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 100.0f);
        }
    }
    return v1;
}
