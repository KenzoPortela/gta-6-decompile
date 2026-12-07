#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c97310.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

int8_t sub_140c97310(uint32_t a1)
{
    struct s_140c97310_32 *v1;
    uint8_t v2;
    struct s_140c97310_33 *v3;

    v1 = (struct s_140c97310_32 *)sub_144f57850(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140c97310_33 *)v1->f0x20_64;
        v2 = (v3->f0xc1_8 & 4) >> 2;
    }
    return v2;
}
