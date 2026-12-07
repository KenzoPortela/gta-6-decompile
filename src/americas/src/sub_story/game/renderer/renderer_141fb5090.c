#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5090.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95860.h"

void sub_141fb5090(void)
{
    v256_t v1;
    uint8_t local_48[16];
    uint8_t local_38[40];

    sub_140a95860(local_48);
    v1 = *(v256_u *)&g_147b9a728;
    *(uint64_u *)&local_38[32] = *(uint64_u *)&g_147b9a748;
    *(v256_u *)local_38 = v1;
    sub_140755270(local_48, -800.0f, 800.0f, &g_147b9a7a0, 2, sub_140004870, local_38);
    return;
}
