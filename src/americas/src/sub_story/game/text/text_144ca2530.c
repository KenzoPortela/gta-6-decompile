#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca2530.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1c30.h"

struct s_1458d1c30_0 *sub_144ca2530(void)
{
    struct s_1458d1c30_0 *v1;

    v1 = (struct s_1458d1c30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1458d1c30(v1);
    }
    return v1;
}
