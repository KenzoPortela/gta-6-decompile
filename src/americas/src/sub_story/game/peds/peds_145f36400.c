#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36400.h"
#include "americas/src/sub_story/game/physics/physics_144c55730.h"

uint64_t sub_145f36400(struct s_145f36400_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if ((a2 & 1) == 0) {
        v1 = a1->f0x38_32;
        if (v1 <= 4) {
            v2 = (rax & 0xffffffffffffff00) | lshr8(29, (uint8_t)v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
