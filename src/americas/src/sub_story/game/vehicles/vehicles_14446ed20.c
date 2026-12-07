#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446ed20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd0c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_14446ed20(struct s_14446ed20_0 *a1)
{
    uint64_t v1;
    struct s_141fbd0c0_0 *v2;
    uint32_t v3;
    uint8_t local_88[8];
    uint8_t local_80[104];

    if (a1->f0x0_32 != 0) {
        v1 = a1->f0xc_32;
        sub_140644b10(local_88, a1->f0x4_32);
        v2 = (struct s_141fbd0c0_0 *)sub_144f61f30(a1->f0x8_32);
        v3 = a1->f0x0_32;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_141fbd0c0(v2, v3, local_80, v1);
        sub_140644920(local_88);
        sub_14139b230(a1);
    }
    return;
}
