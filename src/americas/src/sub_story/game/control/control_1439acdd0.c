#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1439acdd0.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"

struct s_1439acdd0_16 *sub_1439acdd0(void *a1)
{
    uint64_t v1;
    struct s_1439acdd0_16 *v2;

    v1 = *(uint64_u *)a1 + 156;
    v2 = (struct s_1439acdd0_16 *)sub_140bb8540(*(uint32_u *)v1);
    if ((v2->f0x10_8 & 4) != 0) {
        return v2;
    }
    v2->f0x68_32 = 0;
    return sub_14044d8f0(*(uint32_u *)v1);
}
