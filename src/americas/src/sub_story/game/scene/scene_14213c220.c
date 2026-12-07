#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213c220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14213c220(struct s_14213c220_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    sub_140004b40(&g_14a4a0280);
    v1 = *(uint32_u *)&g_14a4a0274;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14a4a0278;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + 4) != a2) goto continue_b3;
            if (*(uint32_u *)(v2 + 8) == *(uint32_u *)a3) {
                v4 = v3;
                goto L_b7;
            }
        continue_b3:
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v1 != v3);
    }
    v4 = 0xffffffff;
    v2 = 0;
L_b7:
    a1->f0x0_32 = v4;
    a1->f0x8_64 = v2;
    sub_144d9dab0(&g_14a4a0280); return;
}
