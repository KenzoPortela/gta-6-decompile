#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143680dc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"

uint64_t sub_143680dc0(uint32_t a1)
{
    struct s_143680dc0_32 *v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149dc62c0;
    return sub_1400ff260(v1->f0x140_64, v1->f0x148_16, a1);
}
