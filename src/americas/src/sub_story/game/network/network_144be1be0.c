#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be1be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be1be0(struct s_144be1be0_0 *a1, uint8_t a2)
{
    struct s_144be1be0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be1be0_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x28_32 = (v1->f0x28_32 & 0xfffffffb) + ((uint64_t)(a2 ^ 1) << 2);
        }
    }
    return;
}
