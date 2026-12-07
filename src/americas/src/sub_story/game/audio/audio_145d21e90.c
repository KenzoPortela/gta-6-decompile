#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21e90.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3910.h"

struct s_145d21e90_0 *sub_145d21e90(struct s_145d21e90_0 *a1)
{
    a1->f0x0_64 = 24;
    a1->f0x188_64 = 24;
    a1->f0x550_64 = 1;
    a1->f0x560_32 = 0;
    sub_1409b31f0((void *)a1 + 1376);
    sub_140c50080((void *)a1 + 1384);
    sub_141ae3910(a1);
    return a1;
}
