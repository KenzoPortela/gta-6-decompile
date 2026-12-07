#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144bbd4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"

int32_t sub_144bbd4b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1414fd630(a1, a3) + 48);
    *(uint32_u *)a2 = v1 != 0 ? v1 : 0xa7c6fe59;
    return v1;
}
