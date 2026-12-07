#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_144fbcfc0(uint32_t a1, struct s_144fbcfc0_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1 != 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    v3 = (uint8_t)a3 & v1;
    if (__builtin_expect(!!(v3 != 1), 1)) {
        return v2;
    }
    if (a2 != NULL && a2->f0x30_8 == 2) {
        v2 = VCALL(a2, 144)(a2, 1, v3);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
