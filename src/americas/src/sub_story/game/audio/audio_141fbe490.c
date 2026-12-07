#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbe490.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"

int8_t sub_141fbe490(struct s_141fbe490_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141fbe490_32 *v2;

    v1 = sub_1403500e0(a1->f0x758_64, (a2 & 0xffffffffffff0000) | 4);
    v2 = (struct s_141fbe490_32 *)a1->f0x758_64;
    if (__builtin_expect(!!(v2->f0x19a9d_8 == 0), 0)) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v2->f0x19aa2_8);
    }
    return v1;
}
