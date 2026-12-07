#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcc4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fcc4d0(struct s_141fcc4d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    a1->f0xf8_64 = 0;
    return;
}
