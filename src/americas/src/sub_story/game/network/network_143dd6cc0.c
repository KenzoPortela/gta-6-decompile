#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd6cc0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/network/network_143dca160.h"

int8_t sub_143dd6cc0(void *a1, struct s_143dca3a0_0 *a2)
{
    uint8_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[56];

    if (*(uint64_u *)&g_149891468 != 0) {
        local_78 = 0;
        if ((uint8_t)sub_140004810() != 0) {
            sub_141c12e50(a1, local_68, 21);
            return 1;
        }
    }
    if (((uint8_t)sub_143dca3a0(a2, local_48, local_68) & 1) != 0) {
        sub_141c12e50(a1, local_68, 21);
        return 1;
    }
    *(uint8_t *)a1 = 0;
    return 0;
}
