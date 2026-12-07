#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1fbe0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc20.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc70.h"

void sub_144f1fbe0(struct s_144f1fbe0_0 *a1)
{
    sub_144f1fc30(a1);
    sub_144f1fc30((void *)a1 + 8);
    sub_144f1fc20((void *)a1 + 16);
    sub_144f1fc70((void *)a1 + 24);
    a1->f0x1e_8 = 0;
    return;
}
