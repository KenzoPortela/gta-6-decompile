#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e260.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14ab72f8c = 0;
    v1 = *(uint64_u *)&g_14ab72f90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab72f88 = 0;
    *(uint64_u *)&g_14ab72f90 = 0;
    sub_1424a24f0(&g_14ab72eb0); return;
}
