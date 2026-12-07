#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420681d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420681d0_0 *sub_1420681d0(struct s_1420681d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}
