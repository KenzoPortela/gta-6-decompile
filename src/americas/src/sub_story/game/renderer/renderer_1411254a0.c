#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1411254a0(uint32_t a1)
{
    struct s_1411254a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1411254a0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xf45_8;
    }
    return v2 & 1;
}
