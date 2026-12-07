#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145f05200.h"

int32_t sub_141ca3400(uint32_t a1, void *a2)
{
    struct s_141ca3400_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149a62150);
    v1 = (struct s_141ca3400_32 *)sub_145f05200(a1);
    if (v1 == NULL || v1->f0x170_32 != 3) {
        v2 = 0;
    } else {
        *(v256_u *)a2 = *(v256_u *)v1;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(&g_149a62150);
    return v2;
}
