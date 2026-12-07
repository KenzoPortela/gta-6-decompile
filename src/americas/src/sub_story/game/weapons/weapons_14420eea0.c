#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420eea0.h"

void sub_14420eea0(struct s_14420eea0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1;

    a1->f0xa2c_32 = as_u32(a2);
    a1->f0xa30_32 = as_u32(a3);
    if (a4 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xa8c_32;
    }
    a1->f0xa8c_32 = v1;
    return;
}
