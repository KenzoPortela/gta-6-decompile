#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faf2d0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

int8_t sub_141faf2d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_141faf2d0_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == a3), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_141faf2d0_32 *)sub_141110fb0(a3);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v3 = sub_144fdec90(v2->f0x38_64);
            v1 = (v3 == a2) & (v3 != 0);
        }
    }
    return v1;
}
