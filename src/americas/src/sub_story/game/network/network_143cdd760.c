#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdd760(struct s_143cdd760_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143cdd760_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e70fe0(v1) == 0) {
        *(uint32_u *)(sub_144eda820(v1) + 88) = a2;
        v2 = (struct s_143cdd760_33 *)sub_1452da260(a1);
        if (v2 != NULL && v2->f0x1888_64 == 0) {
            sub_140a44730(v2, 1); return;
        }
    }
    return;
}
