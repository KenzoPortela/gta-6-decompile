#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

void sub_1458f4f30(struct s_1458f4f40_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1458f4f40(a1, a2, a3); return;
}

void sub_1458f4f40(struct s_1458f4f40_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1458f4f90(a1);
    a1->f0x18_64 = a3 / a1->f0x28_64;
    a1->f0x10_64 = a2;
    a1->f0x38_8 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1415dd8c0)(a1, __noarg); return;
}
