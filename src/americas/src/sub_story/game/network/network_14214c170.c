#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214c170.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"

struct s_14214c170_16 *sub_14214c170(uint64_t a1, struct s_1408a9d80_0 *a2)
{
    struct s_14214c170_32 *v1;
    struct s_14214c170_33 *v2;
    struct s_14214c170_34 *v3;
    struct s_14214c170_16 *v4;

    sub_1408a9fb0(a2, 4);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 2,   &v1);
    v1->f0x24_32 = 0xa49bbd43;
    v1->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 2,   &v2);
    v2->f0x24_32 = 0xb35aba83;
    v2->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v3);
    v3->f0x1c_32 = 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v4);
    v4->f0x1c_32 = 0xb35aba83;
    return v4;
}
