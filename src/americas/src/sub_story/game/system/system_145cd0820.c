#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd0820.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/network/network_141a4a940.h"

void sub_145cd0820(uint32_t a1, uint64_t a2)
{
    struct s_145cd0820_32 *v1;
    struct s_145cd0820_33 *v2;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 != NULL) {
        v2 = (struct s_145cd0820_33 *)v1->f0x140_64;
        if (v2 != NULL) {
            (void)((uint32_t)sub_141a4a940(v2->f0x58_32, v2->f0x60_64, a1) != -1);
        }
    }
    return;
}
