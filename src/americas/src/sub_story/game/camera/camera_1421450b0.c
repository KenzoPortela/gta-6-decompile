#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421450b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int8_t sub_1421450b0(uint32_t a1)
{
    struct s_1421450b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1421450b0_32 *)sub_144fcd1c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ~v1->f0x188_8 & (v1->f0x194_32 == 0);
    }
    return v2;
}
