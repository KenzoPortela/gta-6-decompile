#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1432c5630.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c5630(uint64_t a1, struct s_1432c5630_1 *a2)
{
    uint64_t v1;

    sub_140c99be0((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_64 = 0;
    return;
}
