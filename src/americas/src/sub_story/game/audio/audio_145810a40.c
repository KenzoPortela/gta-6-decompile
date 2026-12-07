#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145810a40.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"

struct s_145810a40_0 *sub_145810a40(struct s_145810a40_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 40;
    sub_144ee9870(v1);
    sub_144ee9ae0(v1, (void *)a1 + 128, 8, 0, 1);
    v2 = (void *)a1 + 136;
    sub_144ee9870(v2);
    sub_144ee9ae0(v2, (void *)a1 + 224, 8, 0, 1);
    a1->f0x10_64 = 0;
    a1->f0xc_8 = 0;
    return a1;
}
