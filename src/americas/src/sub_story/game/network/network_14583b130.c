#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583b130.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/frontend/frontend_141051f70.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

uint64_t sub_14583b130(struct s_14583b130_0 *a1)
{
    uint64_t v1;

    a1->f0xe0_64 = sub_141b08230(a1->f0xd8_32);
    a1->f0xf0_64 = sub_141b08230(a1->f0xe8_32);
    a1->f0x100_64 = sub_1406dfd70(a1->f0xf8_32);
    v1 = sub_141051f70(a1->f0x108_32);
    a1->f0x110_64 = v1;
    return v1;
}
