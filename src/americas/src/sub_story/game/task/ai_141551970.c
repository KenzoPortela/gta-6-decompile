#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141551970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_141551970(void *a1, uint32_t a2)
{
    struct s_141551970_32 *v1;
    uint32_t v2;
    struct s_141551970_33 *v3;

    v1 = (struct s_141551970_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141551970_33 *)sub_144f3ea40(v1->f0x650_64, 442);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x880_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
