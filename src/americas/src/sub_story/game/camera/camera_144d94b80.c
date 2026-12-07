#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_144d94b80(uint64_t a1, struct s_144d94b80_1 *a2)
{
    uint64_t v1;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    sub_1403c9020((void *)a2 + 16);
    return sub_1403c9020(a2);
}
