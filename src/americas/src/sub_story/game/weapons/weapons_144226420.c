#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144226420.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"

void sub_144226420(struct s_144226420_0 *a1, void *a2)
{
    uint32_t local_1c;

    local_1c = 0;
    sub_140756440(a1->f0xdc_32, a1->f0xe8_8, &local_1c);
    *(float_u *)a2 = as_f32(local_1c) - a1->f0xd0_f32;
    return;
}
