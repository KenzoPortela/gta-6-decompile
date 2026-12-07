#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b0b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_14169b0b0(void *a1, uint16_t a2, struct s_144e6e530_1 *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_14519fae0(*(uint64_u *)(a1 + v2), a3);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
