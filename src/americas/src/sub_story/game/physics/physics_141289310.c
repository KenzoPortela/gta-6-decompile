#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144fe66a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_141289310(struct s_141289310_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_141289310_32 *v2;
    uint8_t v3, v4, v7;
    uint16_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141289310_32 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)a2;
    v4 = v3;
    if (v3 == 2) {
        return;
    }
    if (v3 != 0) {
        v5 = v1;
    } else {
        v6 = atomic_add16((uint64_t)&v2->f0x580_16, 1);
        *(uint8_t *)a2 = 1;
        v5 = a1->f0x9c_32;
        v4 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe66a0(v5) == 0), 0)) {
        v7 = v2->f0x582_8 == 0 ? (uint32_t)v4 : 3;
    } else {
        v7 = 2;
    }
    *(uint8_t *)a2 = v7;
    return;
}
