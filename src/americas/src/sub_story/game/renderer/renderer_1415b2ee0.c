#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"

uint64_t sub_1415b2ee0(struct s_1415b2ee0_0 *a1)
{
    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t (*)(FD_ANYARGS))sub_1415b2f00)((void *)a1 + 392);
}

void sub_1415b2f00(struct s_1415b2f00_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x28_32 != 0), 0)) {
        a1->f0x28_32 = 4;
    }
    return;
}
