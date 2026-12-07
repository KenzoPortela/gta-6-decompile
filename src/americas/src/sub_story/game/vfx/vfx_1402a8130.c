#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1402a8130(struct s_1402a8130_0 *a1)
{
    return sub_1402a8140(a1->f0x30_8, a1->f0x9c_32);
}

int8_t sub_1402a8140(uint8_t a1, uint32_t a2)
{
    struct s_1402a8140_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 3), 1)) {
        return 1;
    }
    v1 = (struct s_1402a8140_32 *)sub_14501d0a0(a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x15c_32 == 0x1ffff), 0)) {
        v2 = 1;
    } else {
        v2 = 3;
    }
    return v2;
}
