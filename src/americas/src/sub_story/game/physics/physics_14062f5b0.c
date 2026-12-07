#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14062f5b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/physics/physics_14062f680.h"

int32_t sub_14062f5b0(struct s_14062f3b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = sub_14062f3b0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v1 | 0x100000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v1 | 0x200000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v1 | 0x300000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v1 | 0x500000000);
    if ((uint8_t)v2 == 0) {
        v2 = sub_14062f3b0(a1, v1 | 0x600000000);
        if ((uint8_t)v2 == 0) {
            v2 = sub_14062f3b0(a1, v1 | 0x700000000);
            if ((uint8_t)v2 == 0) {
                return sub_14062f680(a2);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
