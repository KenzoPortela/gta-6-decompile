#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a3860.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1422a3860(void)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_10;

    sub_141dc0cb0(&g_1474f8a70);
    v1 = *(uint64_u *)&g_1474f8a78;
    sub_144fc9930(&local_10, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_10);
    *(uint64_u *)&g_1474f8a78 = 0;
    return v2;
}
