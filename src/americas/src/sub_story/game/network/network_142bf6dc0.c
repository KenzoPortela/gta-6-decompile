#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bf6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_142be71e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_142bf6dc0(void)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147c18b58;
    v2 = *(uint32_u *)&g_147c18b54;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147c18b58;
    }
    *(uint32_u *)&g_147c18b54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c18b58 = 0;
    *(uint32_u *)&g_147c18b50 = 0;
    return;
}
