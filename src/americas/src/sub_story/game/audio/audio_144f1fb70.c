#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb70.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc20.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

void sub_144f1fb70(struct s_144f1fb70_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_144f1fc20((void *)a1 + 8);
    sub_144f1fbe0((void *)a1 + 16);
    sub_144f1fbc0((void *)a1 + 48);
    sub_144f1fc30((void *)a1 + 112);
    sub_144f1fc30((void *)a1 + 120);
    a1->f0x80_16 = 0;
    return;
}
