#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dad200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2630.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_145dad200(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_145dad200_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145dad200_32 *)sub_1452da260(a1);
        if (v1 != NULL) {
            v1->f0x15e8_32 = a2;
        }
    }
    return;
}
