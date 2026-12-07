#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac6a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144454830.h"
#include "americas/src/sub_story/game/physics/physics_144896fd0.h"
#include "americas/src/sub_story/game/physics/physics_144bb67a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ac6a10(uint128_t a1)
{
    sub_140ac6a20(*(uint64_u *)&g_1490905c0, a1); return;
}

void sub_140ac6a20(struct s_140ac6a20_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    struct s_144449330_0 *v2;

    a1->f0x20c2c_f32 = as_f32((uint32_t)a2) + a1->f0x20c2c_f32;
    sub_144896fd0((void *)a1 + 40);
    a1->f0x20c34_8 = 1;
    sub_144bb67a0();
    v1 = *(uint32_u *)&g_149dd71a8;
    *(uint32_u *)&g_149dd71a8 = (v1 & 0x80000000) | ((v1 + 1) & 0x7fffffff);
    v2 = (struct s_144449330_0 *)a1->f0x20c20_64;
    if (v2 != NULL) {
        sub_144449330(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
        a1->f0x20c20_64 = 0;
    }
    sub_144454830(a1->f0x0_64);
    ((fn_t)a1->f0x20c58_64)((void *)a1 + 0x20c40);
    sub_1406cb9d0(a1, a2);
    ((fn_t)a1->f0x20d38_64)((void *)a1 + 0x20d20);
    a1->f0x20c34_8 = 0;
    ((fn_t)a1->f0x20d58_64)((void *)a1 + 0x20d40);
    v3 = *(uint32_u *)&g_146d82780;
    *(uint32_u *)&g_146d82780 = v3 + 1 + (v3 == -1);
    return;
}
