#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_143c21550(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    float v1;
    uint32_t v2, v5, v6;
    uint8_t v3, v4;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a6;
    v4 = a5;
    v5 = *(uint32_u *)&g_14abbef40;
    local_50 = a1;
    local_54 = a3;
    if (v2 == 0) {
        v6 = 0xffffffff;
    } else {
        v6 = v2 * 60 + (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
        a4 = (uint32_t)a4;
    }
    local_4c = a2;
    sub_142ad6270(&local_50, &local_4c, &local_54, a4, v4, 1, v3, 0, v1 > 0.0f ? v5 + (uint32_t)f32_to_i64_trunc(v1 * 1000.0f) : 0xffffffff, v6);
    return;
}
