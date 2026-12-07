#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142caa350.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142caa350(void)
{
    struct s_142caa350_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9ec930;
    if (v1 == NULL) {
        *(uint64_u *)&g_14a9ec930 = 0;
        return;
    }
    if (v1->f0xa_16 != 0) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    *(uint64_u *)&g_14a9ec930 = 0;
    return;
}
