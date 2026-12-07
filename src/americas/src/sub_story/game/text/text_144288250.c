#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144288250.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144288250(uint64_t a1, struct s_144288250_1 *a2)
{
    uint64_t v1, v2;

    sub_140f45470((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_140c7bd70(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
