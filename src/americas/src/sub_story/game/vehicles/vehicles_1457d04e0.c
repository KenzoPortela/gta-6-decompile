#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d04e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_1457d04e0(uint32_t a1, struct s_140f1e260_1 *a2)
{
    struct s_1457d04e0_34 *v1;
    struct s_1457d04e0_35 *v2;
    struct s_1457d04e0_36 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1640) + 32);
    if (v1 == NULL || v1->f0x68_32 == 0) {
        return;
    }
    v2 = (struct s_1457d04e0_35 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) == 269) {
        v3 = (struct s_1457d04e0_36 *)sub_140678570(v2);
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 280) {
            sub_140f1e260(v3, a2, 0); return;
        }
    }
    return;
}
