#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d71c0.h"

int8_t sub_1401d71a0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1401d71a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1401d71a0_32 *)sub_1401d71c0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x26_8 != 0;
    }
    return v2;
}
