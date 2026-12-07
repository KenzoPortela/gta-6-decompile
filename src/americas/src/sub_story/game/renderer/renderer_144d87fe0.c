#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d87fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_142156fb0.h"
#include "americas/src/sub_story/game/control/control_144d88030.h"

void sub_144d87fe0(struct s_144d87fe0_0 *a1, uint64_t a2)
{
    uint8_t local_418[1032];

    sub_140b5b640(local_418, 1024, "Error reading %s", a2);
    sub_144d88030(a1->f0xa0_64, local_418);
    return;
}
