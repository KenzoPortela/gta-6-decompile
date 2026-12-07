#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14121abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_140688910(struct s_140688910_0 *a1, uint128_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    struct s_140688910_32 *v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint128_t v6;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140688910_32 *)a1->f0x40_64;
    v2 = a5;
    if ((v1->f0x24_8 & 0x10) != 0) {
        sub_143ae64c0(a1, a2, a3, v2, 0);
    } else {
        v3 = (void *)sub_144fbe030(a1->f0x7e_8);
        local_68 = *(uint128_t *)a4;
        ((uint128_t (*)(FD_ANYARGS))sub_14121abd0)(v1);
        v4 = sub_145310cd0(a1->f0x8_64);
        v5 = *(ptr_u *)v3;
        v6 = VTCALL(v5, 20)(v3, v4, a1, v5, &local_68);
        local_78 = *(uint128_t *)a4;
        sub_143ae6570(a1, a2, v6, a3, 6, v2, 0, &local_78);
    }
    return;
}
