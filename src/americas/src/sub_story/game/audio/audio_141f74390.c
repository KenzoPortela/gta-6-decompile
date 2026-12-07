#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f74390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f74390(struct s_141f74390_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    a1->f0x10_64 = (uint64_t)a2;
    sub_144d9dab0(v1); return;
}
