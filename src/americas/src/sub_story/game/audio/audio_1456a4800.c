#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a4800.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/audio/audio_1456a4850.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"

struct s_1456a4800_0 *sub_1456a4800(struct s_1456a4800_0 *a1)
{
    sub_140091b20(a1);
    sub_140091b00((void *)a1 + 248);
    sub_140091b00((void *)a1 + 264);
    sub_1457b8010((void *)a1 + 280);
    a1->f0x138_64 = 0;
    sub_1456a4850(a1);
    return a1;
}
