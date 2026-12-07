#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5e300.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"

void sub_141a5e300(struct s_141a5e300_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    VCALL(&a1->f0x30_64, 14)((void *)a1 + 48, &local_20);
    local_28 = local_20;
    sub_140787a70(v1, &local_28);
    return;
}
