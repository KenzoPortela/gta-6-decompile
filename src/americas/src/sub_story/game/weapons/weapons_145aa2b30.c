#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b90.h"

void *sub_145aa2b30(struct s_145aa2b30_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    struct s_145aa2b30_32 *v3;
    struct s_1458f9ac0_0 *v5;

    v1 = a1->f0x110_8 & 0xfd;
    v2 = (rax & 0xffffffffffffff00) | v1;
    a1->f0x110_8 = v1;
    v3 = (struct s_145aa2b30_32 *)a1->f0x60_64;
    if (v3 != NULL && (v3->f0x125_8 & 0x20) != 0) {
        ((void (*)(FD_ANYARGS))sub_145aa2b90)(v3,   &v4);
        v2 = (v4 & 0xffffffffffffff00) | a1->f0x110_8;
    }
    if (((uint8_t)v2 & 8) == 0) {
        v5 = (struct s_1458f9ac0_0 *)a1->f0xc0_64;
        if (v5 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1458f9ac0)(v5, a1, 0);
        }
    }
    return (void *)v2;
}
