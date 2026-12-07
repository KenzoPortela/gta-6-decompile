#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564b30.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_141564b30(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61f00(&local_14);
    return ((uint64_t (*)(FD_ANYARGS))sub_141564b60)(sub_144f61f30(local_14), a1);
}

void sub_141564b60(struct s_141564b60_0 *a1, uint32_t a2)
{
    if (a1->f0x34c_32 != a2) {
        *(uint8_t *)&g_1498c1851 = 1;
        a1->f0x34c_32 = a2;
    }
    return;
}
