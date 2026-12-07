#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be30e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_144bdbfc0.h"

void sub_144be30e0(struct s_144bdd5b0_0 *a1, uint8_t a2)
{
    struct s_144be30e0_32 *v1;

    if (a2 == 0) {
        v1 = (struct s_144be30e0_32 *)sub_144bdd700(a1);
    } else {
        v1 = (struct s_144be30e0_32 *)sub_144bdd5b0(a1);
    }
    if (v1 != NULL) {
        v1->f0x41_8 = a2;
    }
    return;
}
