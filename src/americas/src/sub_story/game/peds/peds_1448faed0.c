#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448faed0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

struct s_1448faed0_16 *sub_1448faed0(void *a1, struct s_1448faed0_1 *a2)
{
    struct s_1448faed0_16 *v1;

    v1 = (struct s_1448faed0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb0_32 = *(uint32_u *)a1;
    }
    return v1;
}
