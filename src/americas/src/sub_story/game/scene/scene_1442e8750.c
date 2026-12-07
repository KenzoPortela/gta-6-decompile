#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e8750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"

uint64_t class_1465d63b0__vf4(uint64_t a1, struct s_1442e8750_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1442e8750_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    if (sub_140a7bac0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1442e8750_32 *)sub_140db7a60(v1);
    if (v2 != NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x54_f32 > 0.0f);
    }
    v3 = sub_1415b8f20(v1);
    if (v3 != 0) {
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v3 + 112)));
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    return 0;
}
