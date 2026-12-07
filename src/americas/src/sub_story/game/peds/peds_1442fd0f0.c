#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14078f400.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"

void sub_1442fd0f0(struct s_1442fd0f0_0 *a1)
{
    struct s_14078f400_0 *v1;
    struct s_14078f400_1 *v2;

    v1 = (struct s_14078f400_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_14078f400_1 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_14078f400(v1, v2, a1->f0x10_32, a1->f0x18_64, 0xbf800000);
        }
    }
    return;
}
