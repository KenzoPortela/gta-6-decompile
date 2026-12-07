#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450770c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1450770c0(struct s_1450770c0_0 *a1)
{
    uint128_t v1, v2, v3;

    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(a1->f0x20_64,   &v1);
    a1->f0x34_32 = v1;
    ((void (*)(FD_ANYARGS))sub_144debd00)(a1->f0x20_64,   &v2);
    a1->f0x38_32 = v2;
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a1->f0x20_64,   &v3);
    a1->f0x8_32 = v3;
    a1->f0x3c_8 = (uint8_t)sub_144debcd0(a1->f0x20_64);
    a1->f0x3d_8 = (uint8_t)sub_144debca0(a1->f0x20_64);
    return;
}
