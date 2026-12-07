#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420896c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

int32_t sub_1420896c0(struct s_1420896c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 + *(uint32_u *)&g_14abbef40;
    v2 = a1->f0xecc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = sub_144e3f250(v2, v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    } else {
        v3 = v2;
    }
    a1->f0xecc_32 = v1;
    return v3;
}
