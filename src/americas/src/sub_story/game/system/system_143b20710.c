#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b20710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"

int32_t sub_143b20710(struct s_143b20710_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    return (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v1) * 0.001f * a1->f0xc_f32) + a1->f0x8_32;
}
