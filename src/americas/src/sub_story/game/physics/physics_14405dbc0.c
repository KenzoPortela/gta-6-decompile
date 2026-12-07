#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405dbc0.h"

uint64_t sub_14405dbc0(void *a1, struct s_14405dbc0_1 *a2, uint64_t a3)
{
    int8_t v1;
    struct s_14405dbc0_1 *v2;

    v1 = a2->f0xf_8;
    v2 = (struct s_14405dbc0_1 *)a2->f0x0_64;
    return VCALL(a1, 37)(a1, a2, v1 != -128 ? (v2 == NULL ? (uint64_t)v2 : (v1 < 0 ? (uint64_t)a2 : (uint64_t)v2)) : 0, a3);
}
