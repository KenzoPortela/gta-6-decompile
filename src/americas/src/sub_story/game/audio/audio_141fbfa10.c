#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfa10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fbfa10(struct s_141fbfa10_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    if (a1->f0x20_64 == a2) {
        a1->f0x60_32 = a1->f0x60_32 - 1;
    }
    sub_144d9dab0(v1); return;
}
