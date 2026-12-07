#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc54b0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_143dc54b0(struct s_143dc54b0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x860_32 == 0) {
        return;
    }
    if ((uint8_t)sub_143da0bc0() != 0) {
        if (*(uint32_u *)&g_149853bf0 != 0) {
            v1 = sub_144e4ba80();
            if ((uint32_t)v1 - a1->f0x860_32 <= *(uint32_u *)&g_149853bf0) {
                return;
            }
        }
    }
    a1->f0x860_32 = 0;
    sub_143d9ff00(a1, 0, 0); return;
}
