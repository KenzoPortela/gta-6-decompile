#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f22160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f221c0.h"

void sub_144f22160(struct s_144f22160_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    if (a1->f0x5e54_32 != 0) {
        v2 = 0;
        do {
            sub_144f221c0(a1, *(uint64_u *)((void *)a1 + (v2 << 3) + 0x38d0));
            v2 = v2 + 1;
        } while (v2 < a1->f0x5e54_32);
    }
    a1->f0x5e54_32 = 0;
    sub_144d9dab0(v1); return;
}
