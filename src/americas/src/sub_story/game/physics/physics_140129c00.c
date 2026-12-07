#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140129c00.h"
#include "americas/src/sub_story/game/physics/physics_140129c40.h"
#include "americas/src/sub_story/game/physics/physics_144fdad50.h"

int8_t sub_140129c00(struct s_140129c00_0 *a1)
{
    struct s_140129c40_0 *v1;

    v1 = (struct s_140129c40_0 *)a1->f0x20_64;
    return sub_140129c20(v1, a1->f0xc2_16);
}

int8_t sub_140129c20(struct s_140129c40_0 *a1, uint16_t a2)
{
    uint8_t v1;

    v1 = ((uint8_t)sub_144fdad50(a1, a2) << 1) + 1;
    return v1;
}
