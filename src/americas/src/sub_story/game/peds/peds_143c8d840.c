#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8d840.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

float sub_143c8d840(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1450e52e0(a1 + 16, 81);
    if ((uint32_t)v1 == 0) {
        v2 = 0x4cbebc20;
    } else {
        v2 = as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v1, 81)   * 0.001f);
    }
    return as_f32(v2);
}
