#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

void sub_14354b140(uint32_t a1)
{
    struct s_14354b140_32 *v1;
    struct s_14354b140_33 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_14354b140_33 *)sub_144f99170(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1870_64;
        if (v3 != NULL && (*(uint8_t *)v3 & 2) == 0) {
            sub_140d5cda0(v2);
            sub_141fb8bc0(v2); return;
        }
    }
    return;
}
