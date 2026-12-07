#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"

void sub_143541df0(struct s_143541df0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        a1->f0x2794_32 = 0;
        a1->f0x28e2_8 = a1->f0x28e2_8 & 0xfe;
        return;
    }
    v1 = a1->f0x28e0_64;
    if (!((v1 >> 16) & 1)) {
        a1->f0x2794_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x28e0_64 = v1 | 0x10000;
    return;
}
