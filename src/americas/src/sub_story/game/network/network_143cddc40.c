#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cddc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cddc40(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_143cddc40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143cddc40_32 *)sub_1452da260(a1);
        if (v1 != NULL) {
            v1->f0x1828_32 = a2;
        }
    }
    return;
}
