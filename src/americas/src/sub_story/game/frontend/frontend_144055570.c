#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144055570.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144055570(uint64_t a1, struct s_144055570_1 *a2)
{
    uint64_t v1, v2;

    sub_140c7bd70((void *)a2 + 856);
    v1 = a2->f0x360_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x358_32 = 0;
    a2->f0x360_64 = 0;
    sub_140c7bd70((void *)a2 + 840);
    v2 = a2->f0x350_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x348_32 = 0;
    a2->f0x350_64 = 0;
    return;
}
