#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca26c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1eb0.h"

struct s_1458d1eb0_0 *sub_144ca26c0(void)
{
    struct s_1458d1eb0_0 *v1;

    v1 = (struct s_1458d1eb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_1458d1eb0(v1);
    }
    return v1;
}
