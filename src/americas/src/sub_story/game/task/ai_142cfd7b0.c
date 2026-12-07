#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142cfd7b0(uint32_t a1, float a2)
{
    struct s_142cfd7b0_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_144f3aef0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_1450e52e0(v2 + 16, 38);
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 38);
        v3 = (uint32_t)v5 <= (uint32_t)f32_to_i64_trunc(a2 * 1000.0f);
    }
    return v3;
}
