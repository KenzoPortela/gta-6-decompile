#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5910.h"

void sub_1424e5910(struct s_1424e5910_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x7c_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(!f32_lessgreater(v1, a2) && !v2), 1)) {
        return;
    }
    if (v1 > 1.0f) {
        a1->f0x78_f32 = v1 * a1->f0x78_f32;
    }
    if (a2 > 1.0f) {
        a1->f0x78_f32 = a1->f0x78_f32 / f32_max_x86(a2, 0.01f);
    }
    a1->f0x7c_f32 = a2;
    return;
}
