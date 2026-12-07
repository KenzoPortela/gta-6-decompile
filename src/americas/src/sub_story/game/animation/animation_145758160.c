#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145758160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_145758160(uint8_t a1, struct s_14004d4a0_0 *a2)
{
    uint64_t v1;
    uint8_t local_11;

    if (a1 != 0) {
        if ((uint8_t)sub_140066b50(a2, 0xbe5d3e0d) != 0) {
            local_11 = 0;
            v1 = sub_14004d4a0(a2, 0x86b5ba3e, &local_11);
            return (local_11 ^ 1) & (uint8_t)v1;
        }
    }
    return 0;
}
