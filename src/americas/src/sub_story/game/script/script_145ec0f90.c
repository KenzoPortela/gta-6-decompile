#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec0f90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_141fbf810.h"

void sub_145ec0f90(struct s_140364650_0 *a1, struct s_145ec0f90_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_140364650(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = *(uint32_u *)a3;
        v3 = (uint64_t)(v1 & 0xf) * 112 + ((uint64_t)(v1 >> 4) * 1808 + a2->f0x0_64);
        *(uint32_u *)(v3 + 16) = v2;
        ((struct s_141fbf810_0 * (*)(FD_ANYARGS))sub_141fbf810)(v3 + 32, (uint8_t)v2); return;
    }
    return;
}
