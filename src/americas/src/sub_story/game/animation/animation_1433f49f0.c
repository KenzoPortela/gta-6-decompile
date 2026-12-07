#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1433f49f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_1433f49f0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    struct class_146600350 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a3) == 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return v1;
        }
    }
    return 0;
}
