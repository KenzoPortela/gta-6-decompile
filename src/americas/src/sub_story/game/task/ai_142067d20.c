#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142067d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

int32_t sub_142067d20(uint64_t a1, struct s_142067d20_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    bool v3, v4;
    struct s_142067d20_32 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == a3) {
        return v1;
    }
    v2 = sub_144dd7510(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v3 = v2 != 0;
    v4 = v2 == (uint64_t)a2;
    if (a2 == NULL || (v3 & v4) != 0) {
        return v1;
    }
    v5 = (struct s_142067d20_32 *)sub_144ff6d00(a2->f0x9c_32);
    if (v5 == NULL || v5->f0x18_32 == -1) {
        v1 = 0;
    }
    return v1;
}
