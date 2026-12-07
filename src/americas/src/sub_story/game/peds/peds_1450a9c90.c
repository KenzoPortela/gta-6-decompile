#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450a9c90.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"
#include "americas/src/sub_story/game/peds/peds_1450a9ce0.h"

uint64_t sub_1450a9c90(struct s_1450a9c90_0 *a1, uint32_t a2)
{
    uint64_t r8;
    struct s_1450a9c90_32 *v1;
    uint64_t v2;
    uint128_t v3;

    if (a1->f0x5c_8 != 1) {
        v1 = (struct s_1450a9c90_32 *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (r8 & 0xffffffffffffff00) | (v1->f0x3c_8 & 1);
        }
    } else {
        v2 = (r8 & 0xffffffffffffff00) | a1->f0x5d_8;
    }
    ((void (*)(FD_ANYARGS))sub_1450a9ce0)((void *)a1 + 40, a2, v2,   &v3);
    return sub_144e62550(a1, v3, 1);
}
