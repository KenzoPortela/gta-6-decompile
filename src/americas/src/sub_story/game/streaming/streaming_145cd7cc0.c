#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7cc0.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cd7cc0(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_14aae3828 == 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        *(uint64_u *)&g_14aae3828 = v1;
    }
    return;
}
