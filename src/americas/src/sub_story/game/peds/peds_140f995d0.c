#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f995d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t sub_140f995d0(uint32_t a1)
{
    struct s_140f995d0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        v1 = (struct s_140f995d0_32 *)sub_144d9f7c0(a1);
        if (v1 != NULL) {
            v2 = sub_145126dc0(v1->f0x1b8_32, (uint8_t)v1->f0x1bc_32);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
