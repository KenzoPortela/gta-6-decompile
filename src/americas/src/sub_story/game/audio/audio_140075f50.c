#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140075f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_140075f50(struct s_140075f50_0 *a1, struct s_140075fa0_3 *a2)
{
    uint8_t local_40[40];

    sub_144e2ab00(local_40, *(uint64_u *)(a1->f0x80_64 + 64), a2);
    sub_140075fa0(a1, 9, local_40, a2);
    sub_144e2aa90(local_40);
    return;
}
