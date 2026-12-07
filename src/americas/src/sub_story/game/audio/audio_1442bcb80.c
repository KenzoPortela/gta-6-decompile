#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bcb80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

int32_t sub_1442bcb80(struct s_1442bcb80_0 *a1, struct s_1442bcb80_1 *a2)
{
    struct s_1442bcb80_32 *v1, *v2;
    uint64_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x22a68fad)   != 0) {
        v1 = (struct s_1442bcb80_32 *)a2->f0x8_64;
        if (v1 != NULL) {
            sub_14042fa70(*(uint64_u *)(a1->f0x0_64 + 80), *(uint32_u *)a1->f0x8_64, v1->f0x8_32);
            v2 = (struct s_1442bcb80_32 *)a2->f0x8_64;
            v3 = VCALL(v2, 1)(v2, 0xd068d69);
            *(uint64_u *)a1->f0x10_64 = (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    VCALL(a2, 1)(a2, a1->f0x18_64);
    return 0;
}
