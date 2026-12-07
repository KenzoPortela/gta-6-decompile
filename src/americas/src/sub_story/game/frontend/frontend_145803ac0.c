#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ac0.h"

float sub_145803ac0(int32_t a1)
{
    uint32_t v1;

    if (a1 == -1) {
        v1 = 0;
    } else {
        v1 = as_u32((float)a1 * 0.001f);
    }
    return as_f32(v1);
}
