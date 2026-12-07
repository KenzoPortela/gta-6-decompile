#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"

void sub_1450a5e80(struct s_1450a5eb0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    bool v2;

    v1 = a5;
    v2 = a2 != 0;
    if (__builtin_expect(!!(v2 || (uint8_t)a3 != 0 || (uint8_t)a4 != 0), 0)) {
        sub_1450a5eb0(a1, v2 ? v1 : 0, a3, a4); return;
    }
    return;
}
