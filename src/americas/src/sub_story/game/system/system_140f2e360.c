#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_140f2e360(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f);
    }
    return as_f32(v1);
}
