#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214e630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"

struct s_14214e630_16 *sub_14214e630(uint64_t a1, struct s_1408a9d80_0 *a2)
{
    struct s_14214e630_16 *v1;

    sub_1408a9fb0(a2, 1);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v1);
    v1->f0x1c_32 = 0x6686685c;
    return v1;
}
