#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144112e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"

int32_t sub_144112e30(struct s_144112e30_0 *a1)
{
    struct s_144112e30_32 *v1;

    v1 = (struct s_144112e30_32 *)sub_140548400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1440d4170(v1->f0x14_32, v1->f0x126c_32);
}
