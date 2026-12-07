#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e8edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144c797d0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_145e8edd0(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_145e8edd0_32 *v1;

    if (a1 != NULL) {
        if (a2 <= 100) {
            v1 = (struct s_145e8edd0_32 *)sub_1452da260(a1);
            if (v1 != NULL) {
                v1->f0x1730_f32 = (float)(int32_t)a2 * 0.01f;
                v1->f0x15d0_32 = ((uint32_t)(a2 == 100) << 15) | (v1->f0x15d0_32 & 0xffff7fff);
            }
        }
    }
    return;
}
