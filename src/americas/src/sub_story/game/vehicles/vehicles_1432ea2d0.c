#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea2d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9e10.h"

int32_t sub_1432ea2d0(struct s_1432ea2d0_0 *a1)
{
    struct s_1432e9e10_0 *v1;
    uint64_t v2;

    if ((a1->f0x24_8 & 1) != 0) {
        v1 = *(ptr_u *)&g_148fe1150;
        if (v1 == NULL) {
            v2 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
        } else {
            v2 = sub_1432e9e10(v1, *(uint32_u *)(a1->f0x10_64 + 20));
        }
    } else {
        v2 = *(uint16_u *)(a1->f0x10_64 + 28);
    }
    return v2;
}
