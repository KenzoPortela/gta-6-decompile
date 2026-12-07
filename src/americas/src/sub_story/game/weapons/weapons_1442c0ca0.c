#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c0ca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7cd0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = (void *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return v2;
    }
    return sub_141d24590(v2);
}
