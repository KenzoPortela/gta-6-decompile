#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e34050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e34050(uint64_t a1, struct s_144e34050_1 *a2)
{
    sub_144e34070(*(uint64_u *)(a2->f0x90_64 + 896)); return;
}

void sub_144e34070(struct class_1463fa420 *a1)
{
    if (a1 != NULL) {
        sub_144e34080(a1); return;
    }
    return;
}

void sub_144e34080(struct class_1463fa420 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf5;
    if (v1 != (uint64_t)class_1463fa420__vf5) {
        ((fn_t)v1)(a1, class_1463fa420__vf5); return;
    }
    ((void (*)(FD_ANYARGS))class_1463fa420__vf5)(a1, 160); return;
}

void class_1463fa420__vf5(struct class_1463fa420 *self)
{
    struct s_144e34110_0 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (struct s_144e34110_0 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_144e34100(v1, self->f0x5c_16); return;
}
