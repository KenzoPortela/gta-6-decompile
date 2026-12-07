#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"

void sub_143344f00(struct s_143344f00_0 *a1)
{
    while (a1 != NULL) {
        sub_142bf8d00(a1->f0x9c_32);
        sub_143344f00(sub_144f99da0(a1->f0x9c_32));
        a1 = (struct s_143344f00_0 *)sub_144f99dc0(a1->f0x9c_32);
    }
    return;
}

void sub_143344f50(struct s_143344f50_0 *a1)
{
    sub_142bf8d00(a1->f0x9c_32);
    sub_143344f00(sub_144f99da0(a1->f0x9c_32));
    sub_143344f00(sub_144f99dc0(a1->f0x9c_32)); return;
}
