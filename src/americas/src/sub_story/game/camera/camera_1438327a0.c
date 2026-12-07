#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438327a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_1438327a0(struct s_1438327a0_0 *a1, struct s_1438327a0_1 *a2)
{
    uint64_t v1;

    a1->f0xac_32 = 0;
    v1 = sub_144db7a10(a2->f0x9c_32) + 546;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    a1->f0xa8_32 = 0;
    return;
}
