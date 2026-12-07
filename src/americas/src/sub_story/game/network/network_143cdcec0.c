#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdcec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdcec0(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_143cdcec0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143cdcec0_32 *)sub_1452da260(a1);
        if (v1 != NULL) {
            v1->f0x180c_32 = a2;
        }
    }
    return;
}
